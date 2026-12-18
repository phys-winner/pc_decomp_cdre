package org.crashday.port;

import android.app.Activity;
import android.content.Intent;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Environment;
import android.os.Handler;
import android.provider.Settings;
import android.view.Display;
import android.view.InputDevice;
import android.view.Gravity;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import android.view.View;
import android.view.WindowManager;
import android.widget.FrameLayout;
import android.widget.TextView;
import java.io.File;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Locale;
import org.crashday.port.launcher.Launch;
import org.crashday.port.launcher.FpsOverlay;
import org.crashday.port.launcher.WorkshopStore;

public final class GameActivity extends Activity implements SurfaceHolder.Callback, View.OnTouchListener {
    static { System.loadLibrary("crashday"); }
    // The native mod snapshot survives Activity recreation.
    private static boolean workshopPrepared;
    static native void nativeSurface(Surface surface);
    static native int nativeStart(String game, String images, String userdata, android.content.res.AssetManager assets, boolean crashTest, int renderScale);
    static native int nativeStatus();
    /** "start\n<reason>" or "lost\n<reason>" once the selected renderer failed (cdr_renderer_failure.c), else null. */
    static native String nativeRendererFailure();
    static native void nativeHudEnabled(boolean enabled);
    static native long nativeFrameTimes(int[] intervalsUs);
    static native String nativeGpuStrings();
    static native float nativeGameFpsLimit();
    static native void nativePause(boolean paused);
    static native void nativeKey(int vk, boolean down);
    static native void nativeText(String text);
    static native void nativeDelete();
    static native void nativeButton(boolean down);
    static native void nativeRightButton(boolean down);
    static native void nativeMouseButton(int button, boolean down);
    static native boolean nativeProfileHit(float x, float y);
    static native void nativePlayerName(byte[] utf8);
    static native byte[] nativePlayerNameGet();
    static native void nativeWheel(int delta);
    static native boolean nativeMenuScroll(int steps);
    static native void nativeUiScale(int percent);
    static native void nativeLanguage(String language);
    static native boolean nativeRaceMenuSelect(float x, float y);
    static native float[] nativeSettingsEntry();
    static native void nativeSettingsCaption(String text);
    static native void nativeAspectCorrection(boolean enabled);
    static native void nativeInstantSteering(boolean enabled);
    static native void nativeSteeringDigital(boolean digital);
    static native int nativeRumble(boolean clear);
    static native void nativeUpscaler(int mode);
    static native int nativeUpscalerStatus();
    static native int nativeMenuControl(float x, float y);
    static native boolean nativeMenuOption(int direction);
    static native void nativeMenuOverlay(boolean shown);
    static native boolean nativePointer(float x, float y, boolean relative);
    static native int nativeConfigure(float fps);
    static native void nativeDisplayRates(float[] rates, float selected);
    static native int nativeRefreshRequest();
    static native boolean nativeLauncherClick();
    static native void nativeDrive(float steer, float throttle, float brake);
    static native void nativeHorizon(float degrees);
    static native void nativeDriving(boolean active);
    static native void nativeGamepad(int mask, boolean down);
    static native void nativeController(int buttons, float leftX, float leftY, float rightX, float rightY,
        float leftTrigger, float rightTrigger);
    static native void nativeTouchMode(boolean touch);
    static native int nativeUiScene();
    static native boolean nativeRaceCountdown();
    static native void nativeTouchHud(boolean active);
    static native void nativeWeaponHud(int mask, float[] anchors);
    static native int nativeHudHit(float x, float y);
    static native int nativeRaceWeapons();
    static native int nativeReplayState();
    static native boolean nativeReplaySelect(int item);
    static native int nativeReplayPoint(float x, float y);
    static native boolean nativeEditorTransform(float dx, float dy, float scale, float x, float y);
    static native boolean nativeTextEditorWanted();
    static native long nativeUiFrame();
    static native void nativeTextEditorClose();

    private final Handler handler = new Handler();
    private FrameLayout root;
    private SurfaceView surface;
    private TextView status, driveButton, continueButton;
    DrivingControls drivingControls;
    private SceneControls sceneControls;
    private TouchMenuController touchMenu;
    private PortSettingsView portSettings;
    private Launch launch;
    private Object backCallback;
    private SharedPreferences preferences;
    private boolean qaPreferences;
    private FpsOverlay fpsOverlay;
    private android.net.wifi.WifiManager.MulticastLock lanLock;
    private android.net.wifi.WifiManager.WifiLock lanWifiLock;
    private boolean surfaceReady, started, launcherVisible, gameReady, activityResumed;
    private int mouseButtons;
    private int settingsDirections;
    private boolean hardwareInput, profileClick;
    private android.app.AlertDialog nameDialog;
    private android.app.AlertDialog inputDialog;
    private boolean inputPrompted, externalInputAttached, playerNameChecked;
    String playerName = "";
    private final GamepadInput gamepad = new GamepadInput();
    private GameVibration vibration;
    private final Runnable vibrationPoll = new Runnable() {
        @Override public void run() {
            if (!activityResumed) return;
            vibration.update(gameReady ? nativeRumble(false) : 0, gamepad.deviceId(), controllerVibration, deviceVibration);
            handler.postDelayed(this, 33);
        }
    };
    private final android.hardware.input.InputManager.InputDeviceListener deviceListener =
        new android.hardware.input.InputManager.InputDeviceListener() {
            @Override public void onInputDeviceAdded(int id) { inputDevicesChanged(); }
            @Override public void onInputDeviceChanged(int id) { gamepad.removed(id); inputDevicesChanged(); }
            @Override public void onInputDeviceRemoved(int id) { cancelInput(); inputDevicesChanged(); }
        };
    int steeringMode, steeringSensitivity, turnSensitivity = 10, uiScale = 100, renderScale = 100;
    boolean minigunCruise, instantSteering, aspectCorrection, controllerVibration, deviceVibration;
    int upscaler;
    private int runningRenderScale, runningUpscaler;
    private String language, runningLanguage;
    private int settingsRenderScale, settingsUpscaler;
    private String settingsLanguage;
    private static final String[] LANGUAGES = GameLanguage.VALUES;
    private static final String[] LANGUAGE_NAMES = GameLanguage.NAMES;
    float fpsLimit;
    private float displayRate;
    private boolean touchEditor, editorFromSettings;
    private float[] fpsRates = new float[0];
    private TextInputView textInput;
    private boolean textEditorActive, imeVisible, fpsQaOverride;
    private int textGeneration;

    private final Runnable progress = new Runnable() {
        @Override public void run() {
            if (!started) return;
            /* The selected renderer did not start or lost its GPU device (android/host/cdr_renderer_failure.c, the
               launcher's renderer failure policy): the game stops, the launcher offers the next renderer. */
            String failure = nativeRendererFailure();
            if (failure != null) {
                int split = failure.indexOf('\n');
                launch.rendererFailed(split >= 0 ? failure.substring(split + 1) : failure, failure.startsWith("lost"));
                return;
            }
            pollRefreshRate();
            int result = nativeStatus();
            if (result == Integer.MAX_VALUE - 1) {
                launcherVisible = true;
                driveButton.setVisibility(View.GONE);
                if (nativeLauncherClick()) {
                    launcherVisible = false;
                    status.setVisibility(View.GONE);
                } else {
                    handler.postDelayed(this, 100);
                    return;
                }
            } else if (result == Integer.MAX_VALUE) {
                launcherVisible = false;
                gameReady = true;
                status.setVisibility(View.GONE);
                syncMenu();
                launch.firstFrame(root);
                offerPlayerName();
                offerTouchVisibility();
            } else if (result != Integer.MIN_VALUE) {
                gameReady = false;
                vibration.stop(); nativeRumble(true);
                if (result == 0) {
                    launch.exited(0);
                    return;
                }
                status.setText("Игра остановилась: код " + result + ". Журнал: userdata/crashday.log");
                status.setVisibility(View.VISIBLE);
                return;
            }
            handler.postDelayed(this, 100);
        }
    };

    private void immersive() {
        getWindow().getDecorView().setSystemUiVisibility(View.SYSTEM_UI_FLAG_FULLSCREEN |
            View.SYSTEM_UI_FLAG_HIDE_NAVIGATION | View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY |
            View.SYSTEM_UI_FLAG_LAYOUT_STABLE | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN |
            View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION);
        if (Build.VERSION.SDK_INT >= 30) {
            android.view.WindowInsetsController controller = getWindow().getInsetsController();
            if (controller != null) {
                controller.hide(android.view.WindowInsets.Type.systemBars());
                controller.setSystemBarsBehavior(android.view.WindowInsetsController.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE);
            }
        }
    }

    float pointerX(float x) { return x / Math.max(1, getWidth()); }
    float pointerY(float y) { return y / Math.max(1, getHeight()); }

    private void cancelInput() {
        if (drivingControls != null) drivingControls.release();
        if (touchMenu != null) touchMenu.cancelGesture();
        if (sceneControls != null) sceneControls.cancelGesture();
        if (portSettings != null) portSettings.cancelGesture();
        mouseButtons = 0;
        settingsDirections = 0;
        profileClick = false;
        gamepad.release();
        if (vibration != null) vibration.stop();
        nativeRumble(true);
        nativeCancelInput();
    }

    private void applySafeInsets(android.view.WindowInsets insets) {
        int left, top, right, bottom;
        boolean shown;
        if (Build.VERSION.SDK_INT >= 30) {
            android.graphics.Insets safe = insets.getInsets(
                android.view.WindowInsets.Type.systemBars() | android.view.WindowInsets.Type.displayCutout());
            left = safe.left; top = safe.top; right = safe.right; bottom = safe.bottom;
            shown = insets.isVisible(android.view.WindowInsets.Type.ime());
        } else {
            left = insets.getSystemWindowInsetLeft(); top = insets.getSystemWindowInsetTop();
            right = insets.getSystemWindowInsetRight(); bottom = insets.getSystemWindowInsetBottom();
            shown = bottom > insets.getStableInsetBottom() + Math.round(100 * getResources().getDisplayMetrics().density);
            if (shown) bottom = insets.getStableInsetBottom();
            if (Build.VERSION.SDK_INT >= 28) {
                android.view.DisplayCutout cutout = insets.getDisplayCutout();
                if (cutout != null) {
                    left = Math.max(left, cutout.getSafeInsetLeft()); top = Math.max(top, cutout.getSafeInsetTop());
                    right = Math.max(right, cutout.getSafeInsetRight()); bottom = Math.max(bottom, cutout.getSafeInsetBottom());
                }
            }
        }
        if (shown) imeVisible = true;
        else if (imeVisible) {
            imeVisible = false;
            if (textEditorActive) closeTextEditor();
        }
        cancelInput();
        drivingControls.setSafeInsets(left, top, right, bottom);
        sceneControls.setSafeInsets(left, top, right, bottom);
        portSettings.setSafeInsets(left, top, right, bottom);
        FrameLayout.LayoutParams drive = (FrameLayout.LayoutParams) driveButton.getLayoutParams();
        drive.setMargins(left, 0, right, bottom);
        driveButton.setLayoutParams(drive);
        FrameLayout.LayoutParams next = (FrameLayout.LayoutParams) continueButton.getLayoutParams();
        next.setMargins(0, 0, right + Math.round(12 * getResources().getDisplayMetrics().density), bottom);
        continueButton.setLayoutParams(next);
        FrameLayout.LayoutParams message = (FrameLayout.LayoutParams) status.getLayoutParams();
        message.setMargins(left, 0, right, bottom);
        status.setLayoutParams(message);
    }

    @Override public void onWindowFocusChanged(boolean focused) {
        super.onWindowFocusChanged(focused);
        if (focused) {
            immersive();
            if (root != null) root.requestApplyInsets();
        } else {
            cancelInput();
        }
    }

    private void refreshFpsRates() {
        Display display = getWindowManager().getDefaultDisplay();
        Display.Mode current = display.getMode();
        ArrayList<Float> values = new ArrayList<>();
        for (Display.Mode mode : display.getSupportedModes()) {
            float rate = mode.getRefreshRate();
            if (mode.getPhysicalWidth() == current.getPhysicalWidth() && mode.getPhysicalHeight() == current.getPhysicalHeight() &&
                rate > 0 && !values.contains(rate)) values.add(rate);
        }
        Collections.sort(values);
        fpsRates = new float[values.size()];
        for (int i = 0; i < values.size(); ++i) fpsRates[i] = values.get(i);
    }

    private boolean containsFps(float rate) {
        for (float candidate : fpsRates) if (Math.abs(candidate - rate) < .01f) return true;
        return false;
    }

    private float fpsValue() {
        float active = displayRate > 0 ? displayRate : Math.max(.001f, getWindowManager().getDefaultDisplay().getRefreshRate());
        return !fpsQaOverride || fpsLimit == 0 ? active : Math.min(fpsLimit, active);
    }

    private void applyFps() {
        refreshFpsRates();
        WindowManager.LayoutParams options = getWindow().getAttributes();
        Display display = getWindowManager().getDefaultDisplay();
        Display.Mode current = display.getMode();
        if (displayRate != 0 && !containsFps(displayRate)) displayRate = 0;
        options.preferredRefreshRate = displayRate;
        options.preferredDisplayModeId = 0;
        for (Display.Mode mode : display.getSupportedModes()) {
            if (mode.getPhysicalWidth() == current.getPhysicalWidth() && mode.getPhysicalHeight() == current.getPhysicalHeight() &&
                Math.abs(mode.getRefreshRate() - displayRate) < .01f) {
                options.preferredDisplayModeId = mode.getModeId();
                break;
            }
        }
        getWindow().setAttributes(options);
        nativeDisplayRates(fpsRates, displayRate > 0 ? displayRate : display.getRefreshRate());
        nativeConfigure(fpsValue());
    }

    private void pollRefreshRate() {
        int refresh = nativeRefreshRequest();
        if (refresh <= 0) return;
        for (float rate : fpsRates) if (Math.round(rate) == refresh) {
            displayRate = rate;
            preferences.edit().putFloat("displayRate", rate).apply();
            applyFps();
            break;
        }
    }

    String uiScaleLabel() { return uiScale + "%"; }

    void changeUiScale(int direction) {
        int[] values = {100, 125, 150};
        int index = 0;
        for (int i = 0; i < values.length; ++i) if (values[i] == uiScale) index = i;
        uiScale = values[(index + direction + values.length) % values.length];
        preferences.edit().putInt("uiScale", uiScale).apply();
        nativeUiScale(uiScale);
    }

    String renderScaleLabel() { return renderScale + "%"; }

    void changeRenderScale(int direction) {
        int[] values = {25, 50, 75, 100, 125, 150, 175, 200};
        int index = values.length - 1;
        for (int i = 0; i < values.length; ++i) if (values[i] == renderScale) index = i;
        renderScale = values[(index + direction + values.length) % values.length];
        preferences.edit().putInt("renderScale", renderScale).apply();
    }

    String languageName() {
        if ("system".equals(language)) return tr("System", "Системный");
        for (int i = 0; i < LANGUAGES.length; ++i) if (LANGUAGES[i].equals(language)) return LANGUAGE_NAMES[i];
        return LANGUAGE_NAMES[0];
    }

    void changeLanguage(int direction) {
        int index = 0;
        for (int i = 0; i < LANGUAGES.length; ++i) if (LANGUAGES[i].equals(language)) index = i;
        String next = LANGUAGES[(index + direction + LANGUAGES.length) % LANGUAGES.length];
        if (!qaPreferences && !org.crashday.port.launcher.GameOptions.setLanguage(this, next)) {
            android.widget.Toast.makeText(this, tr("Could not save settings", "Не удалось сохранить настройки"), android.widget.Toast.LENGTH_LONG).show();
            return;
        }
        language = next;
        preferences.edit().putString("language", language).apply();
    }

    @Override public void onCreate(Bundle state) {
        super.onCreate(state);
        launch = Launch.attach(this);
        String qaProfile = getIntent() == null ? null : getIntent().getStringExtra("userdata");
        String preferencesSuffix = qaProfile != null && qaProfile.matches("userdata-[A-Za-z0-9_]+") ? "-" + qaProfile : "";
        qaPreferences = !preferencesSuffix.isEmpty();
        preferences = getSharedPreferences("port" + preferencesSuffix, MODE_PRIVATE);
        uiScale = getIntent().getIntExtra("uiScale", preferences.getInt("uiScale", 100));
        // The Android 11 GALILEO3 Vulkan driver can stall the heavy replay at full resolution.
        int defaultScale = Build.VERSION.SDK_INT == 30 && "ONYX".equalsIgnoreCase(Build.MANUFACTURER)
            && "GALILEO3".equals(Build.MODEL) && "vulkan".equals(launch.renderer()) ? 50 : 100;
        renderScale = getIntent().getIntExtra("renderScale", preferences.getInt("renderScale", defaultScale));
        if (uiScale != 100 && uiScale != 125 && uiScale != 150) uiScale = 100;
        if (renderScale < 25 || renderScale > 200 || renderScale % 25 != 0) renderScale = defaultScale;
        language = GameLanguage.validate(qaPreferences ? preferences.getString("language", "system") : launch.option("game_language"));
        runningRenderScale = renderScale;
        runningLanguage = GameLanguage.resolve(language, Locale.getDefault());
        nativeLanguage(runningLanguage);
        nativeUiScale(uiScale);
        steeringMode = preferences.getInt("steeringMode", DrivingControls.STEERING_ARROWS);
        if (steeringMode < 0 || steeringMode >= DrivingControls.STEERING_COUNT) steeringMode = DrivingControls.STEERING_ARROWS;
        minigunCruise = preferences.getBoolean("minigunCruise", false);
        instantSteering = preferences.getBoolean("instantSteering", false);
        aspectCorrection = getIntent().getBooleanExtra("aspectCorrection", preferences.getBoolean("aspectCorrection", true));
        turnSensitivity = Math.max(1, Math.min(20, preferences.getInt("turnSensitivity", 10)));
        controllerVibration = preferences.getBoolean("controllerVibration", true);
        deviceVibration = preferences.getBoolean("deviceVibration", true);
        vibration = new GameVibration(this);
        upscaler = getIntent().getIntExtra("upscaler", preferences.getInt("upscaler", 0));
        if (upscaler != 1) upscaler = 0;
        runningUpscaler = upscaler;
        nativeUpscaler(upscaler); nativeAspectCorrection(aspectCorrection); nativeInstantSteering(instantSteering);
        steeringSensitivity = preferences.getInt("steeringSensitivity", 10);
        fpsQaOverride = qaProfile != null && getIntent().hasExtra("fpsLimit");
        displayRate = preferences.getFloat("displayRate", 0);
        // Graphics owns the user cap; the removed Android preference must not silently override it.
        fpsLimit = fpsQaOverride ? getIntent().getFloatExtra("fpsLimit", 60) : 0;
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        setVolumeControlStream(android.media.AudioManager.STREAM_MUSIC);
        WindowManager.LayoutParams options = getWindow().getAttributes();
        if (Build.VERSION.SDK_INT >= 28) options.layoutInDisplayCutoutMode = Build.VERSION.SDK_INT >= 30
            ? WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_ALWAYS
            : WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES;
        getWindow().setAttributes(options);
        if (Build.VERSION.SDK_INT >= 30) getWindow().setDecorFitsSystemWindows(false);
        immersive();
        root = new FrameLayout(this);
        root.setBackgroundColor(android.graphics.Color.BLACK);
        if (Build.VERSION.SDK_INT >= 29) root.setForceDarkAllowed(false);
        root.setOnApplyWindowInsetsListener((view, insets) -> {
            applySafeInsets(insets);
            return insets;
        });
        root.setPointerIcon(android.view.PointerIcon.getSystemIcon(this, android.view.PointerIcon.TYPE_NULL));
        surface = new SurfaceView(this);
        surface.setPivotX(0);
        surface.setPivotY(0);
        surface.setTranslationX(0);
        surface.setTranslationY(0);
        surface.setPointerIcon(root.getPointerIcon());
        surface.setOnTouchListener(this);
        surface.getHolder().addCallback(this);
        root.addView(surface);
        portSettings = new PortSettingsView(this);
        portSettings.setPointerIcon(root.getPointerIcon());
        portSettings.setOnTouchListener((view, event) -> portSettings.onTouch(event));
        root.addView(portSettings);
        textInput = new TextInputView(this);
        textInput.setPointerIcon(root.getPointerIcon());
        textInput.setOnTouchListener(this);
        textInput.setFocusable(true);
        textInput.setFocusableInTouchMode(true);
        textInput.setVisibility(View.GONE);
        root.addView(textInput);
        drivingControls = new DrivingControls(this, preferencesSuffix);
        drivingControls.setSteeringMode(steeringMode);
        drivingControls.setMinigunCruise(minigunCruise);
        drivingControls.setSensitivity(steeringSensitivity);
        drivingControls.setEnabled(preferences.getBoolean("drivingEnabled", true));
        root.addView(drivingControls);
        touchMenu = new TouchMenuController(this);
        sceneControls = new SceneControls(this, touchMenu);
        root.addView(sceneControls);
        driveButton = new TextView(this);
        driveButton.setTextColor(0xFFFFFFFF);
        driveButton.setBackgroundColor(0x80000000);
        driveButton.setTextSize(14);
        driveButton.setGravity(Gravity.CENTER);
        driveButton.setPadding(24, 12, 24, 12);
        driveButton.setText(tr("Drive", "Руль"));
        driveButton.setOnClickListener(v -> toggleDriving());
        root.addView(driveButton, new FrameLayout.LayoutParams(-2, -2, Gravity.BOTTOM | Gravity.CENTER_HORIZONTAL));
        continueButton = new TextView(this);
        continueButton.setText(tr("Continue", "Продолжить"));
        continueButton.setTextColor(0xFFFFFFFF);
        continueButton.setBackgroundColor(0xA0000000);
        continueButton.setTextSize(16);
        continueButton.setGravity(Gravity.CENTER);
        int continuePadding = Math.round(16 * getResources().getDisplayMetrics().density);
        continueButton.setPadding(continuePadding, continuePadding, continuePadding, continuePadding);
        continueButton.setOnClickListener(v -> touchMenu.skipCinematic());
        continueButton.setVisibility(View.GONE);
        root.addView(continueButton, new FrameLayout.LayoutParams(-2, -2, Gravity.BOTTOM | Gravity.RIGHT));
        status = new TextView(this);
        status.setTextColor(0xFFFFFFFF);
        status.setBackgroundColor(0xC0000000);
        status.setTextSize(18);
        status.setPadding(24, 16, 24, 16);
        status.setGravity(Gravity.CENTER);
        status.setText("Загрузка Crashday…");
        root.addView(status, new FrameLayout.LayoutParams(-1, -2, Gravity.BOTTOM));
        status.setOnClickListener(v -> {
            if (Build.VERSION.SDK_INT >= 30 && !Environment.isExternalStorageManager() && !CrashdayTextureBackend.isEmbedded()) {
                startActivity(new Intent(Settings.ACTION_MANAGE_APP_ALL_FILES_ACCESS_PERMISSION,
                    Uri.parse("package:" + getPackageName())));
            }
        });
        setContentView(root);
        ((android.hardware.input.InputManager) getSystemService(INPUT_SERVICE))
            .registerInputDeviceListener(deviceListener, handler);
        refreshFpsRates();
        applyFps();
        nativeTouchMode(false);
        if (Build.VERSION.SDK_INT >= 33) {
            android.window.OnBackInvokedCallback callback = this::back;
            backCallback = callback;
            getOnBackInvokedDispatcher().registerOnBackInvokedCallback(0, callback);
        }
        syncMenu();
    }

    boolean introSeen() {
        return preferences.getBoolean("gamepadIntroSeen", "userdata".equals(ProfileStorage.profileName(this)));
    }

    void markIntroSeen() {
        preferences.edit().putBoolean("gamepadIntroSeen", true).apply();
    }

    int getWidth() { return root.getWidth(); }
    int getHeight() { return root.getHeight(); }

    void syncMenu() {
        // Native UI queries take the machine lock; rendering may be waiting for this surface.
        if (portSettings == null || !gameReady || !surfaceReady || !activityResumed) return;
        if (touchEditor) {
            sceneControls.setScene(0, 0, false);
            portSettings.setVisibility(View.GONE);
            driveButton.setVisibility(View.GONE);
            drivingControls.setVisibility(View.VISIBLE);
            return;
        }
        touchMenu.syncNativeScene();
        sceneControls.setScene(portSettings.isFull() ? 0 : touchMenu.scene(), touchMenu.isReplay() ? nativeReplayState() : 0, drivingControls.isEnabled());
        continueButton.setVisibility(gameReady && touchMenu.isCinematic() ? View.VISIBLE : View.GONE);
        portSettings.setControllerPage(touchMenu.scene() == 22);
        portSettings.setEntry(touchMenu.isOptions(), touchMenu.selection() == 5);
        boolean activeRace = touchMenu.inGame() && !touchMenu.isPaused() && !touchMenu.awaitingRaceStart();
        gamepad.setSteering(turnSensitivity, activeRace);
        drivingControls.setInGame(activeRace);
        drivingControls.setPauseHint(activeRace && !portSettings.isFull() && nativeRaceCountdown());
        drivingControls.setWeaponsEnabled(activeRace ? nativeRaceWeapons() : 0x0300);
        boolean showControls = drivingControls.isEnabled() && !portSettings.isFull() && activeRace;
        drivingControls.setVisibility(!portSettings.isFull() && activeRace ? View.VISIBLE : View.GONE);
        nativeTouchHud(showControls);
        drivingControls.publishWeaponHud(showControls);
        driveButton.setText(drivingControls.isEnabled() ? tr("Touch", "Сенсор") : tr("Drive", "Руль"));
        driveButton.setVisibility(View.GONE);
        if (touchMenu.inGame() || touchMenu.isReplay()) nativeDriving(true);
    }

    void openPortSettings() {
        cancelInput();
        settingsRenderScale = renderScale;
        settingsUpscaler = upscaler;
        settingsLanguage = language;
        touchMenu.onPortSettings();
        drivingControls.setVisibility(View.GONE);
        driveButton.setVisibility(View.GONE);
        refreshPlayerName();
        portSettings.open();
        nativeMenuOverlay(true);
    }

    private void refreshPlayerName() {
        playerName = new String(nativePlayerNameGet(), java.nio.charset.StandardCharsets.UTF_8);
    }

    /** Asks once for a name when the main menu first appears and the player still has the default one. */
    private void offerPlayerName() {
        if (playerNameChecked || !gameReady || !surfaceReady || !activityResumed || touchEditor || textEditorActive ||
            nameDialog != null || inputDialog != null || portSettings.isFull()) return;
        if (preferences.getBoolean("playerNamePrompted", false)) { playerNameChecked = true; return; }
        if (nativeUiScene() != 0) return;
        playerNameChecked = true;
        refreshPlayerName();
        if (ProfileStorage.isDefaultPlayerName(playerName)) showPlayerName(true);
    }

    void editPlayerName() {
        if (nameDialog != null || inputDialog != null || !portSettings.isFull() && nativeUiScene() != 0) return;
        refreshPlayerName();
        showPlayerName(false);
    }

    /** Title (or error), then field and buttons in one row: a landscape keyboard leaves only about 100 dp above it. */
    private void showPlayerName(boolean firstLaunch) {
        cancelInput();
        android.widget.EditText field = new android.widget.EditText(this);
        field.setSingleLine(true);
        field.setInputType(android.text.InputType.TYPE_CLASS_TEXT | android.text.InputType.TYPE_TEXT_FLAG_NO_SUGGESTIONS);
        field.setImeOptions(android.view.inputmethod.EditorInfo.IME_ACTION_DONE |
            android.view.inputmethod.EditorInfo.IME_FLAG_NO_EXTRACT_UI | android.view.inputmethod.EditorInfo.IME_FLAG_NO_FULLSCREEN |
            android.view.inputmethod.EditorInfo.IME_FLAG_NO_PERSONALIZED_LEARNING);
        field.setFilters(new android.text.InputFilter[] {new android.text.InputFilter.LengthFilter(64)});
        field.setHint(playerName);
        if (!firstLaunch) {
            field.setText(playerName);
            field.selectAll();
        }
        float density = getResources().getDisplayMetrics().density;
        int padding = Math.round(16 * density), gap = Math.round(6 * density);
        TextView title = new TextView(this);
        title.setText(firstLaunch ? tr("Enter your profile name", "Введите имя профиля") : tr("Profile name", "Имя профиля"));
        title.setTextSize(16);
        title.setTextColor(0xFFFFFFFF);
        android.widget.Button cancel = new android.widget.Button(this, null, android.R.attr.borderlessButtonStyle);
        cancel.setText(firstLaunch ? tr("Not now", "Не сейчас") : tr("Cancel", "Отмена"));
        android.widget.Button save = new android.widget.Button(this, null, android.R.attr.borderlessButtonStyle);
        save.setText(tr("Save", "Сохранить"));
        android.widget.LinearLayout row = new android.widget.LinearLayout(this);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.addView(field, new android.widget.LinearLayout.LayoutParams(0, WindowManager.LayoutParams.WRAP_CONTENT, 1));
        row.addView(cancel);
        row.addView(save);
        android.widget.LinearLayout container = new android.widget.LinearLayout(this);
        container.setOrientation(android.widget.LinearLayout.VERTICAL);
        container.setPadding(padding, gap, padding, gap);
        container.addView(title);
        container.addView(row);
        if (firstLaunch) {
            TextView note = new TextView(this);
            note.setText(tr("You can change it later in the additional settings.", "Позже его можно изменить в дополнительных настройках."));
            container.addView(note);
        }
        nameDialog = new android.app.AlertDialog.Builder(this).setView(container).create();
        nameDialog.setOnDismissListener(dialog -> {
            nameDialog = null;
            if (firstLaunch) preferences.edit().putBoolean("playerNamePrompted", true).apply();
            portSettings.invalidate();
            immersive();
        });
        cancel.setOnClickListener(view -> nameDialog.dismiss());
        save.setOnClickListener(view -> {
            String value = ProfileStorage.normalizePlayerName(field.getText().toString());
            String problem = ProfileStorage.playerNameProblem(value);
            if (problem != null) {
                title.setTextColor(0xFFFF8A80);
                title.setText("empty".equals(problem) ? tr("Enter a name", "Введите имя") : "long".equals(problem) ?
                    tr("Too long: up to 32 English or 31 other letters", "Слишком длинное: до 32 латинских или 31 русской буквы") :
                    tr("The game cannot show some of these characters", "Игра не может показать некоторые из этих символов"));
                return;
            }
            try {
                ProfileStorage.savePlayerName(this, value);
                nativePlayerName(value.getBytes(java.nio.charset.StandardCharsets.UTF_8));
                playerName = value;
                nameDialog.dismiss();
            } catch (java.io.IOException error) {
                title.setTextColor(0xFFFF8A80);
                title.setText(tr("Could not save the name", "Не удалось сохранить имя"));
            }
        });
        field.setOnEditorActionListener((view, action, event) -> {
            if (action != android.view.inputmethod.EditorInfo.IME_ACTION_DONE) return false;
            save.performClick();
            return true;
        });
        android.graphics.drawable.GradientDrawable background = new android.graphics.drawable.GradientDrawable();
        background.setColor(0xFF303030);
        nameDialog.getWindow().setBackgroundDrawable(background);
        nameDialog.getWindow().setGravity(Gravity.TOP | Gravity.CENTER_HORIZONTAL);
        nameDialog.getWindow().setSoftInputMode(WindowManager.LayoutParams.SOFT_INPUT_STATE_ALWAYS_VISIBLE |
            WindowManager.LayoutParams.SOFT_INPUT_ADJUST_RESIZE);
        nameDialog.show();
        nameDialog.getWindow().setLayout(Math.min(Math.round(640 * density), getResources().getDisplayMetrics().widthPixels * 9 / 10),
            WindowManager.LayoutParams.WRAP_CONTENT);
        field.requestFocus();
    }

    private void inputDevicesChanged() {
        if (vibration != null) vibration.refreshController(gamepad.deviceId());
        boolean external = GamepadInput.externalInputAttached();
        if (external != externalInputAttached) {
            externalInputAttached = external;
            inputPrompted = false;
            if (inputDialog != null) inputDialog.dismiss();
        }
        offerTouchVisibility();
    }

    private void offerTouchVisibility() {
        if (inputPrompted || !gameReady || !activityResumed || touchEditor || textEditorActive ||
            nameDialog != null || inputDialog != null || portSettings.isFull()) return;
        inputPrompted = true;
        if (preferences.getBoolean("touchInputPromptDisabled", false)) return;
        boolean external = GamepadInput.externalInputAttached();
        externalInputAttached = external;
        if (external != drivingControls.isEnabled()) return;
        cancelInput();
        nativePause(true);
        android.widget.CheckBox remember = new android.widget.CheckBox(this);
        remember.setText(tr("Don't ask again", "Больше не предлагать"));
        inputDialog = new android.app.AlertDialog.Builder(this)
            .setTitle(tr("On-screen controls", "Наэкранное управление"))
            .setMessage(external ? tr("A controller or keyboard is connected. Hide the on-screen controls?",
                "Подключён геймпад или клавиатура. Скрыть наэкранное управление?") :
                tr("No controller or keyboard detected. Show the on-screen controls?",
                "Геймпад или клавиатура не обнаружены. Показать наэкранное управление?"))
            .setView(remember)
            .setNegativeButton(tr("Keep current settings", "Оставить как есть"), null)
            .setPositiveButton(external ? tr("Hide", "Скрыть") : tr("Show", "Показать"), (dialog, which) -> {
                if (drivingControls.isEnabled() == external) toggleDriving();
            }).create();
        inputDialog.setOnDismissListener(dialog -> {
            preferences.edit().putBoolean("touchInputPromptDisabled", remember.isChecked()).apply();
            inputDialog = null;
            if (started && activityResumed && surfaceReady && !touchEditor) nativePause(false);
            immersive();
        });
        inputDialog.show();
    }

    void openTextEditor() {
        if (textEditorActive) return;
        cancelInput();
        textEditorActive = true;
        int generation = ++textGeneration;
        textInput.setVisibility(View.VISIBLE);
        textInput.requestFocus();
        textInput.postDelayed(() -> {
            if (!textEditorActive || generation != textGeneration) return;
            android.view.inputmethod.InputMethodManager manager =
                (android.view.inputmethod.InputMethodManager) getSystemService(INPUT_METHOD_SERVICE);
            manager.restartInput(textInput);
            manager.showSoftInput(textInput, android.view.inputmethod.InputMethodManager.SHOW_IMPLICIT);
        }, 250);
    }

    void closeTextEditor() {
        if (!textEditorActive) return;
        nativeTextEditorClose();
        textEditorActive = false;
        ++textGeneration;
        ((android.view.inputmethod.InputMethodManager) getSystemService(INPUT_METHOD_SERVICE))
            .hideSoftInputFromWindow(textInput.getWindowToken(), 0);
        textInput.clearFocus();
        textInput.setVisibility(View.GONE);
    }

    void closePortSettings() {
        nativeMenuOverlay(false);
        portSettings.close();
        touchMenu.onSettingsClosed();
        driveButton.setText(drivingControls.isEnabled() ? tr("Touch", "Сенсор") : tr("Drive", "Руль"));
        syncMenu();
        boolean changed = settingsRenderScale != renderScale || settingsUpscaler != upscaler || !settingsLanguage.equals(language);
        if (changed && (runningRenderScale != renderScale || runningUpscaler != upscaler || !runningLanguage.equals(GameLanguage.resolve(language, Locale.getDefault())))) {
            new android.app.AlertDialog.Builder(this)
                .setTitle(tr("Restart required", "Нужен перезапуск"))
                .setMessage(tr("Restart Crashday to apply the graphics and language settings?", "Перезапустить Crashday, чтобы применить настройки графики и языка?"))
                .setPositiveButton(tr("Restart now", "Перезапустить сейчас"), (dialog, which) -> {
                    if (!preferences.edit().putInt("renderScale", renderScale).putString("language", language).commit()) {
                        android.widget.Toast.makeText(this, tr("Could not save settings", "Не удалось сохранить настройки"), android.widget.Toast.LENGTH_LONG).show();
                        return;
                    }
                    cancelInput();
                    nativePause(true);
                    Intent restart = new Intent(getIntent()).setClass(this, RestartActivity.class)
                        .putExtra("restartPid", android.os.Process.myPid());
                    restart.removeExtra("renderScale");
                    restart.removeExtra("uiScale");
                    restart.removeExtra("upscaler");
                    startActivity(restart);
                    finish();
                })
                .setNegativeButton(tr("Later", "Позже"), null).show();
        }
    }

    void changeSteeringMode(int direction) {
        int next = Math.floorMod(steeringMode + direction, DrivingControls.STEERING_COUNT);
        steeringMode = next;
        preferences.edit().putInt("steeringMode", next).apply();
        drivingControls.setSteeringMode(next);
        portSettings.invalidate();
    }

    String steeringName() {
        String[] english = {"Stick", "Two buttons", "Tilting the phone", "Steering wheel"};
        String[] russian = {"Стик", "Две кнопки", "Наклон телефона", "Руль"};
        return tr(english[steeringMode], russian[steeringMode]);
    }

    void toggleMinigunCruise() {
        minigunCruise = !minigunCruise;
        preferences.edit().putBoolean("minigunCruise", minigunCruise).apply();
        drivingControls.setMinigunCruise(minigunCruise);
    }

    void toggleInstantSteering() {
        instantSteering = !instantSteering;
        preferences.edit().putBoolean("instantSteering", instantSteering).apply();
        nativeInstantSteering(instantSteering);
    }

    void toggleAspectCorrection() {
        aspectCorrection = !aspectCorrection;
        preferences.edit().putBoolean("aspectCorrection", aspectCorrection).apply();
        nativeAspectCorrection(aspectCorrection);
    }

    void changeUpscaler(int direction) {
        upscaler = Math.floorMod(upscaler + direction, 2);
        preferences.edit().putInt("upscaler", upscaler).apply();
    }

    String upscalerName() {
        if (upscaler == 0) return tr("Off", "Выкл");
        String name = "FSR 1 + MSAA";
        if (renderScale > 100) return name + tr(" (inactive above 100%)", " (неактивен при >100%)");
        if (upscaler == runningUpscaler && nativeUpscalerStatus() < 0) return name + tr(" (unavailable)", " (недоступен)");
        return name;
    }

    void changeSensitivity(int direction) {
        steeringSensitivity += direction;
        if (steeringSensitivity > 20) steeringSensitivity = 1;
        if (steeringSensitivity < 1) steeringSensitivity = 20;
        preferences.edit().putInt("steeringSensitivity", steeringSensitivity).apply();
        drivingControls.setSensitivity(steeringSensitivity);
    }

    String sensitivityName() {
        return steeringSensitivity + " · " + DrivingControls.fullLockDegrees(steeringSensitivity) + "°";
    }

    void changeTurnSensitivity(int direction) {
        turnSensitivity = Math.floorMod(turnSensitivity - 1 + direction, 20) + 1;
        preferences.edit().putInt("turnSensitivity", turnSensitivity).apply();
        gamepad.setSteering(turnSensitivity, touchMenu.inGame() && !touchMenu.isPaused() && !touchMenu.awaitingRaceStart());
    }

    void toggleControllerVibration() {
        controllerVibration = !controllerVibration;
        preferences.edit().putBoolean("controllerVibration", controllerVibration).apply();
        vibration.stop(); nativeRumble(true);
    }

    void toggleDeviceVibration() {
        deviceVibration = !deviceVibration;
        preferences.edit().putBoolean("deviceVibration", deviceVibration).apply();
        vibration.stop(); nativeRumble(true);
    }
    void calibrateTilt() { drivingControls.calibrate(); }

    String tr(String english, String russian) {
        return PortText.get(language, english, russian);
    }

    void openGestureHelp() { portSettings.openHelp(); }

    void openTouchEditor() {
        if (touchEditor) return;
        if (started) nativePause(true);
        editorFromSettings = portSettings.isFull();
        touchEditor = true;
        drivingControls.beginEdit();
        portSettings.setVisibility(View.GONE);
        driveButton.setVisibility(View.GONE);
        drivingControls.setVisibility(View.VISIBLE);
    }

    void closeTouchEditor(boolean save) {
        if (!touchEditor) return;
        drivingControls.endEdit(save);
        touchEditor = false;
        if (started && activityResumed && surfaceReady) nativePause(false);
        if (editorFromSettings) portSettings.setVisibility(View.VISIBLE);
        syncMenu();
    }

    void toggleDriving() {
        drivingControls.setEnabled(!drivingControls.isEnabled());
        preferences.edit().putBoolean("drivingEnabled", drivingControls.isEnabled()).apply();
        if (portSettings.isFull()) drivingControls.setVisibility(View.GONE);
        driveButton.setText(drivingControls.isEnabled() ? tr("Touch", "Сенсор") : tr("Drive", "Руль"));
        if (drivingControls.isEnabled() && touchMenu.inGame()) touchMenu.onDrivingEnabled();
        portSettings.invalidate();
        syncMenu();
    }

    void onDrivingPause() { touchMenu.onPauseButton(); }
    void onHudTap(int region) { touchMenu.onHudTap(region); }

    private void startIfReady() {
        if (started || !surfaceReady || !activityResumed || surface == null ||
            !surface.getHolder().getSurface().isValid()) return;
        if (CrashdayTextureBackend.isEmbedded()) {
            refuse("Выберите внешние файлы игры в лаунчере.");
            return;
        }
        File game = launch.folder("game");
        File images = new File("/apk/Crashday/images");
        if (Build.VERSION.SDK_INT >= 30 && !Environment.isExternalStorageManager()) {
            refuse("Для внешней копии нужен доступ к файлам игры. Нажмите здесь и разрешите доступ.");
            return;
        }
        if (game == null || !new File(game, "data/dat000.cpk").isFile()) {
            refuse("Не найдены файлы Crashday. Выберите их в лаунчере.");
            return;
        }
        File userdata = ProfileStorage.profile(this);
        try {
            ProfileStorage.migrate(this);
        } catch (Exception e) {
            refuse("Не удалось перенести профиль: " + e.getMessage());
            return;
        }
        try {
            CrashdayTextureBackend.applyOverrides(game, images, userdata, launch.renderer());
        } catch (Exception e) {
            refuse("Производные текстуры повреждены. Удалите их в лаунчере. " + e.getMessage());
            return;
        }
        if (!workshopPrepared) {
            try {
                // QA runs of an owned userdata-* profile may ask for no Workshop items: an empty activation
                // manifest inside that profile, so benchmarks are repeatable while the player's mods stay as they are.
                boolean qaWithoutMods = getIntent() != null && !getIntent().getBooleanExtra("workshop", true)
                        && ProfileStorage.profileName(this).startsWith("userdata-");
                if (qaWithoutMods) {
                    File empty = new File(userdata, "qa-workshop");
                    if (!empty.isDirectory() && !empty.mkdirs()) throw new java.io.IOException("cannot create " + empty);
                    try (java.io.FileOutputStream out = new java.io.FileOutputStream(new File(empty, "active.tsv"))) {
                        out.write("CDWORKSHOP1\t0\t0\n".getBytes(java.nio.charset.StandardCharsets.US_ASCII));
                    }
                    android.system.Os.setenv("PORT_WORKSHOP_ROOT", empty.getCanonicalPath(), true);
                } else {
                    WorkshopStore.prepare(this);
                    android.system.Os.setenv("PORT_WORKSHOP_ROOT", WorkshopStore.root(this).getCanonicalPath(), true);
                }
            } catch (Exception error) {
                refuse(tr("Could not prepare mods: ", "Не удалось подготовить моды: ") + error.getMessage());
                return;
            }
        }
        launch.starting();
        try {
            nativePlayerName(ProfileStorage.playerName(this).getBytes(java.nio.charset.StandardCharsets.UTF_8));
        } catch (java.io.IOException error) {
            android.util.Log.w("Crashday", "Could not read the player name; using the default", error);
            nativePlayerName(new byte[0]);
        }
        boolean crashTest = getIntent().getBooleanExtra("crashTest", false) && ProfileStorage.profileName(this).startsWith("userdata-");
        fpsOverlay = FpsOverlay.create(this, launch.option("fps_counter"), GameActivity::nativeFrameTimes,
            () -> launch.renderer() == null ? "gles" : launch.renderer(),
            () -> fpsQaOverride ? fpsLimit : nativeGameFpsLimit(), GameActivity::nativeGpuStrings);
        nativeHudEnabled(fpsOverlay != null);
        int error = nativeStart(game.getAbsolutePath(), images.getAbsolutePath(), userdata.getAbsolutePath(), getAssets(), crashTest, renderScale);
        if (error != 0) { refuse("Ошибка запуска: " + error); return; }
        if (fpsOverlay != null) {
            root.addView(fpsOverlay, 1, new FrameLayout.LayoutParams(-1, -1));
            fpsOverlay.start();
        }
        workshopPrepared = true;
        started = true;
        status.setText("Загрузка Crashday…");
        handler.post(progress);
    }

    private void refuse(String reason) {
        status.setText(reason);
        status.setVisibility(View.VISIBLE);
        launch.failed(reason);
    }

    void prepareControllerForRace() {
        nativeDriving(true);
    }

    static native void nativeCancelInput();

    @Override public void surfaceCreated(SurfaceHolder holder) {
        android.util.Log.i("CrashdayLifecycle", "surfaceCreated");
        surfaceReady = true;
        nativeSurface(holder.getSurface());
        startIfReady();
    }
    @Override public void surfaceChanged(SurfaceHolder holder, int format, int width, int height) {
        android.util.Log.i("CrashdayLifecycle", "surfaceChanged " + width + "x" + height);
        cancelInput();
        nativeSurface(holder.getSurface());
        startIfReady();
    }
    @Override public void surfaceDestroyed(SurfaceHolder holder) {
        android.util.Log.i("CrashdayLifecycle", "surfaceDestroyed started=" + started + " gameReady=" + gameReady);
        surfaceReady = false;
        cancelInput();
        nativeSurface(null);
    }
    @Override protected void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        android.util.Log.i("CrashdayLifecycle", "onNewIntent started=" + started);
        if (!started) {
            setIntent(intent);
        } else if (gameReady) {
            launch = Launch.attach(this);
            launch.firstFrame(root);
        }
    }

    @Override public void onResume() {
        super.onResume();
        if (fpsOverlay != null) fpsOverlay.start();
        try {
            if (lanLock == null) {
                android.net.wifi.WifiManager wifi = (android.net.wifi.WifiManager) getApplicationContext().getSystemService(WIFI_SERVICE);
                if (wifi != null) {
                    lanLock = wifi.createMulticastLock("Crashday LAN discovery");
                    lanLock.setReferenceCounted(false);
                    lanWifiLock = wifi.createWifiLock(android.net.wifi.WifiManager.WIFI_MODE_FULL_HIGH_PERF, "Crashday LAN session");
                    lanWifiLock.setReferenceCounted(false);
                }
            }
            if (lanLock != null && !lanLock.isHeld()) lanLock.acquire();
            if (lanWifiLock != null && !lanWifiLock.isHeld()) lanWifiLock.acquire();
        } catch (RuntimeException e) { android.util.Log.w("Crashday", "LAN discovery lock unavailable", e); }
        activityResumed = true;
        nativeRumble(true);
        vibration.refreshController(gamepad.deviceId());
        handler.removeCallbacks(vibrationPoll);
        handler.post(vibrationPoll);
        android.util.Log.i("CrashdayLifecycle", "onResume started=" + started);
        if (surface != null && surface.getHolder().getSurface().isValid()) {
            surfaceReady = true;
            nativeSurface(surface.getHolder().getSurface());
            startIfReady();
        }
        immersive();
        root.requestApplyInsets();
        refreshFpsRates();
        applyFps();
        drivingControls.setSteeringMode(steeringMode);
        drivingControls.setMinigunCruise(minigunCruise);
        drivingControls.setSensitivity(steeringSensitivity);
        drivingControls.setEnabled(drivingControls.isEnabled());
        nativeDriving(touchMenu.inGame());
        nativePause(touchEditor || inputDialog != null);
        syncMenu();
        inputDevicesChanged();
    }
    @Override public void onPause() {
        activityResumed = false;
        if (fpsOverlay != null) fpsOverlay.stop();
        handler.removeCallbacks(vibrationPoll);
        vibration.stop(); nativeRumble(true);
        if (lanLock != null && lanLock.isHeld()) lanLock.release();
        if (lanWifiLock != null && lanWifiLock.isHeld()) lanWifiLock.release();
        android.util.Log.i("CrashdayLifecycle", "onPause started=" + started);
        closeTextEditor();
        cancelInput();
        nativeDriving(false);
        nativePause(true);
        super.onPause();
    }
    @Override protected void onDestroy() {
        handler.removeCallbacks(vibrationPoll);
        if (vibration != null) vibration.stop();
        cancelInput();
        ((android.hardware.input.InputManager) getSystemService(INPUT_SERVICE)).unregisterInputDeviceListener(deviceListener);
        drivingControls.setEnabled(false);
        if (Build.VERSION.SDK_INT >= 33 && backCallback != null)
            getOnBackInvokedDispatcher().unregisterOnBackInvokedCallback((android.window.OnBackInvokedCallback) backCallback);
        super.onDestroy();
    }

    private boolean mouseMotion(View view, MotionEvent event) {
        int action = event.getActionMasked();
        if (action == MotionEvent.ACTION_CANCEL) {
            cancelInput();
            return true;
        }
        if (action != MotionEvent.ACTION_DOWN && action != MotionEvent.ACTION_UP && action != MotionEvent.ACTION_MOVE &&
            action != MotionEvent.ACTION_HOVER_MOVE && action != MotionEvent.ACTION_BUTTON_PRESS &&
            action != MotionEvent.ACTION_BUTTON_RELEASE && action != MotionEvent.ACTION_SCROLL) return false;
        float x = pointerX(event.getRawX()), y = pointerY(event.getRawY());
        int next = event.getButtonState();
        if (action == MotionEvent.ACTION_DOWN && next == 0) next = MotionEvent.BUTTON_PRIMARY;
        if (action == MotionEvent.ACTION_DOWN && next == MotionEvent.BUTTON_PRIMARY && nativeProfileHit(x, y))
            profileClick = true;
        if (profileClick) {
            if (action == MotionEvent.ACTION_UP) {
                profileClick = false;
                if (nativeProfileHit(x, y)) editPlayerName();
            }
            return true;
        }
        boolean paused = touchMenu.isPaused();
        if (!paused) nativePointer(x, y, false);
        boolean pauseClick = paused && (mouseButtons & MotionEvent.BUTTON_PRIMARY) != 0 &&
            (next & MotionEvent.BUTTON_PRIMARY) == 0;
        for (int i = 0; i < 5; ++i) {
            if (paused && i == 0) continue; // The race HUD uses the same original hit test as touch.
            int bit = 1 << i;
            if ((next & bit) != (mouseButtons & bit)) nativeMouseButton(i, (next & bit) != 0);
        }
        mouseButtons = next;
        if (pauseClick && nativeRaceMenuSelect(x, y)) {
            nativeKey(13, true);
            nativeKey(13, false);
        }
        if (action == MotionEvent.ACTION_SCROLL) nativeWheel(Math.round(event.getAxisValue(MotionEvent.AXIS_VSCROLL) * 120));
        return true;
    }

    @Override public boolean dispatchTouchEvent(MotionEvent event) {
        if (nameDialog != null || inputDialog != null) return super.dispatchTouchEvent(event);
        if (event.isFromSource(InputDevice.SOURCE_MOUSE)) {
            hardwareInput();
            if (touchEditor) return drivingControls.handleMotion(event);
            if (portSettings.isFull()) return portSettings.onTouch(event);
            if (touchMenu.scene() == 22 && portSettings.onTouch(event)) return true;
            return mouseMotion(surface, event);
        }
        if (hardwareInput && event.getActionMasked() == MotionEvent.ACTION_DOWN) {
            cancelInput();
            hardwareInput = false;
            drivingControls.setHardwareInput(false);
            syncMenu();
        }
        return super.dispatchTouchEvent(event);
    }

    @Override public boolean onTouch(View view, MotionEvent event) {
        if (touchEditor) return drivingControls.handleMotion(event);
        if (portSettings.isFull()) return portSettings.onTouch(event);
        if ((event.getSource() & InputDevice.SOURCE_MOUSE) == InputDevice.SOURCE_MOUSE) {
            hardwareInput();
            return mouseMotion(view, event);
        }
        // Editor picture buttons require the original mouse-present state.
        nativeTouchMode(!touchMenu.isEditor());
        if (sceneControls.getVisibility() == View.VISIBLE && sceneControls.handleMotion(event)) return true;
        if (drivingControls.getVisibility() == View.VISIBLE && drivingControls.handleMotion(event)) {
            if (touchMenu.awaitingRaceStart()) touchMenu.onDrivingInput();
            return true;
        }
        return touchMenu.handleMotion(event);
    }

    private void hardwareInput() {
        nativeTouchMode(false);
        if (hardwareInput) return;
        cancelInput();
        hardwareInput = true;
        drivingControls.setHardwareInput(true);
        syncMenu();
    }

    private void settingsPadMotion(MotionEvent event) {
        float x = event.getAxisValue(MotionEvent.AXIS_HAT_X), y = event.getAxisValue(MotionEvent.AXIS_HAT_Y);
        if (x == 0 && y == 0) { x = event.getAxisValue(MotionEvent.AXIS_X); y = event.getAxisValue(MotionEvent.AXIS_Y); }
        int next = event.getActionMasked() == MotionEvent.ACTION_CANCEL ? 0 :
            (x < -.5f ? 4 : x > .5f ? 8 : 0) | (y < -.5f ? 1 : y > .5f ? 2 : 0);
        int[] keys = {38, 40, 37, 39};
        for (int i = 0; i < keys.length; ++i)
            if (((next ^ settingsDirections) & (1 << i)) != 0) portSettings.onKey(keys[i], (next & (1 << i)) != 0);
        settingsDirections = next;
    }

    @Override public boolean dispatchGenericMotionEvent(MotionEvent event) {
        if (nameDialog != null || inputDialog != null) return super.dispatchGenericMotionEvent(event);
        if (event.isFromSource(InputDevice.SOURCE_JOYSTICK)) {
            hardwareInput();
            if (touchEditor) return true;
            if (portSettings.isFull()) { settingsPadMotion(event); return true; }
            return gamepad.motion(event) || super.dispatchGenericMotionEvent(event);
        }
        if (event.isFromSource(InputDevice.SOURCE_MOUSE)) {
            hardwareInput();
            if (touchEditor) return true;
            if (portSettings.isFull()) {
                if (event.getActionMasked() == MotionEvent.ACTION_SCROLL) {
                    int direction = event.getAxisValue(MotionEvent.AXIS_VSCROLL) > 0 ? 38 : 40;
                    if (event.getAxisValue(MotionEvent.AXIS_VSCROLL) != 0) portSettings.onKey(direction, true);
                    return true;
                }
                return super.dispatchGenericMotionEvent(event);
            }
            return mouseMotion(surface, event) || super.dispatchGenericMotionEvent(event);
        }
        return super.dispatchGenericMotionEvent(event);
    }

    private void back() {
        if (!started) {
            if (launch != null) {
                Launch.openLauncher(this, launch.distribution());
                finish();
            } else {
                super.onBackPressed();
            }
            return;
        }
        if (textEditorActive) closeTextEditor();
        else if (touchEditor) closeTouchEditor(false);
        else if (portSettings.isFull()) portSettings.onKey(27, true);
        else {
            touchMenu.syncNativeScene();
            touchMenu.onBack();
        }
    }

    @Override public void onBackPressed() { back(); }

    @Override public boolean dispatchKeyEvent(KeyEvent event) {
        if (nameDialog != null || inputDialog != null) return super.dispatchKeyEvent(event);
        if (event.getAction() == KeyEvent.ACTION_MULTIPLE && event.getCharacters() != null && nativeTextEditorWanted()) {
            nativeText(event.getCharacters());
            return true;
        }
        if (GamepadInput.isController(event)) {
            hardwareInput();
            if (touchEditor) return true;
            if (portSettings.isFull()) {
                int mask = GamepadInput.button(event.getKeyCode());
                int key = mask == 0x1000 ? 13 : mask == 0x2000 ? 27 :
                    mask == 1 ? 38 : mask == 2 ? 40 : mask == 4 ? 37 : mask == 8 ? 39 : 0;
                if (key != 0) portSettings.onKey(key, event.getAction() == KeyEvent.ACTION_DOWN);
                return key != 0 || super.dispatchKeyEvent(event);
            }
            if (touchMenu.scene() == 22 && (event.getKeyCode() == KeyEvent.KEYCODE_BUTTON_L1 || event.getKeyCode() == KeyEvent.KEYCODE_BUTTON_R1)) {
                if (event.getAction() == KeyEvent.ACTION_DOWN && !event.isCanceled() && event.getRepeatCount() == 0) {
                    if (event.getKeyCode() == KeyEvent.KEYCODE_BUTTON_L1) toggleControllerVibration();
                    else toggleDeviceVibration();
                    portSettings.invalidate();
                }
                return true;
            }
            if (gamepad.key(event)) return true;
        }
        if (event.getKeyCode() == KeyEvent.KEYCODE_BACK) {
            if (event.getAction() == KeyEvent.ACTION_UP) back();
            return true;
        }
        int vk = virtualKey(event.getKeyCode());
        if (vk == 0) return super.dispatchKeyEvent(event);
        hardwareInput();
        if (vk == 27) {
            if (event.getAction() == KeyEvent.ACTION_UP) back();
            return true;
        }
        if (touchEditor) return true;
        if (portSettings.isFull()) portSettings.onKey(vk, event.getAction() == KeyEvent.ACTION_DOWN);
        else {
            int character = event.getUnicodeChar();
            if (!event.isCtrlPressed() && !event.isAltPressed() && character >= 32 &&
                Character.isValidCodePoint(character) && nativeTextEditorWanted()) {
                if (event.getAction() == KeyEvent.ACTION_DOWN) nativeText(new String(Character.toChars(character)));
                return true;
            }
            touchMenu.onNativeKey(vk, event.getAction() == KeyEvent.ACTION_DOWN);
            if (!portSettings.isFull()) {
                if (vk == 37 || vk == 39) nativeSteeringDigital(true);
                nativeKey(vk, event.getAction() == KeyEvent.ACTION_DOWN);
            }
        }
        return true;
    }

    private final class TextInputView extends View {
        TextInputView(android.content.Context context) { super(context); }

        @Override public android.view.inputmethod.InputConnection onCreateInputConnection(android.view.inputmethod.EditorInfo info) {
            info.inputType = android.text.InputType.TYPE_CLASS_TEXT | android.text.InputType.TYPE_TEXT_FLAG_NO_SUGGESTIONS;
            info.imeOptions = android.view.inputmethod.EditorInfo.IME_ACTION_DONE |
                android.view.inputmethod.EditorInfo.IME_FLAG_NO_EXTRACT_UI | android.view.inputmethod.EditorInfo.IME_FLAG_NO_FULLSCREEN |
                android.view.inputmethod.EditorInfo.IME_FLAG_NO_PERSONALIZED_LEARNING;
            final int generation = textGeneration;
            return new android.view.inputmethod.BaseInputConnection(this, true) {
                @Override public boolean commitText(CharSequence text, int newCursorPosition) {
                    if (generation != textGeneration) return true;
                    nativeText(text.toString());
                    return true;
                }

                @Override public boolean deleteSurroundingText(int before, int after) {
                    if (generation != textGeneration) return true;
                    if (before == 0 && after == 0) return true;
                    // shortcut: only one Backspace, extend after native range deletion is verified.
                    if (before != 1 || after != 0) return false;
                    nativeDelete();
                    return true;
                }

                @Override public boolean sendKeyEvent(android.view.KeyEvent event) {
                    if (generation != textGeneration) return true;
                    int code = event.getKeyCode();
                    if (code == KeyEvent.KEYCODE_DEL) {
                        if (event.getAction() == KeyEvent.ACTION_DOWN) nativeDelete();
                        return true;
                    }
                    if (code == KeyEvent.KEYCODE_ENTER || code == KeyEvent.KEYCODE_DPAD_CENTER) {
                        nativeKey(13, event.getAction() == KeyEvent.ACTION_DOWN);
                        return true;
                    }
                    if (code == KeyEvent.KEYCODE_BACK) {
                        if (event.getAction() == KeyEvent.ACTION_UP) back();
                        return true;
                    }
                    return super.sendKeyEvent(event);
                }
            };
        }
    }

    private static int virtualKey(int code) {
        if (code == KeyEvent.KEYCODE_ESCAPE) return 27;
        if (code == KeyEvent.KEYCODE_DPAD_LEFT) return 37;
        if (code == KeyEvent.KEYCODE_DPAD_UP) return 38;
        if (code == KeyEvent.KEYCODE_DPAD_RIGHT) return 39;
        if (code == KeyEvent.KEYCODE_DPAD_DOWN) return 40;
        if (code == KeyEvent.KEYCODE_ENTER || code == KeyEvent.KEYCODE_DPAD_CENTER) return 13;
        if (code == KeyEvent.KEYCODE_SPACE) return 32;
        if (code == KeyEvent.KEYCODE_TAB) return 9;
        if (code == KeyEvent.KEYCODE_DEL) return 8;
        if (code >= KeyEvent.KEYCODE_F1 && code <= KeyEvent.KEYCODE_F12) return 0x70 + code - KeyEvent.KEYCODE_F1;
        if (code >= KeyEvent.KEYCODE_NUMPAD_0 && code <= KeyEvent.KEYCODE_NUMPAD_9) return 0x60 + code - KeyEvent.KEYCODE_NUMPAD_0;
        switch (code) {
            case KeyEvent.KEYCODE_SHIFT_LEFT: return 0xA0;
            case KeyEvent.KEYCODE_SHIFT_RIGHT: return 0xA1;
            case KeyEvent.KEYCODE_CTRL_LEFT: return 0xA2;
            case KeyEvent.KEYCODE_CTRL_RIGHT: return 0xA3;
            case KeyEvent.KEYCODE_ALT_LEFT: return 0xA4;
            case KeyEvent.KEYCODE_ALT_RIGHT: return 0xA5;
            case KeyEvent.KEYCODE_CAPS_LOCK: return 0x14;
            case KeyEvent.KEYCODE_NUM_LOCK: return 0x90;
            case KeyEvent.KEYCODE_SCROLL_LOCK: return 0x91;
            case KeyEvent.KEYCODE_SYSRQ: return 0x2C;
            case KeyEvent.KEYCODE_BREAK: return 0x13;
            case KeyEvent.KEYCODE_PAGE_UP: return 0x21;
            case KeyEvent.KEYCODE_PAGE_DOWN: return 0x22;
            case KeyEvent.KEYCODE_MOVE_HOME: return 0x24;
            case KeyEvent.KEYCODE_MOVE_END: return 0x23;
            case KeyEvent.KEYCODE_INSERT: return 0x2D;
            case KeyEvent.KEYCODE_FORWARD_DEL: return 0x2E;
            case KeyEvent.KEYCODE_MINUS: return 0xBD;
            case KeyEvent.KEYCODE_EQUALS: return 0xBB;
            case KeyEvent.KEYCODE_LEFT_BRACKET: return 0xDB;
            case KeyEvent.KEYCODE_RIGHT_BRACKET: return 0xDD;
            case KeyEvent.KEYCODE_BACKSLASH: return 0xDC;
            case KeyEvent.KEYCODE_SEMICOLON: return 0xBA;
            case KeyEvent.KEYCODE_APOSTROPHE: return 0xDE;
            case KeyEvent.KEYCODE_GRAVE: return 0xC0;
            case KeyEvent.KEYCODE_COMMA: return 0xBC;
            case KeyEvent.KEYCODE_PERIOD: return 0xBE;
            case KeyEvent.KEYCODE_SLASH: return 0xBF;
            case KeyEvent.KEYCODE_NUMPAD_MULTIPLY: return 0x6A;
            case KeyEvent.KEYCODE_NUMPAD_ADD: return 0x6B;
            case KeyEvent.KEYCODE_NUMPAD_SUBTRACT: return 0x6D;
            case KeyEvent.KEYCODE_NUMPAD_DOT: case KeyEvent.KEYCODE_NUMPAD_COMMA: return 0x6E;
            case KeyEvent.KEYCODE_NUMPAD_DIVIDE: return 0x6F;
            case KeyEvent.KEYCODE_NUMPAD_ENTER: return 0x0C;
            case KeyEvent.KEYCODE_NUMPAD_EQUALS: return 0xBB;
            default: break;
        }
        if (code >= KeyEvent.KEYCODE_A && code <= KeyEvent.KEYCODE_Z) return 'A' + code - KeyEvent.KEYCODE_A;
        if (code >= KeyEvent.KEYCODE_0 && code <= KeyEvent.KEYCODE_9) return '0' + code - KeyEvent.KEYCODE_0;
        return 0;
    }
}
