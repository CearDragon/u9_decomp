#include "ver.h"
#include "render/directx6/DirectX6Rasterizer_74FA70.h"

struct Me_5907C0 { char _0[0x44]; int w, h; char _4c[4]; float f50; char _54[4]; float f58; char _5c[0x3fc615 - 0x5c - DX6_BASE]; char m_615; char _616[2]; float m[4][4]; };
// 5907C0 DirectX6Rasterizer::BuildProjectionMatrix: Fills the projection matrix: a W-buffer form with the far distance or a Z-buffer form with a fixed far value of 256000.
void DirectX6Rasterizer::BuildProjectionMatrix() {
    Me_5907C0 *t = (Me_5907C0 *)this;
    if (t->m_615) {
        float q = 1.0f / (t->f50 - 1.0f) - -1.0f;
        t->m[0][0] = 1.0f;
        t->m[0][1] = 0.0f;
        t->m[0][2] = 0.0f;
        t->m[0][3] = 0.0f;
        t->m[1][0] = 0.0f;
        t->m[1][1] = 1.0f;
        t->m[1][2] = 0.0f;
        t->m[1][3] = 0.0f;
        t->m[2][0] = 0.0f;
        t->m[2][1] = 0.0f;
        t->m[2][2] = q;
        t->m[2][3] = 1.0f;
        t->m[3][0] = 0.0f;
        t->m[3][1] = 0.0f;
        t->m[3][2] = 0.0f;
        t->m[3][3] = 1.0f;
    } else {
float a = 256000.0f - t->f58;
        t->m[0][0] = 2.0f / t->w;
        t->m[0][1] = 0.0f;
        t->m[0][2] = 0.0f;
        t->m[0][3] = 0.0f;
        t->m[1][0] = 0.0f;
        t->m[1][1] = 2.0f / t->h;
        t->m[1][2] = 0.0f;
        t->m[1][3] = 0.0f;
        t->m[2][0] = 0.0f;
        t->m[2][1] = 0.0f;
        t->m[2][2] = 256000.0f / a;
        t->m[2][3] = 1.0f;
        t->m[3][0] = 0.0f;
        t->m[3][1] = 0.0f;
        t->m[3][2] = -256000.0f / a;
        t->m[3][3] = 0.0f;
    }
}
#include "render/directx6/DirectX6Rasterizer_5907C0.h"
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct Img_N { char _0[4]; unsigned char b4, b5; char _6[8]; unsigned char be; };
struct TexMgr_41D0C0 { char *GetHeader(int); };
#if U9_VER < 119
// GetMipLevelRange was not virtual before 1.19 and was inlined here
struct Img_593F80 { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
#if U9_VER < 107
// 1.05: GetSkippedMipLevels, and all levels below it even if mip maps are off
inline int SkippedLevels_593F80(char *self, Img_593F80 *p) {
    if (self[0x5c] && p->h18 > 32 && p->w14 > 32) {
        int t = p->b8;
        int lim = *(int *)(self + 0x60);
        return t < lim ? t : lim;
    }
    return 0;
}
#endif
inline void MipLevelRange_593F80(char *self, void *pp, int *o1, int *o2) {
    Img_593F80 *p = (Img_593F80 *)pp;
#if U9_VER < 107
    *o1 = SkippedLevels_593F80(self, p);
    *o2 = p->b8 - *o1;
#else
    if (self[0x5c]) {
#if U9_VER >= 118
        if (p->h18 > 32 && p->w14 > 32) {
            int t = p->b8;
            int lim = *(int *)(self + 0x60);
            if (t >= lim) *o1 = lim; else *o1 = t;
        } else {
            *o1 = 0;
        }
#else                                   // fault of 1.07: the 0 for small textures is overwritten at once
        if (p->h18 <= 32 || p->w14 <= 32) *o1 = 0;
        int t = p->b8;
        int lim = *(int *)(self + 0x60);
        if (t >= lim) *o1 = lim; else *o1 = t;
#endif
        *o2 = p->b8 - *o1;
    } else {
        *o1 = 0;
        *o2 = 0;
    }
#endif
}
#define GetMipLevelRange(p, a, b) MipLevelRange_593F80((char *)this, p, a, b)
#endif
// 593F80 DirectX6Rasterizer::CreateTextureSurface: Creates a texture surface with mip levels in the given format, with palette and color key for 8-bit textures.
void *DirectX6Rasterizer::CreateTextureSurface(int id, int unused, PFx_N *fmt
#if U9_VER >= 105
    , char flag
#endif
    ) {
    if (m_661) return 0;
    Img_N *img = (Img_N *)((TexMgr_41D0C0 *)g_ActiveBitmapFlx_0084F7F4)->GetHeader(id);
    int lw = img->b4;
    int lh = img->b5;
    int o1, o2;
    void *surf;
#if U9_VER >= 107
    GetMipLevelRange(img, &o1, &o2);
#else
    o1 = SkippedLevels_593F80((char *)this, (Img_593F80 *)img);
    o2 = ((Img_593F80 *)img)->b8
#if U9_VER < 105
        - o1
#endif
        ;
#endif
    SDt_N d;
    memset(&d, 0, sizeof(d));
#if U9_VER < 107 && U9_VER >= 105
    o2 -= o1;
#endif
    d.size = sizeof(d);
#if U9_VER < 105        // no texture management by Direct3D; mip levels only if there are any
    d.flags = 0x1007;
    d.caps = 0x1000;
#endif
    d.w = 1 << (lw - o1);
    d.h = 1 << (lh - o1);
#if U9_VER >= 105
    if (flag) {
        d.caps2 = 0x10;
        d.caps = 0x1000;
    } else {
        d.caps2 = 0x800;
    }
    d.caps |= 0x400008;
    d.flags = 0x21007;
    d.mips = o2 + 1;
#else
    if (o2 > 0) {
        d.flags |= 0x20000;
        d.caps |= 0x400008;
        d.mips = o2 + 1;
    }
    d.caps2 = 0x10;
#endif
    memcpy(&d.pf, fmt, fmt->size);
    long hr = ((IDD_N *)m_3fc)->CreateSurface(&d, &surf, 0);
    if (DX_FAILED(hr)) {
        DirectX6_ReportError_5917A0(hr);
        return 0;
    }
    if (d.pf.bits == 8 && (d.pf.flags & 0x20)) {
        hr = ((IDDT_N *)surf)->SetPalette(m_610);
        if (DX_FAILED(hr)) {
            if (surf) {
                ((IDD_N *)surf)->Release();
                surf = 0;
            }
            DirectX6_ReportError_5917A0(hr);
            return 0;
        }
        if (!img->be) {
            hr = ((IDDT_N *)surf)->SetColorKey(8, (char *)this + 0x3fc658 - DX6_BASE);
            if (DX_FAILED(hr)) {
                if (surf) {
                    ((IDD_N *)surf)->Release();
                    surf = 0;
                }
                DirectX6_ReportError_5917A0(hr);
                return 0;
            }
        }
    }
    return surf;
}

/* Family of 0x590980 (1002 B): 2 members byte-matched from one template
 * (famgen.py; template 590980.cpp). Shared declarations first. */
#define FAMIMM(off, v) (v)
struct Vert { float x, y, z; char pad[0x1c]; int f28; };
struct Obj49 { char pad[0x10]; unsigned f10; char p2[4]; unsigned f18; };
struct Box { char en; char p[3]; float minx, maxx, minz, maxz; };
struct VBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
#if U9_VER >= 118
    virtual void v31();
#endif
    virtual void vf80(Vert *a, Vert *b, Vert *c, float f);
    int DrawTriangle(Vert *a, Vert *b, Vert *c, unsigned f);
};
int VBase::DrawTriangle(Vert *, Vert *, Vert *, unsigned) { return 0; }

extern float g_C_590980;
struct C590980 : VBase {
    char pad4[0x4c];
    float f50, f54, f58;
    char pad5[0x49cd4 - 0x5c];
    Obj49 *obj; int pad6;
    unsigned flags;
    int Fn(Vert *a1, Vert *a2, Vert *a3, unsigned a4);
};
#define POINT(p) \
    if (p->y < g_C_590980) { \
        if (p->x < bx->minx) c0++; \
        if (p->x > bx->maxx) c1++; \
        if (p->z < bx->minz) c2++; \
        if (p->z > bx->maxz) c3++; \
        c4++; \
    } else { \
        if (p->x >= bx->minx) c0++; \
        if (p->x <= bx->maxx) c1++; \
        if (p->z >= bx->minz) c2++; \
        if (p->z <= bx->maxz) c3++; \
        if (p->y <= zl) c4++; \
        if (p->y >= f58) c5++; \
    }
// 590980 DirectX6Rasterizer::DrawTriangle: Draws a triangle through the base method; if that wants clipping, tests again with the guard band and draws unclipped if possible. Returns the planes that still need clipping, 0 = done.
int C590980::Fn(Vert *a1, Vert *a2, Vert *a3, unsigned a4) {
    unsigned f = 0;
    int c0 = 0, c1 = 0, c2 = 0, c3 = 0, c4 = 0, c5 = 0;
    float c18 = 255.0f;
    int r = DrawTriangle(a1, a2, a3, a4);
    Box *bx = (Box *)((char *)this + 0x3fc6e4 - STAGE1_BASE);
    if (!r || !bx->en) return r;
    float zl = (a4 & 0x20) ? f50 : f54;
    POINT(a1)
    POINT(a2)
    POINT(a3)
    if (!(c0 && c1 && c2 && c3 && c4 && c5)) return 0;
    if (c0 != 3) f |= 1;
    if (c1 != 3) f |= 2;
    if (c2 != 3) f |= 4;
    if (c3 != 3) f |= 8;
    if (c4 != 3) f |= 0x20;
    if (c5 != 3) f |= 0x10;
    if (f) return r;
    if (a1->f28) flags |= 0x10; else flags &= ~0x10;
    if (flags & 0xe) {
        flags &= ~0x10;
        if (flags & 2) c18 = -1.0f;
        else if (flags & 4) c18 = (float)obj->f18;
    } else {
        if (obj->f10 & 0x10) flags &= ~0x10;
    }
    vf80(a1, a2, a3, c18);
    return 0;
}
float g_C_590980;

extern float g_C_59B210;
struct C59B210 : VBase {
    char pad4[0x4c];
    float f50, f54, f58;
    char pad5[0x49cd4 - 0x5c];
    Obj49 *obj; int pad6;
    unsigned flags;
    int Fn(Vert *a1, Vert *a2, Vert *a3, unsigned a4);
};
#define POINT(p) \
    if (p->y < g_C_59B210) { \
        if (p->x < bx->minx) c0++; \
        if (p->x > bx->maxx) c1++; \
        if (p->z < bx->minz) c2++; \
        if (p->z > bx->maxz) c3++; \
        c4++; \
    } else { \
        if (p->x >= bx->minx) c0++; \
        if (p->x <= bx->maxx) c1++; \
        if (p->z >= bx->minz) c2++; \
        if (p->z <= bx->maxz) c3++; \
        if (p->y <= zl) c4++; \
        if (p->y >= f58) c5++; \
    }
// 59B210 DirectX7Rasterizer::DrawTriangle: Draws a triangle through the base method; if that wants clipping, tests again with the guard band and draws unclipped if possible. Returns the planes that still need clipping, 0 = done.
int C59B210::Fn(Vert *a1, Vert *a2, Vert *a3, unsigned a4) {
    unsigned f = 0;
    int c0 = 0, c1 = 0, c2 = 0, c3 = 0, c4 = 0, c5 = 0;
    float c18 = 255.0f;
    int r = DrawTriangle(a1, a2, a3, a4);
    Box *bx = (Box *)((char *)this + 0x3fc560);
    if (!r || !bx->en) return r;
    float zl = (a4 & 0x20) ? f50 : f54;
    POINT(a1)
    POINT(a2)
    POINT(a3)
    if (!(c0 && c1 && c2 && c3 && c4 && c5)) return 0;
    if (c0 != 3) f |= 1;
    if (c1 != 3) f |= 2;
    if (c2 != 3) f |= 4;
    if (c3 != 3) f |= 8;
    if (c4 != 3) f |= 0x20;
    if (c5 != 3) f |= 0x10;
    if (f) return r;
    if (a1->f28) flags |= 0x10; else flags &= ~0x10;
    if (flags & 0xe) {
        flags &= ~0x10;
        if (flags & 2) c18 = -1.0f;
        else if (flags & 4) c18 = (float)obj->f18;
    } else {
        if (obj->f10 & 0x10) flags &= ~0x10;
    }
    vf80(a1, a2, a3, c18);
    return 0;
}
float g_C_59B210;
