package org.crashday.port;

import android.app.Activity;
import android.content.Context;
import android.widget.LinearLayout;
import java.util.HashMap;
import java.util.Map;
import org.crashday.port.launcher.Launch;
import org.crashday.port.launcher.PortHooks;
import org.crashday.port.launcher.WorkshopLauncher;

public final class LauncherHooks implements PortHooks {
    @Override public boolean decodesOriginalTextures(String mode) { return true; }

    @Override public void addLauncherActions(Activity activity, LinearLayout parent) {
        WorkshopLauncher.add(activity, parent);
    }

    /** Known driver defects of this game, shown under the renderer they concern. The renderer applies the
     *  matching measure by the same condition (GameActivity's default 3D scale; cdr_vk.c for Mesa). */
    @Override public String rendererWarning(Context context, String mode, String gpu, String driver) {
        boolean ru = "ru".equals(Launch.language(context));
        if (!"vulkan".equals(mode)) return null;
        if (android.os.Build.VERSION.SDK_INT == 30 && "ONYX".equalsIgnoreCase(android.os.Build.MANUFACTURER)
                && "GALILEO3".equals(android.os.Build.MODEL))
            return ru ? "Драйвер Vulkan этого планшета останавливает кадры при полном разрешении 3D: порт запускает этот режим с масштабом 3D 50% (меняется в «Дополнительных настройках» игры)."
                      : "This tablet's Vulkan driver stalls at full 3D resolution: the port starts this mode at 50% 3D scale (Additional settings in the game change it).";
        if (gpu != null && gpu.contains("Mali-T"))
            return ru ? "На Mali-T драйвер Vulkan показывает эту игру в несколько раз медленнее OpenGL ES."
                      : "On Mali-T the Vulkan driver runs this game several times slower than OpenGL ES.";
        return null;
    }

    /** The log the game-mode tip names for a bug report: the player's profile, not a QA profile. */
    @Override public String logFile(Context context, String distribution) {
        return "/sdcard/Crashday/userdata/crashday.log";
    }

    @Override public void migrate(Context context) {
        CrashdayTextureBackend.initialize(context.getApplicationContext());
        Map<String, String> previous = new HashMap<>();
        previous.put("part.crashday.game", "/sdcard/Crashday/game");
        String language = context.getSharedPreferences("port", Context.MODE_PRIVATE).getString("language", null);
        if (language != null) previous.put("option.game_language", GameLanguage.validate(language));
        Launch.adopt(context, previous);
    }
}
