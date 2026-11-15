package org.crashday.port.launcher;

import android.content.Context;
import java.util.List;

/** The launcher's measurement of the selected driver, for the game's choice between the converted
 *  texture cache and the original archives. In the launcher's package to read that measurement. */
public final class TextureGate {
    private TextureGate() { }

    /** Whether the selected renderer's driver samples every format in the target's requirement list;
     *  null when there is no measurement of that driver. */
    public static Boolean samples(Context context, String renderer, int target) {
        Spec spec = Spec.get(context);
        Spec.Mode mode = spec.mode(renderer != null ? renderer : spec.defaultMode);
        List<String> formats = target == TextureBackend.ASTC ? spec.astcFormats : spec.etc2Formats;
        if (mode == null || formats.isEmpty()) return null;
        return TextureFormats.supports(Launch.textureCaps(context, mode, mode.vulkanKind() ? null : Gpu.get(context)), formats);
    }
}
