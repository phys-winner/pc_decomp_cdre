#define VK_NO_PROTOTYPES 1
#include "cdr_vk_loader.h"
#include "cdr_renderer.h"
#include "host.h"
#include "../launcher/native/panvk_identity.h"
#include "../launcher/native/replacements/vulkan_driver.h"
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/system_properties.h>
#include <unistd.h>

static char library_dir[600];
static char opened_driver[900];

const char *cdr_vk_driver_label(int kind)
{
    return kind == 1 ? "Turnip" : kind == 2 ? "PanVK" : "system";
}

static const char *custom_driver(int kind)
{
    const char *path = getenv(kind == 2 ? "PORT_PANVK_DRIVER" : "PORT_TURNIP_DRIVER");
    return path && path[0] ? path : NULL;
}

static void native_dir(char *out, size_t size)
{
    const char *env = getenv("PORT_NATIVE_DIR");
    if (env && env[0]) { snprintf(out, size, "%s", env); return; }
    FILE *maps = fopen("/proc/self/maps", "re");
    out[0] = 0;
    if (!maps) return;
    char line[1024];
    while (fgets(line, sizeof line, maps)) {
        char *path = strchr(line, '/');
        if (!path) continue;
        path[strcspn(path, "\r\n")] = 0;
        char *base = strrchr(path, '/');
        if (!base || strcmp(base + 1, "libcrashday.so")) continue;
        snprintf(out, size, "%.*s", (int)(base - path), path);
        break;
    }
    fclose(maps);
}

static void gpu_model(char *out, size_t size)
{
    out[0] = 0;
    FILE *f = fopen("/sys/class/kgsl/kgsl-3d0/gpu_model", "r");
    if (!f) return;
    if (!fgets(out, (int)size, f)) out[0] = 0;
    fclose(f);
    out[strcspn(out, "\r\n")] = 0;
}

static int mesa_name(const char *name)
{
    static const char *const prefixes[] = { "TU_", "FD_", "IR3_", "PAN_", "PANVK_", "MESA_", "VK_" };
    for (size_t i = 0; i < sizeof prefixes / sizeof *prefixes; ++i)
        if (!strncmp(name, prefixes[i], strlen(prefixes[i]))) return 1;
    return 0;
}

static void environment_file(const char *path)
{
    FILE *in = fopen(path, "r");
    if (!in) return;
    char line[512];
    while (fgets(line, sizeof line, in)) {
        line[strcspn(line, "\r\n")] = 0;
        char *value = strchr(line, '=');
        if (line[0] == '#' || !value || value == line) continue;
        *value++ = 0;
        if (!mesa_name(line)) continue;
        setenv(line, value, 1);
        void_log("[vk] %s: %s=%s", path, line, value);
    }
    fclose(in);
}

static void driver_environment(int kind)
{
    if (kind == 1) {
        char model[64];
        gpu_model(model, sizeof model);
        if (!strncmp(model, "Adreno6", 7)) {
            setenv("TU_DEBUG", "sysmem", 0);
            void_log("[vk] %s: TU_DEBUG=%s", model, getenv("TU_DEBUG"));
        }
    } else if (kind == 2) {
        char product[PROP_VALUE_MAX] = "";
        __system_property_get("ro.product.device", product);
        if (!strcmp(product, "TB373FU") || !strcmp(product, "begonia")) setenv("MESA_GRALLOC_LINEAR", "1", 0);
    }
    const char *cache = void_cache_dir();
    if (cache && cache[0]) {
        char folder[700];
        snprintf(folder, sizeof folder, "%s/mesa", cache);
        mkdir(folder, 0700);
        setenv("MESA_SHADER_CACHE_DIR", folder, 0);
    }
    char base[600];
    snprintf(base, sizeof base, "%s", void_data_dir());
    char *slash = strrchr(base, '/');
    if (!slash) return;
    static const char *const names[] = { "/turnip.env", "/vulkan.env" };
    for (int i = 0; i < 2; ++i) {
        if (i == 0 && kind != 1) continue;
        snprintf(slash, sizeof base - (size_t)(slash - base), "%s", names[i]);
        environment_file(base);
    }
}

PFN_vkGetInstanceProcAddr cdr_vk_open(int kind, char *error, size_t error_size)
{
    opened_driver[0] = 0;
    native_dir(library_dir, sizeof library_dir);
    if (kind == 0) {
        PFN_vkGetInstanceProcAddr get = port_open_system_vulkan();
        if (!get) snprintf(error, error_size, "System Vulkan loader unavailable");
        return get;
    }
    const char *label = cdr_vk_driver_label(kind);
    if (!library_dir[0]) { snprintf(error, error_size, "%s: no native library folder", label); return NULL; }
    const char *custom = custom_driver(kind);
    if (kind == 2) {
        const char *page = port_panvk_page_size_error(custom == NULL);
        if (page) { snprintf(error, error_size, "%s", page); return NULL; }
    }
    const char *file = kind == 2 ? PORT_PANVK_DRIVER : CDR_TURNIP_LIBRARY;
    if (custom) {
        const char *slash = strrchr(custom, '/');
        if (custom[0] != '/' || !slash || !slash[1]) { snprintf(error, error_size, "%s: %s is no file path", label, custom); return NULL; }
        if (access(custom, R_OK)) { snprintf(error, error_size, "%s: %s cannot be read", label, custom); return NULL; }
    }
    driver_environment(kind);
    PFN_vkGetInstanceProcAddr get = port_open_vulkan_driver(library_dir, custom ? custom : file, error, error_size);
    if (!get) return NULL;
    if (custom) snprintf(opened_driver, sizeof opened_driver, "%s", custom);
    else snprintf(opened_driver, sizeof opened_driver, "%s/%s", library_dir, file);
    void_log("[vk] %s driver %s", label, opened_driver);
    return get;
}

int cdr_vk_panvk_mapped(void)
{
    if (opened_driver[0]) return port_panvk_mapped(opened_driver);
    char path[900];
    const char *custom = custom_driver(2);
    if (custom) snprintf(path, sizeof path, "%s", custom);
    else snprintf(path, sizeof path, "%s/%s", library_dir, PORT_PANVK_DRIVER);
    return port_panvk_mapped(path);
}
