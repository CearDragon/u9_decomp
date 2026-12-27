#ifndef D3C_5A20E0_H
#define D3C_5A20E0_H
#include "ver.h"
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_5A20E0_D3c { float x, y, z; };
struct Mtx_5A20E0_D3c { void TransformPointTo(const V3_5A20E0_D3c *, V3_5A20E0_D3c *); };
struct Ent_5A20E0_D3c { int idx; unsigned char r, g, b, a; V3_5A20E0_D3c n; float u, v; };
struct Face_5A20E0_D3c {
    Ent_5A20E0_D3c e[3];
    unsigned flags;            // 0x54
    int _58;
    Face_5A20E0_D3c *mat;      // 0x5c
    char flag3() const { return (char)(flags >> 3) & 1; }
    char flag17() const { return (char)(flags >> 17) & 1; }
};
struct Vert_5A20E0_D3c { V3_5A20E0_D3c p; V3_5A20E0_D3c n; };       // 0x18
struct Out_5A20E0_D3c { float x, y, z, r, g, b, u, v, w; };         // 0x24
struct Col_5A20E0_D3c { unsigned b : 8, g : 8, r : 8, a : 8; };   // 0xAARRGGBB, passed by value
struct Surf_5A20E0_D3c { char _0[0x43c]; int w43c; };
struct View_5A20E0_D3c {
    char _0[8];
    float f8, fc;
    char _10[0x34];
    Mtx_5A20E0_D3c m44;
    char _45[0xa4 - 0x45];
    float fa4, fa8;
    char _ac[0x114 - 0xac];
    Surf_5A20E0_D3c *p114;
};
void __fastcall SoftTile_SetTargetSize_5181F0(int, int);
void __fastcall SoftTile_SetBackgroundSize_519030(int, int);
void __fastcall SoftTile_SetPixelDoubling_518FB0(int, int);
void __fastcall SoftTile_SetBytesPerPixel_518EC0(int);
extern int g_131c6c0_D3c;
extern int g_afc3d0_D3c[31];
extern int g_afc5d8_D3c[41];
extern int g_afc3ac_D3c;
extern float g_afc3a8_D3c;
struct Pt_5A3180_D3c { int x, y; Pt_5A3180_D3c *next; };
extern Pt_5A3180_D3c *g_afc450_D3c;
extern Pt_5A3180_D3c g_afc454_D3c[3];
struct Soft_5A20E0_D3c {       // software renderer, class 0074FE30
    void *vt;
    int m_4;
    char _8[8];
    View_5A20E0_D3c *m_10;
    char _14[0x49ce8 - 0x14 + OVERBRIGHT_BASE];
    int m_49ce8, m_49cec, m_49cf0;
    char _49cf4[0x49d10 - 0x49cf4];
    int m_49d10;
    void SetScreenSize(int, int);
    void AttachView(View_5A20E0_D3c *);
    void DrawFace(const Face_5A20E0_D3c *, const Vert_5A20E0_D3c *);
    void DrawThickLine(float, float, float, float, Col_5A20E0_D3c);
    void EmitTriangle(float *, float *, float *);
};
void SoftRaster_ResetClipPoints();
#endif
