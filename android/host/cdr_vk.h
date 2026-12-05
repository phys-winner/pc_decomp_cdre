/* Native Vulkan backend. The GLES functions call in here before any GL entry
 * when the launcher selected vulkan, turnip, or panvk. One d3d_state, two
 * backends. */
#ifndef CDR_VK_H
#define CDR_VK_H
#include <stddef.h>
#include <stdint.h>

struct d3d_device;
struct d3d_surface;
struct d3d_texture;
struct d3d_query;

/* Private usage bit for the scaled Vulkan scene depth, never a guest surface. */
#define CDR_VK_DEPTH_SOURCE_USAGE 0x40000000u
int cdr_vk_promote_ui(struct d3d_surface *src, struct d3d_surface *src_depth,
    struct d3d_surface *dst, struct d3d_surface *dst_depth, const uint32_t *sr, const uint32_t *dr, int copy_depth);
int cdr_vk_promote_depth(struct d3d_surface *src, const uint32_t *sr,
    struct d3d_surface *dst, const uint32_t *dr, int copy);

void cdr_vk_configure_ui(struct d3d_device *d, struct d3d_surface *scene, uint32_t percent);
void cdr_vk_ui_phase(int enabled);
int cdr_vk_init(void);
void cdr_vk_shutdown(void);
int cdr_vk_draw(struct d3d_device *d, uint32_t primitive, uint32_t start_vertex, uint32_t vertex_count,
    uint32_t prim_count, int indexed, uint32_t base_vertex, uint32_t start_index, uint32_t min_index,
    const void *up_vertices, uint32_t up_stride, const void *up_indices, int up_index32);
void cdr_vk_clear(struct d3d_device *d, uint32_t count, const int32_t *rects, uint32_t flags, uint32_t color,
    float z, uint32_t stencil);
int cdr_vk_blit_redirect_enabled(void);
void cdr_vk_note_blit_redirect(struct d3d_surface *src, struct d3d_surface *source,
    struct d3d_surface *dst, struct d3d_surface *target);
int cdr_vk_blit(struct d3d_surface *src, const uint32_t *sr, struct d3d_surface *dst, const uint32_t *dr, uint32_t filter);
void cdr_vk_read_surface(struct d3d_surface *src, uint32_t dst_mem, uint32_t dst_pitch);
int cdr_vk_read_rgba(struct d3d_surface *src, const uint32_t *rect, float *out);
void cdr_vk_fill(struct d3d_surface *dst, const uint32_t *rect, uint32_t color);
void cdr_vk_present(struct d3d_device *dev);
int cdr_vk_surface_create(struct d3d_surface *s);
void cdr_vk_surface_destroy(struct d3d_surface *s);
int cdr_vk_texture_create(struct d3d_texture *t);
void cdr_vk_texture_destroy(struct d3d_texture *t);
int cdr_vk_texture_upload_bc(struct d3d_texture *t, uint32_t face, uint32_t level, uint32_t x, uint32_t y,
    uint32_t w, uint32_t h, const uint8_t *bytes, uint32_t pitch);
void cdr_vk_texture_upload(struct d3d_texture *t, uint32_t face, uint32_t level, uint32_t x, uint32_t y,
    uint32_t w, uint32_t h, const void *texels, size_t bytes, int compressed);
void cdr_vk_surface_upload(struct d3d_surface *s, uint32_t x, uint32_t y, uint32_t w, uint32_t h,
    const void *texels, uint32_t pitch, size_t bytes);
void cdr_vk_generate_mips(struct d3d_texture *t);
void cdr_vk_query_event(struct d3d_query *q);
int cdr_vk_query_ready(struct d3d_query *q);
void cdr_vk_flush(void);

#endif
