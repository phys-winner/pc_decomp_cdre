package org.crashday.port;

import android.content.Context;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.StandardCopyOption;
import java.util.UUID;

final class ProfileStorage {
    private static final File ROOT = new File("/sdcard/Crashday");

    static String profileName(Context context) {
        String profile = context instanceof android.app.Activity
            ? ((android.app.Activity) context).getIntent().getStringExtra("userdata") : null;
        return profile != null && profile.matches("userdata-[A-Za-z0-9_]+") ? profile : "userdata";
    }

    static File profile(Context context) {
        return new File(ROOT, profileName(context));
    }

    static String validPlayerName(String text) {
        for (int i = 0; i < text.length();) {
            int point = text.codePointAt(i);
            if (Character.isISOControl(point) || Character.getType(point) == Character.FORMAT ||
                Character.getType(point) == Character.LINE_SEPARATOR || Character.getType(point) == Character.PARAGRAPH_SEPARATOR ||
                point >= 0xD800 && point <= 0xDFFF) return null;
            i += Character.charCount(point);
        }
        String value = text.trim();
        if (value.isEmpty() || value.codePointCount(0, value.length()) > 32 ||
            value.getBytes(java.nio.charset.StandardCharsets.UTF_8).length > 63) return null;
        return value;
    }

    /** No name of the player's own: empty, or the "LAN %04X" fallback of android/host/steam.c. */
    static boolean isDefaultPlayerName(String name) {
        return name.trim().isEmpty() || name.trim().matches("LAN [0-9A-F]{4}");
    }

    /**
     * Why the game cannot show a typed name: "empty", "characters", "long", or null for a good one.
     * The characters are those of the game's own font table (content/fonts/ctable.cnv). The game additionally
     * reads '\\' as a colour code and replaces '|', so a name with them would look different from the typed one.
     */
    static String playerNameProblem(String text) {
        String value = normalizePlayerName(text);
        if (value.isEmpty()) return "empty";
        for (int i = 0; i < value.length(); ++i) {
            char c = value.charAt(i);
            if (c == '\\' || c == '|' || !(c >= 0x20 && c <= 0x7E || c >= 0xBF && c <= 0xFF || c >= 0x410 && c <= 0x44F ||
                "\u00A1\u00A3\u00A9\u00B0\u0104\u0105\u0106\u0107\u0118\u0119\u011E\u011F\u0130\u0131\u0141\u0142\u0143\u0144\u0150\u0151\u015A\u015B\u015E\u015F\u0170\u0171\u0179\u017A\u017B\u017C\u0401\u0451\u2019"
                    .indexOf(c) >= 0)) return "characters";
        }
        return validPlayerName(value) == null ? "long" : null;
    }

    /** A letter typed as a base and a combining mark becomes the single character the game font has. */
    static String normalizePlayerName(String text) {
        return java.text.Normalizer.normalize(text, java.text.Normalizer.Form.NFC).trim();
    }

    static String playerName(Context context) throws IOException {
        File file = new File(profile(context), "player-name");
        if (!file.exists()) return "";
        if (file.length() > 63) throw new IOException("Invalid player name size");
        String value = java.nio.charset.StandardCharsets.UTF_8.newDecoder()
            .decode(java.nio.ByteBuffer.wrap(Files.readAllBytes(file.toPath()))).toString();
        if (validPlayerName(value) == null) throw new IOException("Invalid player name");
        return value;
    }

    static void savePlayerName(Context context, String value) throws IOException {
        value = validPlayerName(value);
        if (value == null) throw new IOException("Invalid player name");
        File directory = profile(context);
        File temporary = File.createTempFile("player-name-", ".tmp", directory);
        try {
            try (FileOutputStream stream = new FileOutputStream(temporary)) {
                stream.write(value.getBytes(java.nio.charset.StandardCharsets.UTF_8));
                stream.getFD().sync();
            }
            Files.move(temporary.toPath(), new File(directory, "player-name").toPath(),
                StandardCopyOption.ATOMIC_MOVE, StandardCopyOption.REPLACE_EXISTING);
        } finally { temporary.delete(); }
    }

    static int migrate(Context context) throws IOException {
        String name = profileName(context);
        File destination = profile(context);
        if (!destination.isDirectory() && !destination.mkdirs())
            throw new IOException("Cannot create profile directory");
        File external = context.getExternalFilesDir(null);
        File source = external == null ? null : new File(external, name);
        if (source == null || !source.isDirectory()) return 0;
        int copied = copyMissing(source, source, destination);
        android.util.Log.i("Crashday", "Profile " + name + ": copied " + copied + " missing files; legacy data retained");
        return copied;
    }

    private static int copyMissing(File root, File source, File destination) throws IOException {
        File[] children = source.listFiles();
        if (children == null) throw new IOException("Cannot read legacy profile");
        int copied = 0;
        for (File child : children) {
            File target = new File(destination, child.getName());
            if (child.isDirectory()) {
                if (target.exists() && !target.isDirectory()) continue;
                if (!target.isDirectory() && !target.mkdirs()) throw new IOException("Cannot create migrated directory");
                copied += copyMissing(root, child, target);
                continue;
            }
            if (target.exists()) continue;
            File temporary = new File(destination, child.getName() + ".migrate-" + UUID.randomUUID());
            copyFile(child, temporary);
            Files.move(temporary.toPath(), target.toPath(), StandardCopyOption.ATOMIC_MOVE);
            ++copied;
        }
        return copied;
    }

    private static void copyFile(File source, File destination) throws IOException {
        byte[] buffer = new byte[65536];
        try (FileInputStream in = new FileInputStream(source);
             FileOutputStream out = new FileOutputStream(destination)) {
            for (int read; (read = in.read(buffer)) >= 0; ) out.write(buffer, 0, read);
            out.getFD().sync();
        }
    }
}
