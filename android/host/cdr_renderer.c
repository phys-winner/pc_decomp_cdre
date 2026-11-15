#include "cdr_renderer.h"
#include <stdlib.h>
#include <string.h>

static const char *renderer_env(void)
{
    const char *r = getenv("CRASHDAY_RENDERER");
    return r && r[0] ? r : "gles";
}

int cdr_renderer_kind(void)
{
    const char *r = renderer_env();
    if (!strcmp(r, "gles")) return 0;
    if (!strcmp(r, "vulkan") || !strcmp(r, "turnip") || !strcmp(r, "panvk")) return 1;
    if (!strncmp(r, "vulkan-", 7)) return 1;
    return -1;
}

int cdr_renderer_is_vulkan(void) { return cdr_renderer_kind() == 1; }

int cdr_vulkan_driver_kind(void)
{
    const char *d = getenv("CRASHDAY_VULKAN_DRIVER");
    const char *r = d && d[0] ? d : renderer_env();
    if (!strcmp(r, "turnip") || !strcmp(r, "vulkan-turnip")) return 1;
    if (!strcmp(r, "panvk") || !strcmp(r, "vulkan-panvk")) return 2;
    return 0;
}

int cdr_renderer_loads_dxvk(void) { return 0; }

const char *cdr_renderer_id(void)
{
    if (cdr_renderer_kind() < 0) return "rejected";
    if (!cdr_renderer_is_vulkan()) return "gles";
    int d = cdr_vulkan_driver_kind();
    return d == 1 ? "turnip" : d == 2 ? "panvk" : "vulkan";
}
