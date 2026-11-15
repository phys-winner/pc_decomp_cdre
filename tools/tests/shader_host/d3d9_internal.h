/* Host-test stand-in for android/host/d3d9_internal.h. The ARM64 runtime header
 * cannot be compiled on x64. This supplies the types the shipped create path
 * and cdr_effect.c touch. It is not part of the APK. */
#ifndef VOID_D3D9_INTERNAL_H
#define VOID_D3D9_INTERNAL_H

#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

typedef void (*void_fn)(void);
typedef unsigned int GLenum;
typedef unsigned int GLuint;

typedef struct void_com_class {
    const char *name;
    int count;
    const void_fn *methods;
    uint32_t vtable;
} void_com_class;

typedef struct void_com_object {
    void_com_class *cls;
    uint32_t guest;
    int refs;
    void (*destroy)(struct void_com_object *);
} void_com_object;

typedef struct MOJOSHADER_parseData MOJOSHADER_parseData;
struct cdr_lib_shader;

typedef struct d3d_state {
    float vs_f[256][4];
    float ps_f[224][4];
    void *textures[20];
    void *vs;
    void *ps;
} d3d_state;

typedef struct d3d_device {
    void_com_object com;
    d3d_state st;
    int constants_dirty;
} d3d_device;

typedef struct d3d_shader {
    void_com_object com;
    d3d_device *dev;
    int pixel;
    uint8_t *bytecode;
    uint32_t size;
    const MOJOSHADER_parseData *parse;
    uint8_t *parse_code;
    uint32_t parse_size;
    GLuint gl_plain;
    char *source;
    uint32_t sampler_types;
    const struct cdr_lib_shader *lib;
    int owns_bytes;
} d3d_shader;

typedef struct { int unused; } d3d_texture;
typedef struct { int unused; } d3d_surface;
typedef struct { int unused; } d3d_buffer;
typedef struct { int unused; } d3d_query;
typedef struct { int unused; } d3d_native_format;

extern uint8_t *guest_mem;
extern uint32_t guest_bytes;
extern uint32_t g_eax, g_esp;

#define GPTR(p) (guest_mem + (uint32_t)(p))
#define MEM32(p) (*(uint32_t *)(guest_mem + (uint32_t)(p)))
#define ARG(i) MEM32(g_esp + 4u + 4u * (uint32_t)(i))
#define THIS_ ARG(0)
#define E_FAIL_ 0x80004005u

#define COM_METHOD(prefix, name, nargs) \
    static uint32_t prefix##_##name##_impl(void); \
    static void prefix##_##name(void) { uint32_t _r = prefix##_##name##_impl(); g_eax = _r; g_esp += 4u + 4u * (nargs); } \
    static uint32_t prefix##_##name##_impl(void)

int void_vm_readable(uint32_t address, uint32_t length);
void void_log(const char *fmt, ...);
uint32_t void_gstrdup(const char *s);
uint32_t void_com_wrap(void_com_object *object, void_com_class *cls, uint32_t extra_guest);
void *void_com_host(uint32_t guest);
uint32_t void_com_addref(void_com_object *object);
uint32_t void_com_release(void_com_object *object);
void d3d_ref_set(void **slot, void *object);
d3d_shader *d3d_shader_create(d3d_device *dev, int pixel, uint32_t bytecode);
d3d_shader *d3d_shader_from_library(d3d_device *dev, const struct cdr_lib_shader *lib);
uint32_t d3d_wrap_shader(d3d_shader *s);
uint32_t d3d_shader_bytecode_size(uint32_t va);

#endif
