/* Opens the Vulkan loader the launcher asked for: libvulkan.so, or a Mesa
 * driver through adrenotools (libcdr_turnip.so / libvulkan_panfrost.so).
 * VK_NO_PROTOTYPES: every call goes through the returned GetInstanceProcAddr. */
#ifndef CDR_VK_LOADER_H
#define CDR_VK_LOADER_H
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>

#define CDR_TURNIP_LIBRARY "libcdr_turnip.so"

PFN_vkGetInstanceProcAddr cdr_vk_open(int kind, char *error, size_t error_size);
/* 1 when the mapped driver is the PanVK file we asked to load. */
int cdr_vk_panvk_mapped(void);
const char *cdr_vk_driver_label(int kind);

#endif
