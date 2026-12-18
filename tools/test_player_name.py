"""Check the production nickname validation and atomic per-profile persistence."""
from pathlib import Path
import re
import subprocess
import unittest
import zipfile

from test_hardware_input import JAVA
from test_menu_gestures import method

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / "build/tests/player-name"

APP = ROOT / "android/app/src/org/crashday/port"


def font_characters():
    """The characters of the original font table; the check is skipped without the game files."""
    archive = ROOT / "original/game/data/dat000.cpk"
    if not archive.is_file():
        return []
    with zipfile.ZipFile(archive) as data:
        table = data.read("content/fonts/ctable.cnv").decode("latin1")
    keys = [int(line.split("->")[0]) for line in table.splitlines() if "->" in line]
    path = OUT / "font.txt"
    path.write_text("".join(key.to_bytes(4, "little").rstrip(b"\0").decode("utf-8") for key in keys), encoding="utf-8")
    return [path]


# Minimal Android classes under their real names, so the production dialog code compiles unchanged.
STUBS = {
    "android/view/View.java": "package android.view;public class View {public interface OnClickListener {void onClick(View v);}"
        "OnClickListener click;public void setOnClickListener(OnClickListener l){click=l;}public void performClick(){click.onClick(this);}"
        "public void setPadding(int a,int b,int c,int d){}public void requestFocus(){}}",
    "android/widget/TextView.java": "package android.widget;public class TextView extends android.view.View {public TextView(Object c){}"
        "public interface OnEditorActionListener {boolean onEditorAction(TextView v,int action,Object event);}public OnEditorActionListener editor;"
        "protected String text=new String();public String hint;public boolean error;public void setText(String t){text=t;}public String getText(){return text;}public void setHint(String h){hint=h;}"
        "public void setTextSize(float v){}public void setTextColor(int v){error=v==0xFFFF8A80;}public void setSingleLine(boolean v){}public void setInputType(int v){}public void setImeOptions(int v){}"
        "public void setFilters(android.text.InputFilter[] f){}public void setOnEditorActionListener(OnEditorActionListener l){editor=l;}}",
    "android/widget/EditText.java": "package android.widget;public class EditText extends TextView {public EditText(Object c){super(c);}public void selectAll(){}}",
    "android/widget/Button.java": "package android.widget;public class Button extends TextView {public Button(Object c,Object a,int s){super(c);}}",
    "android/R.java": "package android;public class R {public static class attr {public static final int borderlessButtonStyle=1;}}",
    "android/graphics/drawable/GradientDrawable.java": "package android.graphics.drawable;public class GradientDrawable {public void setColor(int c){}}",
    "android/widget/LinearLayout.java": "package android.widget;public class LinearLayout extends android.view.View {public static final int VERTICAL=1;"
        "public java.util.List<android.view.View> views=new java.util.ArrayList<>();public LinearLayout(Object c){}public void setOrientation(int v){}public void addView(android.view.View v){views.add(v);}public void setGravity(int v){}public void addView(android.view.View v,LayoutParams p){views.add(v);}public static class LayoutParams {public LayoutParams(int w,int h,float g){}}}",
    "android/text/InputType.java": "package android.text;public class InputType {public static final int TYPE_CLASS_TEXT=1,TYPE_TEXT_FLAG_NO_SUGGESTIONS=2;}",
    "android/text/InputFilter.java": "package android.text;public interface InputFilter {class LengthFilter implements InputFilter {public LengthFilter(int n){}}}",
    "android/view/inputmethod/EditorInfo.java": "package android.view.inputmethod;public class EditorInfo {public static final int IME_ACTION_DONE=6,"
        "IME_FLAG_NO_EXTRACT_UI=1,IME_FLAG_NO_FULLSCREEN=2,IME_FLAG_NO_PERSONALIZED_LEARNING=4;}",
    "android/app/AlertDialog.java": """package android.app;
public class AlertDialog {
    public interface Listener {void run(AlertDialog d);}
    public static int shown;public android.widget.LinearLayout view;
    Listener dismissed;boolean visible;
    public void setOnDismissListener(Listener l){dismissed=l;}
    public static class Window {public void setSoftInputMode(int mode){}public void setGravity(int v){}public void setLayout(int w,int h){}public void setBackgroundDrawable(Object d){}}public Window getWindow(){return new Window();}
    public void show(){visible=true;++shown;}
    public void dismiss(){if(visible){visible=false;dismissed.run(this);}}
    public static class Builder {
        final AlertDialog dialog=new AlertDialog();public Builder(Object context){}
        public Builder setView(android.widget.LinearLayout v){dialog.view=v;return this;}
        public AlertDialog create(){return dialog;}
    }
}""",
}

DIALOG = r"""
import android.view.View;
import android.widget.TextView;
public final class PlayerNameDialogProbe {
    static class ProfileStorage {
        static String saved;static boolean fail;
        static void savePlayerName(Object c,String value)throws java.io.IOException{if(fail)throw new java.io.IOException();saved=value;}
        /* STORAGE */
    }
    static class WindowManager {static class LayoutParams {static final int SOFT_INPUT_STATE_ALWAYS_VISIBLE=5,SOFT_INPUT_ADJUST_RESIZE=16,WRAP_CONTENT=-2;}}
    static class Gravity {static final int TOP=48,CENTER_HORIZONTAL=1,CENTER_VERTICAL=16;}
    static class Metrics {float density=2;int widthPixels=2000;}static class Resources {Metrics getDisplayMetrics(){return new Metrics();}}
    static class Preferences {
        java.util.Map<String,Boolean> values=new java.util.HashMap<>();boolean getBoolean(String k,boolean f){return values.getOrDefault(k,f);}
        Preferences edit(){return this;}Preferences putBoolean(String k,boolean v){values.put(k,v);return this;}void apply(){}
    }
    static class Settings {boolean full;boolean isFull(){return full;}void invalidate(){}}
    static int scene;static String name;static int nativeUiScene(){return scene;}
    static byte[] nativePlayerNameGet(){return name.getBytes(java.nio.charset.StandardCharsets.UTF_8);}
    static void nativePlayerName(byte[] utf8){name=new String(utf8,java.nio.charset.StandardCharsets.UTF_8);}
    android.app.AlertDialog nameDialog,inputDialog;Preferences preferences;final Settings portSettings=new Settings();
    boolean playerNameChecked,gameReady=true,surfaceReady=true,activityResumed=true,touchEditor,textEditorActive;String playerName="";
    Resources getResources(){return new Resources();}void cancelInput(){}void immersive(){}String tr(String english,String russian){return english;}
    /* ACTUAL */
    static int checks;static void check(boolean value,String label){++checks;if(!value)throw new AssertionError(label);}
    static PlayerNameDialogProbe launch(Preferences preferences,String current){
        PlayerNameDialogProbe p=new PlayerNameDialogProbe();p.preferences=preferences;name=current;scene=0;ProfileStorage.saved=null;ProfileStorage.fail=false;return p;
    }
    static TextView title(PlayerNameDialogProbe p){return (TextView)p.nameDialog.view.views.get(0);}
    static TextView item(PlayerNameDialogProbe p,int i){return (TextView)((android.widget.LinearLayout)p.nameDialog.view.views.get(1)).views.get(i);}
    static TextView field(PlayerNameDialogProbe p){return item(p,0);}
    static void poll(PlayerNameDialogProbe p){for(int i=0;i<50;++i)p.offerPlayerName();}
    static void press(PlayerNameDialogProbe p,String text){field(p).setText(text);item(p,2).performClick();}
    public static void main(String[] args){
        for(String initial:new String[]{"","LAN 1A2B"})for(boolean save:new boolean[]{false,true}){
            Preferences preferences=new Preferences();PlayerNameDialogProbe p=launch(preferences,initial);
            int before=android.app.AlertDialog.shown;scene=3;poll(p);check(android.app.AlertDialog.shown==before,"waits for the main menu");
            scene=0;poll(p);check(p.nameDialog!=null&&android.app.AlertDialog.shown==before+1,"default name asks once");
            check(field(p).getText().isEmpty()&&field(p).hint.equals(initial),"the default is a hint, not the typed text");
            check(!preferences.getBoolean("playerNamePrompted",false),"an unanswered dialog is asked again after a kill");
            if(save){
                for(String bad:new String[]{"","   ","a".repeat(33),"a|b","\u540D"}){press(p,bad);check(p.nameDialog!=null&&title(p).error&&ProfileStorage.saved==null,"rejected input stays in the dialog");}
                ProfileStorage.fail=true;press(p,"Racer");check(p.nameDialog!=null&&name.equals(initial),"a failed write keeps the dialog and the name");ProfileStorage.fail=false;
                press(p," Racer ");check(p.nameDialog==null&&name.equals("Racer")&&"Racer".equals(ProfileStorage.saved)&&p.playerName.equals("Racer"),"saved name reaches the game");
            }else{item(p,1).performClick();check(p.nameDialog==null,"the cancel button closes the dialog");check(name.equals(initial)&&ProfileStorage.saved==null,"cancel changes nothing");}
            before=android.app.AlertDialog.shown;poll(p);
            check(android.app.AlertDialog.shown==before&&preferences.getBoolean("playerNamePrompted",false),"no second dialog in this run");
            p=launch(preferences,initial);poll(p);check(android.app.AlertDialog.shown==before&&p.nameDialog==null,"no dialog after a restart, even with the default name");
        }
        Preferences preferences=new Preferences();PlayerNameDialogProbe p=launch(preferences,"Гонщик");int before=android.app.AlertDialog.shown;poll(p);
        check(android.app.AlertDialog.shown==before,"own name never asks");
        for(int gate=0;gate<7;++gate){
            p=launch(new Preferences(),"LAN 0001");p.gameReady=gate!=0;p.surfaceReady=gate!=1;p.activityResumed=gate!=2;p.touchEditor=gate==3;p.textEditorActive=gate==4;
            p.portSettings.full=gate==5;if(gate==6)p.inputDialog=new android.app.AlertDialog();before=android.app.AlertDialog.shown;poll(p);
            check(android.app.AlertDialog.shown==before,"busy or background state defers the dialog");
            p.gameReady=p.surfaceReady=p.activityResumed=true;p.touchEditor=p.textEditorActive=p.portSettings.full=false;p.inputDialog=null;poll(p);
            check(p.nameDialog!=null,"the deferred dialog appears later");
        }
        preferences=new Preferences();p=launch(preferences,"Racer");scene=5;p.editPlayerName();check(p.nameDialog==null,"no rename outside the menu and the settings");
        p.portSettings.full=true;p.editPlayerName();check(p.nameDialog!=null&&field(p).getText().equals("Racer"),"settings rename starts from the current name");
        p.editPlayerName();field(p).setText("Второй");check(field(p).editor.onEditorAction(field(p),6,null)&&name.equals("Второй")&&p.nameDialog==null,"keyboard Done saves");
        check(!preferences.getBoolean("playerNamePrompted",false),"rename does not touch the first-launch flag");
        System.out.println("PASS: "+checks+" player name dialog checks");
    }
}
"""


class PlayerNameTest(unittest.TestCase):
    def test_default_format_matches_native_fallback(self):
        steam = (ROOT / "android/host/steam.c").read_text(encoding="utf-8")
        self.assertIn('snprintf(fallback, sizeof fallback, "LAN %04X", (unsigned)steam_identity() & 65535);', steam)

    def test_dialog_once_and_settings_rename(self):
        activity = (APP / "GameActivity.java").read_text(encoding="utf-8")
        storage = (APP / "ProfileStorage.java").read_text(encoding="utf-8")
        actual = "\n".join(method(activity, s) for s in (
            "private void refreshPlayerName(", "private void offerPlayerName(", "void editPlayerName(", "private void showPlayerName("))
        checks = "\n".join(method(storage, s) for s in (
            "static String validPlayerName(", "static boolean isDefaultPlayerName(", "static String playerNameProblem(", "static String normalizePlayerName("))
        out = OUT / "dialog"
        files = dict(STUBS, **{"PlayerNameDialogProbe.java": DIALOG.replace("/* STORAGE */", checks).replace("/* ACTUAL */", actual)})
        for name, text in files.items():
            (out / name).parent.mkdir(parents=True, exist_ok=True)
            (out / name).write_text(text, encoding="utf-8")
        for command in ([JAVA / "javac.exe", "-encoding", "UTF-8", "-d", out, *(out / name for name in files)],
                        [JAVA / "java.exe", "-cp", out, "PlayerNameDialogProbe"]):
            result = subprocess.run([str(x) for x in command], capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())

    def test_settings_row_and_translations(self):
        settings = (APP / "PortSettingsView.java").read_text(encoding="utf-8")
        self.assertIn("ROWS = 17;", settings)
        self.assertIn("case 16: activity.editPlayerName(); break;", settings)
        self.assertIn('row(canvas, 16, activity.tr("Profile name", "Имя профиля"), activity.playerName);', settings)
        activity = (APP / "GameActivity.java").read_text(encoding="utf-8")
        table = (APP / "PortText.java").read_text(encoding="utf-8")
        for text in re.findall(r'tr\("([^"]+)"', method(activity, "private void showPlayerName(")):
            self.assertRegex(table, r'\{"' + re.escape(text) + r'"(, "[^"]+"){7}\}', text)

    def test_validation_and_storage(self):
        source = (ROOT / "android/app/src/org/crashday/port/ProfileStorage.java").read_text(encoding="utf-8")
        actual = "\n".join(method(source, signature) for signature in (
            "static String validPlayerName(", "static String playerName(", "static void savePlayerName(",
            "static boolean isDefaultPlayerName(", "static String playerNameProblem(", "static String normalizePlayerName("))
        harness = r'''
import java.io.*;
import java.nio.file.*;
import java.nio.charset.*;
public final class PlayerNameProbe {
    static class Context {File root;Context(File f){root=f;}}
    static File profile(Context c){return c.root;}
    /* ACTUAL */
    static int checks;
    static void check(boolean condition){++checks;if(!condition)throw new AssertionError("check "+checks);}
    public static void main(String[] args)throws Exception {
        for(String name:new String[]{"","  ","LAN 0000","LAN 1A2F"," LAN 1A2F "})check(isDefaultPlayerName(name));
        for(String name:new String[]{"Driver","LAN","LAN 1a2f","LAN 12345","LAN 123","LAN 1A2G","My LAN 1A2F","Гонщик","unknown"})check(!isDefaultPlayerName(name));
        for(String name:new String[]{""," ","\t\n"})check("empty".equals(playerNameProblem(name)));
        for(String name:new String[]{"Driver"," Driver ","Ivan Petrov","Гонщик Ёж","Łukasz","Jürgen","Ağır İş","a".repeat(32),"я".repeat(31),"O’Neil","и\u0306"})
            check(playerNameProblem(name)==null);
        check(normalizePlayerName(" и\u0306 ").equals("й"));
        for(String name:new String[]{"a".repeat(33),"я".repeat(32),"a".repeat(64)})check("long".equals(playerNameProblem(name)));
        for(String name:new String[]{"名前","Ace\uD83D\uDE97","\uD83D","a\nb","a\tb","a\\1b","a|b","a\u200Bb","a\u202Eb","ўзор","a\u00A0b"})
            check("characters".equals(playerNameProblem(name)));
        String font=args.length>0?Files.readString(Path.of(args[0])):null;
        if(font!=null)for(int c=0;c<0x10000;++c){ // the game's own font table
            boolean known=font.indexOf(c)>=0&&c!='\\'&&c!='|';
            if(c>0x20&&!(c>=0xD800&&c<=0xDFFF)&&Character.getType(c)!=Character.NON_SPACING_MARK)
                check((playerNameProblem("a"+(char)c)==null)==(known||!java.text.Normalizer.isNormalized("a"+(char)c,java.text.Normalizer.Form.NFC)
                    &&playerNameProblem(java.text.Normalizer.normalize("a"+(char)c,java.text.Normalizer.Form.NFC))==null));
        }
        check(validPlayerName(" Driver ").equals("Driver"));
        check(validPlayerName("Гонщик").equals("Гонщик"));
        check(validPlayerName("a".repeat(32)).length()==32);
        check(validPlayerName("я".repeat(31)+"a").getBytes(StandardCharsets.UTF_8).length==63);
        for(String bad:new String[]{"", "  ","a".repeat(33),"я".repeat(32),"a\n","\0a","a\t b","a\u202Eb","a\u2028b","a\u2029b","\uD800","\uDC00"})
            check(validPlayerName(bad)==null);
        Path root=Files.createTempDirectory("crashday-player-name-");
        Context a=new Context(Files.createDirectory(root.resolve("a")).toFile());
        Context b=new Context(Files.createDirectory(root.resolve("b")).toFile());
        check(playerName(a).isEmpty());savePlayerName(a,"Driver");savePlayerName(b,"Other");
        check(playerName(a).equals("Driver")&&playerName(b).equals("Other"));
        savePlayerName(a,"Гонщик");check(playerName(a).equals("Гонщик"));
        try{savePlayerName(a,"bad\nname");throw new AssertionError("invalid write accepted");}catch(IOException expected){}
        check(playerName(a).equals("Гонщик"));
        check(a.root.list().length==1&&b.root.list().length==1);
        Files.delete(a.root.toPath().resolve("player-name"));Files.createDirectory(a.root.toPath().resolve("player-name"));
        try{savePlayerName(a,"Cannot replace a directory");throw new AssertionError("failed write accepted");}catch(IOException expected){}
        check(a.root.list().length==1);Files.delete(a.root.toPath().resolve("player-name"));
        Files.write(a.root.toPath().resolve("player-name"),new byte[]{(byte)0xC0,(byte)0xAF});
        try{playerName(a);throw new AssertionError("invalid UTF-8 accepted");}catch(IOException expected){}
        Files.writeString(a.root.toPath().resolve("player-name"),"x".repeat(64));
        try{playerName(a);throw new AssertionError("oversized name accepted");}catch(IOException expected){}
        Files.delete(a.root.toPath().resolve("player-name"));Files.delete(b.root.toPath().resolve("player-name"));
        Files.delete(a.root.toPath());Files.delete(b.root.toPath());Files.delete(root);
        System.out.println("PASS: "+checks+" nickname validation/storage checks, UTF-8, isolation, failed atomic replacement");
    }
}
'''
        OUT.mkdir(parents=True, exist_ok=True)
        probe = OUT / "PlayerNameProbe.java"
        probe.write_text(harness.replace("/* ACTUAL */", actual), encoding="utf-8")
        for command in ([JAVA / "javac.exe", "-encoding", "UTF-8", "-d", OUT, probe],
                        [JAVA / "java.exe", "-cp", OUT, "PlayerNameProbe", *font_characters()]):
            result = subprocess.run([str(x) for x in command], capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())


if __name__ == "__main__":
    unittest.main()
