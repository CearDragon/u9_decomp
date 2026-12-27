#ifndef D3C_59F2C0_H
#define D3C_59F2C0_H
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct GrVertex_D3c {                       // Glide vertex, 0x3c
    float x, y, z, r, g, b, ooz, a, oow;
    float tmu[6];
    bool GlideVertex_IsOnScreen();
};
struct Rgbx_D3c { unsigned char r, g, b, x; };
struct Pal_D3c { int _0; Rgbx_D3c c[256]; };
extern Pal_D3c *g_pal_1326364_D3c;
extern void (__stdcall *g_grConstantColorValue_D3c)(unsigned);       // AFC358
extern void (__stdcall *g_grDrawPoint_D3c)(const void *);            // AFC35C
struct Ev_59F2C0_D3c { int _0[5]; unsigned flags; int _18[2]; };
extern bool g_afc38c_D3c;
void __fastcall Glide_DrawPaletteTexture(short, short, unsigned char *);
void __fastcall Glide_ToggleDebugFlag(Ev_59F2C0_D3c);
#endif
