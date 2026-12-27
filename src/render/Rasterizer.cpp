#include "ver.h"
#include "render/Rasterizer_74F840.h"

/* Rasterizer_74F840: 16 methods byte-matched by a class worker (E9_sonnet); model in include/cls/Rasterizer_74F840.h */
/* ---- all ---- */
/* ---- 00585C40 ---- */
// 585C40 Rasterizer::SetDisplayMode: Stores width, height and a third value (color depth) of the screen.
void Rasterizer_74F840::SetDisplayMode(int a, int b, int c) { m_44 = a; m_48 = b; m_4c = c; }

/* ---- 00585C60 ---- */
// 585C60 Rasterizer::GetGamma: Gives the brightness of the three colors, always 1.0 here.
void Rasterizer_74F840::GetGamma(float *a, float *b, float *c) { *a = 1.0f; *b = 1.0f; *c = 1.0f; }

/* ---- 00585A80 ---- */
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// 585A80 Rasterizer::Rasterizer: Constructor: clears the material lists, the distance lists and all counters; color white, fade width 128.
Rasterizer_74F840::Rasterizer_74F840()
{
    m_04 = 0; m_08 = 0; m_0c = 0; m_10 = 0; m_14 = 0; m_18 = 0; m_1c = 0; m_20 = 0; m_24 = 0;
    m_28 = 0;
    m_38 = 0;
    m_3c = 0xffff00;
    m_40 = 0;
    m_49cbc = 0; m_49cc4 = 0; m_49cc0 = 0; m_49cb8 = 0; m_49cb0 = 0; m_49cb4 = 0; m_49cac = 0;
    m_49cd4 = 0;
#if U9_VER < 107
    m_overbright = 0;
#endif
    m_49ce4 = 0;
    memset(a_b06c, 0, sizeof a_b06c);
    memset(a_dc6c, 0, sizeof a_dc6c);
    memset(a_6c, 0, sizeof a_6c);
#if U9_VER < 107
    memset(a_overbright, 0, sizeof a_overbright);
#endif
    memset(a_ed9c, 0, sizeof a_ed9c);
    memset(a_4971c, 0, sizeof a_4971c);
    m_49ccc = 0;
    m_29 = 0;
    m_2c = 0; m_30 = 0;
    m_68 = 0;
    m_34 = 128.0f;
}

/* ---- 00585B90_2 ---- */
// 585B90 Rasterizer::SetFadeDistance: Sets the distance at which everything has faded out; 0 switches the fading off.
void Rasterizer_74F840::SetFadeDistance(float x)
{
    if (x != m_2c) {
        float d = x - m_34;
        m_2c = x;
        m_30 = d;
        if (x == 0.0f) m_29 = 0; else m_29 = 1;
    }
}

/* ---- 00585BD0_2 ---- */
// 585BD0 Rasterizer::SetFadeWidth: Sets how long before the fade distance the fading starts; 0 switches the fading off.
void Rasterizer_74F840::SetFadeWidth(float x)
{
    if (x != m_34) {
        float d = m_2c - x;
        m_34 = x;
        m_30 = d;
        if (x == 0.0f) m_29 = 0; else m_29 = 1;
    }
}

/* ---- 00587E30 ---- */
// 587E30 Rasterizer::InsertSorted: Inserts a polygon into a binary tree ordered by distance.
void Rasterizer_74F840::InsertSorted(TNode **root, TNode *n)
{
    TNode *cur = *root;
    if (!cur) { *root = n; return; }
    while (cur) {
        if (n->key < cur->key) {
            if (!cur->l) { cur->l = n; return; }
            cur = cur->l;
        } else {
            if (!cur->r) { cur->r = n; return; }
            cur = cur->r;
        }
    }
}

/* ---- 005868D0 ---- */
// 5868D0 Rasterizer::FlushQueues: Draws the queued lists chosen by the bits of the argument (1 solid, 2 translucent, 4 lines, 8 2D) and the overbright list, then resets the counters.
void Rasterizer_74F840::FlushQueues(u8 f)
{
    if (f & 1) FlushSolid();
    if (f & 4) FlushLines();
    if (f & 2) FlushTranslucent();
    if (f & 8) Flush2D();
    FlushOverbright();
    m_49cb8 = 0;
    m_49cc0 = 0;
    m_49cd4 = 0;
}

/* ---- 00586820_2 ---- */
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// 586820 Rasterizer::SetFillMode: Switches untextured drawing: 0 off, 1 black, 2 with the given color; returns the mode before.
int Rasterizer_74F840::SetFillMode(int mode, int *p)
{
    int old = m_40;
    m_40 = mode;
    switch (mode) {
    case 0:
        break;
    case 1: {
        m_3c = 0xff000000;
        int i;
#if U9_VER >= 105
        Ent *e = (Ent *)a_6c;
#else
#define e ((Ent *)a_6c)
#endif
        for (i = 0; i < m_49cac; i++) {
            if (e[i].w8 == -1) {
                m_49cd4 = &e[i];
                return old;
            }
        }
        if (m_49cac < 0x400) {
            m_49cd4 = &e[m_49cac];
            m_49cac++;
            memset(m_49cd4, 0, sizeof(Ent));
            m_49cd4->w8 = -1;
        }
        break;
    }
    case 2:
        if (p)
            m_3c = *p;
        break;
    }
    return old;
}

#undef e
/* ---- 00586E60_2 ---- */
extern "C" int __cdecl atexit(void (__cdecl *)(void));
static void __cdecl tcf1_8(void) {}
static void __cdecl tcf2_8(void) {}
// 586E60 Rasterizer::DrawClippedWorldLine: Transforms two world points to the camera and draws the line with clipping.
void Rasterizer_74F840::DrawClippedWorldLine(float *a, float *b, int c, int d)
{
    if (!(g_aea37c & 1)) { g_aea37c |= 1; atexit(tcf1_8); }
    if (!(g_aea37c & 2)) { g_aea37c |= 2; atexit(tcf2_8); }
    Sub44 *p = (Sub44 *)((char *)m_10 + 0x44);
    p->TransformPointTo(a, &g_aea298);
    p->TransformPointTo(b, &g_aea2a8);
    vf074(&g_aea298, &g_aea2a8, c, d);
}

/* ---- 00586AA0 ---- */
extern "C" int __cdecl atexit(void (__cdecl *)(void));
static void __cdecl tcf1_9(void) {}
static void __cdecl tcf2_9(void) {}
// 586AA0 Rasterizer::DrawCameraLine: Projects two camera points to the screen and draws the line with DrawScreenLine.
void Rasterizer_74F840::DrawCameraLine(V3 *a, V3 *b, int c)
{
    if (!(g_af4144 & 1)) { g_af4144 |= 1; atexit(tcf1_9); }
    if (!(g_af4144 & 2)) { g_af4144 |= 2; atexit(tcf2_9); }
    g_af4138 = *a;
    g_aea4a0 = *b;
    if (g_af4138.y == 0.0f) g_af4138.y = 0.0625f;
    if (g_aea4a0.y == 0.0f) g_aea4a0.y = 0.0625f;
    g_af4138.x = m_10->f8 * g_af4138.x / g_af4138.y + m_10->fa4;
    g_af4138.z = m_10->fa8 - m_10->fc * g_af4138.z / g_af4138.y;
    g_aea4a0.x = m_10->f8 * g_aea4a0.x / g_aea4a0.y + m_10->fa4;
    g_aea4a0.z = m_10->fa8 - m_10->fc * g_aea4a0.z / g_aea4a0.y;
    DrawScreenLine(&g_af4138, &g_aea4a0, c);
}

/* ---- 00586940_2 ---- */
extern "C" int __cdecl atexit(void (__cdecl *)(void));
static void __cdecl tcf1_10(void) {}
static void __cdecl tcf2_10(void) {}
// 586940 Rasterizer::DrawWorldLine: Transforms two world points to the screen and draws the line with DrawScreenLine.
void Rasterizer_74F840::DrawWorldLine(float *a, float *b, int c)
{
    if (!(g_aea25c & 1)) { g_aea25c |= 1; atexit(tcf1_10); }
    if (!(g_aea25c & 2)) { g_aea25c |= 2; atexit(tcf2_10); }
    ((Sub44 *)((char *)m_10 + 0x44))->TransformPointTo(a, &g_aea2f0);
    ((Sub44 *)((char *)m_10 + 0x44))->TransformPointTo(b, &g_aea370);
    if (g_aea2f0.y == 0.0f) g_aea2f0.y = 0.0625f;
    if (g_aea370.y == 0.0f) g_aea370.y = 0.0625f;
    g_aea2f0.x = m_10->f8 * g_aea2f0.x / g_aea2f0.y + m_10->fa4;
    g_aea2f0.z = m_10->fa8 - m_10->fc * g_aea2f0.z / g_aea2f0.y;
    g_aea370.x = m_10->f8 * g_aea370.x / g_aea370.y + m_10->fa4;
    g_aea370.z = m_10->fa8 - m_10->fc * g_aea370.z / g_aea370.y;
    DrawScreenLine(&g_aea2f0, &g_aea370, c);
}

/* ---- 00588620 ---- */
extern "C" int __cdecl atexit(void (__cdecl *)(void));
static void __cdecl tcf1_11(void) {}
static void __cdecl tcf2_11(void) {}
static void __cdecl tcf3_11(void) {}
// 588620 Rasterizer::DrawClippedWorldTriangle: Transforms three world points to the camera and draws the triangle with clipping.
void Rasterizer_74F840::DrawClippedWorldTriangle(float *a, float *b, float *c, int d)
{
    if (!(g_aea49c & 1)) { g_aea49c |= 1; atexit(tcf1_11); }
    if (!(g_aea49c & 2)) { g_aea49c |= 2; atexit(tcf2_11); }
    if (!(g_aea49c & 4)) { g_aea49c |= 4; atexit(tcf3_11); }
    Sub44 *p = (Sub44 *)((char *)m_10 + 0x44);
    g_aea260 = *(S13 *)a;
    g_af4100 = *(S13 *)b;
    g_aea388 = *(S13 *)c;
    p->TransformPointTo(a, &g_aea260);
    p->TransformPointTo(b, &g_af4100);
    p->TransformPointTo(c, &g_aea388);
    vf05C(&g_aea260, &g_af4100, &g_aea388, d);
}

/* ---- 005880C0 ---- */
extern "C" int __cdecl atexit(void (__cdecl *)(void));
static void __cdecl tcf1_12(void) {}
static void __cdecl tcf2_12(void) {}
static void __cdecl tcf3_12(void) {}
// 5880C0 Rasterizer::DrawCameraTriangle: Projects three camera points to the screen and draws the triangle with DrawTriangle; changes a zero depth of the input to 1/16.
void Rasterizer_74F840::DrawCameraTriangle(S13 *a, S13 *b, S13 *c, int d)
{
    if (!(g_aea3c0 & 1)) { g_aea3c0 |= 1; atexit(tcf1_12); }
    if (!(g_aea3c0 & 2)) { g_aea3c0 |= 2; atexit(tcf2_12); }
    if (!(g_aea3c0 & 4)) { g_aea3c0 |= 4; atexit(tcf3_12); }
    g_aea3e0 = *a;
    g_aea418 = *b;
    g_aea338 = *c;
    if (a->y == 0.0f) a->y = 0.0625f;
    if (b->y == 0.0f) b->y = 0.0625f;
    if (c->y == 0.0f) c->y = 0.0625f;
    g_aea3e0.x = m_10->f8 * a->x / a->y + m_10->fa4;
    g_aea3e0.z = m_10->fa8 - a->z * m_10->fc / a->y;
    g_aea418.x = m_10->f8 * b->x / b->y + m_10->fa4;
    g_aea418.z = m_10->fa8 - b->z * m_10->fc / b->y;
    g_aea338.x = m_10->f8 * c->x / c->y + m_10->fa4;
    g_aea338.z = m_10->fa8 - c->z * m_10->fc / c->y;
    vf054(&g_aea3e0, &g_aea418, &g_aea338, d);
}

/* ---- 00587E80 ---- */
extern "C" int __cdecl atexit(void (__cdecl *)(void));
static void __cdecl tcf1_13(void) {}
static void __cdecl tcf2_13(void) {}
static void __cdecl tcf3_13(void) {}
// 587E80 Rasterizer::DrawWorldTriangle: Transforms three world points to the camera and to the screen and draws the triangle with DrawTriangle.
void Rasterizer_74F840::DrawWorldTriangle(float *a, float *b, float *c, int d)
{
    if (!(g_aea3bc & 1)) { g_aea3bc |= 1; atexit(tcf1_13); }
    if (!(g_aea3bc & 2)) { g_aea3bc |= 2; atexit(tcf2_13); }
    if (!(g_aea3bc & 4)) { g_aea3bc |= 4; atexit(tcf3_13); }
    g_aea2b8 = *(S13 *)a;
    g_aea468 = *(S13 *)b;
    g_aea300 = *(S13 *)c;
    ((Sub44 *)((char *)m_10 + 0x44))->TransformPointTo(a, &g_aea2b8);
    ((Sub44 *)((char *)m_10 + 0x44))->TransformPointTo(b, &g_aea468);
    ((Sub44 *)((char *)m_10 + 0x44))->TransformPointTo(c, &g_aea300);
    if (g_aea2b8.y == 0.0f) g_aea2b8.y = 0.0625f;
    if (g_aea468.y == 0.0f) g_aea468.y = 0.0625f;
    if (g_aea300.y == 0.0f) g_aea300.y = 0.0625f;
    g_aea2b8.x = m_10->f8 * g_aea2b8.x / g_aea2b8.y + m_10->fa4;
    g_aea2b8.z = m_10->fa8 - m_10->fc * g_aea2b8.z / g_aea2b8.y;
    g_aea468.x = m_10->f8 * g_aea468.x / g_aea468.y + m_10->fa4;
    g_aea468.z = m_10->fa8 - m_10->fc * g_aea468.z / g_aea468.y;
    g_aea300.x = m_10->f8 * g_aea300.x / g_aea300.y + m_10->fa4;
    g_aea300.z = m_10->fa8 - m_10->fc * g_aea300.z / g_aea300.y;
    vf054(&g_aea2b8, &g_aea468, &g_aea300, d);
}

/* ---- 00586C10_5 ---- */
#define ACC(p) \
    if ((p)->y < 0.0f) { \
        if ((p)->x < 0.0f) c1++; \
        if ((p)->x > (float)m_44) c2++; \
        if ((p)->z < 0.0f) c3++; \
        if (m_48 < (p)->z) c4++; \
        c5++; \
    } else { \
        if ((p)->x >= 0.0f) c1++; \
        if ((p)->x <= (float)m_44) c2++; \
        if ((p)->z >= 0.0f) c3++; \
        if (m_48 >= (p)->z) c4++; \
        if ((p)->y <= m_50) c5++; \
        if ((p)->y >= m_58) c6++; \
    }
// 586C10 Rasterizer::DrawScreenLine: Tests a screen line against the clip limits: draws it if inside, else returns the planes that need clipping (0 = drawn or outside).
int Rasterizer_74F840::DrawScreenLine(V3 *p1, V3 *p2, int a3)
{
    int flags = 0;
    int c1 = 0, c2 = 0, c3 = 0, c4 = 0, c5 = 0, c6 = 0;
    ACC(p1)
    ACC(p2)
    if (c1 && c2 && c3 && c4 && c5 && c6) {
        if (c1 != 2) flags = 1;
        if (c2 != 2) flags |= 2;
        if (c3 != 2) flags |= 4;
        if (c4 != 2) flags |= 8;
        if (c5 != 2) flags |= 0x20;
        if (c6 != 2) flags |= 0x10;
        if (flags) {
            g_98c768++;
            return flags;
        }
        DrawLine(p1, p2, a3);
    }
    return 0;
}
struct Vtx_588290 { float x, y, z; char _c[0x1c]; int f28; };
extern int g_98c768;
struct Vt_588290 {
#define P(a) virtual void a();
#define P8(a) P(a##0) P(a##1) P(a##2) P(a##3) P(a##4) P(a##5) P(a##6) P(a##7)
    P8(a) P8(b) P(c0) P(c1)
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    P(c2)
#endif
    P(c3) P(c4) P(c5) P(c6) P(c7) P8(d)
    virtual void s80(Vtx_588290 *, Vtx_588290 *, Vtx_588290 *, float);
};
#define CLIP(v) \
    if ((v)->y < 0.0f) { \
        if ((v)->x < 0.0f) a++; \
        if ((v)->x > (float)m_44) b++; \
        if ((v)->z < 0.0f) c++; \
        if ((float)m_48 < (v)->z) d++; \
        e++; \
    } else { \
        if (!((v)->x < 0.0f)) a++; \
        if (!((v)->x > (float)m_44)) b++; \
        if (!((v)->z < 0.0f)) c++; \
        if (!((float)m_48 < (v)->z)) d++; \
        if (!((v)->y > lim)) e++; \
        if (!((v)->y < m_58)) f++; \
    }
// 588290 Rasterizer::DrawTriangle: Tests a screen triangle against the clip limits: draws it if inside, else returns the planes that need clipping (0 = drawn or outside).
int Rasterizer_74F840::DrawTriangle(Vtx_588290 *p0, Vtx_588290 *p1, Vtx_588290 *p2, unsigned flags)
{
    int r = 0;
    int a = 0, b = 0, c = 0, d = 0, e = 0, f = 0;
    float w = 255.0f;
    float lim = (flags & 0x20) ? m_50 : *(float *)&_54[0];

    CLIP(p0)
    CLIP(p1)
    CLIP(p2)
    if (a && b && c && d && e && f) {
        if (a != 3) r |= 1;
        if (b != 3) r |= 2;
        if (c != 3) r |= 4;
        if (d != 3) r |= 8;
        if (e != 3) r |= 0x20;
        if (f != 3) r |= 0x10;
        if (r) {
            g_98c768++;
            return r;
        }
        int &fl = *(int *)((char *)this + 0x49cdc + OVERBRIGHT_BASE);
        if (p0->f28) fl |= 0x10; else fl &= ~0x10;
        if (fl & 0xe) {
            fl &= ~0x10;
            if (fl & 2) w = -1.0f;
            else if (fl & 4) w = (float)*(unsigned *)((char *)m_49cd4 + 0x18);
        } else if (*(unsigned char *)((char *)m_49cd4 + 0x10) & 0x10) {
            fl &= ~0x10;
        }
        ((Vt_588290 *)this)->s80(p0, p1, p2, w);
    }
    return 0;
}

// symbol-number padding (about 33000 typedefs): VC5 orders (c & 0xf800) and (c & 0x7e0) by mask ^ symbol number, needs a number >= 0x8000
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZM(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZX(a) ZM(a##0) ZM(a##1) ZM(a##2) ZM(a##3) ZM(a##4) ZM(a##5) ZM(a##6) ZM(a##7) ZM(a##8) ZM(a##9)
ZX(za_)
ZX(zb_)
ZX(zc_)
ZM(zd_)
ZM(ze_)
ZM(zf_)
ZM(zg_)
ZD(zh_)
ZD(zi_)
ZD(zj_)
ZD(zk_)
ZD(zl_)
ZD(zm_)
#include "render/Rasterizer_74F840.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct BRec { char _0; unsigned char x1; char _2[2]; unsigned char x4, x5; char _6[4]; char xa; char _b[3]; char xe; char _f; unsigned short w10; };
struct BMgr { BRec *GetHeader(int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
struct FaceFlags_586550 {
    unsigned b0 : 1; unsigned b1 : 1; unsigned b2 : 2; unsigned b4 : 1; unsigned b5 : 1; unsigned b6 : 1;
    unsigned b7 : 1; unsigned b8 : 1; unsigned b9 : 1; unsigned b10 : 1; unsigned b11 : 1;
};
struct Face_586550 { unsigned short tex, w2; union { FaceFlags_586550 f; unsigned short w4; }; char _8[5]; unsigned char xd; char _e[2]; unsigned char x10; };
struct FBits_586550 {
    unsigned b0 : 1; unsigned b1 : 1; unsigned b2 : 2; unsigned b4 : 1; unsigned b5 : 1; unsigned b6 : 1;
    unsigned b7 : 1; unsigned b8 : 1; unsigned b9 : 1; unsigned b10 : 1; unsigned b11 : 1;
};
struct Ent_586550 { Ent_586550 *l, *r; short wa8; short wa; unsigned short wc, we; union { unsigned f10; FBits_586550 f; }; unsigned f14, f18; char _1c[sizeof(Ent) - 0x1c]; void setc(unsigned); };
inline unsigned Rgb565_586550(unsigned c)
{
    unsigned r = (c >> 8) & 0xf8;
    unsigned g = (c >> 3) & 0xfc;
    unsigned b = (c & 0x1f) << 3;
    return ((((r | ((r >> 5) & 7)) << 8) | g | ((g >> 6) & 3)) << 8) | ((b >> 5) & 7) | b;
}
inline unsigned Low_586550(unsigned c) { return ((c & 0x7e0) << 5) + ((c & 0xf800) << 8) + ((c & 0x1f) << 3) + 8; }
inline unsigned Col_586550(unsigned c, int hi) { if (hi) return Rgb565_586550(c); return Low_586550(c); }
inline void Ent_586550::setc(unsigned c) { if (f10 & 0x20) f14 = Rgb565_586550(c); else f14 = Low_586550(c); }
extern int g_98c784;
#define A6C ((Ent_586550 *)a_6c)
#define AB0 ((Ent_586550 *)a_b06c)
#define p ((Face_586550 *)arg)
#define E (*(Ent_586550 **)&m_49cd4)
#define M49CDC (*(int *)((char *)this + 0x49cdc + OVERBRIGHT_BASE))
// 585C90 Rasterizer::SetMaterial: Finds or adds the current material in the search tree of opaque (1024) or translucent (256) materials and makes it current.
void Rasterizer_74F840::SetMaterial(int arg)
{
    m_49ce4 = 0;
    if (m_40) {
        if (m_49cac == 0) {
            m_49cac = 1;
            E = A6C;
            memset(E, 0, sizeof(Ent));
        } else {
            Ent_586550 *e = A6C;
            while (1) {
                if (e->wa8 == -1) { E = e; return; }
                if (!e->l) break;
                e = e->l;
            }
            if (m_49cac >= 0x400) { g_98c784++; return; }
            E = &A6C[m_49cac];
            e->l = E;
            m_49cac++;
            memset(E, 0, sizeof(Ent));
        }
        E->wa8 = -1;
        E->wa = 0;
        return;
    }
    M49CDC = 1;
    if (p->xd == 0xff && !(p->w4 & 0x408)) {
        int n = m_49cac;
        if (n == 0) {
            E = A6C;
            m_49cac = 1;
            memset(E, 0, sizeof(Ent));
        } else {
            Ent_586550 *e = A6C;
            for (;;) {
                int b = 0, a = 0;
                if ((unsigned short)e->wa8 < p->tex) a = -1; else if ((unsigned short)e->wa8 > p->tex) a = 1;
                if (e->wa < (short)p->x10) b = -1; else if (e->wa > (short)p->x10) b = 1;
                if (a == 0 && b == 0) {
                    E = e;
                    e->f.b6 = p->f.b5;
                    if (p->tex != 0xffff) M49CDC |= 0x20;
                    return;
                }
#if U9_VER >= 105
                if (a == 1) { if (!e->l) { if (n >= 0x400) { if (g_7954a4) { FlushSolid(); FlushOverbright(); } g_98c784++; return; } E = &A6C[n]; e->l = E; m_49cac++; break; } e = e->l; }
#else
                if (a == 1) { if (!e->l) { if (n >= 0x400) { g_98c784++; return; } E = &A6C[n]; e->l = E; m_49cac++; break; } e = e->l; }
#endif
                else if (a == -1) { if (!e->r) { if (n >= 0x400) { g_98c784++; return; } E = &A6C[n]; e->r = E; m_49cac++; break; } e = e->r; }
                else if (b == 1) { if (!e->l) { if (n >= 0x400) { g_98c784++; return; } E = &A6C[n]; e->l = E; m_49cac++; break; } e = e->l; }
                else if (b == -1) { if (!e->r) { if (n >= 0x400) { g_98c784++; return; } E = &A6C[n]; e->r = E; m_49cac++; break; } e = e->r; }
                else break;
            }
            memset(E, 0, sizeof(Ent));
        }
    } else {
        if (m_49cb0 == 0) {
            E = AB0;
            m_49cb0 = 1;
            memset(E, 0, sizeof(Ent));
        } else {
            Ent_586550 *e = AB0;
            for (;;) {
                int b = 0, a = 0;
                if ((unsigned short)e->wa8 < p->tex) a = -1; else if ((unsigned short)e->wa8 > p->tex) a = 1;
                if (e->wa < (short)p->x10) b = -1; else if (e->wa > (short)p->x10) b = 1;
                if (a == 0 && b == 0) {
                    if (e->f.b10 == p->f.b11) {
                    E = e;
                    e->f.b6 = p->f.b5;
                    if (p->tex != 0xffff) M49CDC |= 0x20;
                    if (p->f.b10) { M49CDC |= 2; E->f10 |= 2; }
        else if (p->xd != 0xff) { M49CDC |= 4; E->f18 = p->xd; E->f10 |= 2; }
        if (p->f.b2 > 1) M49CDC |= 8;
                    return;
                    }
                    a = 1;
                }
                if (a == 1) { if (!e->l) { if (m_49cb0 >= 0x100) { g_98c784++; return; } E = &AB0[m_49cb0]; e->l = E; m_49cb0++; break; } e = e->l; }
                else if (a == -1) { if (!e->r) { if (m_49cb0 >= 0x100) { g_98c784++; return; } E = &AB0[m_49cb0]; e->r = E; m_49cb0++; break; } e = e->r; }
                else if (b == 1) { if (!e->l) { if (m_49cb0 >= 0x100) { g_98c784++; return; } E = &AB0[m_49cb0]; e->l = E; m_49cb0++; break; } e = e->l; }
                else if (b == -1) { if (!e->r) { if (m_49cb0 >= 0x100) { g_98c784++; return; } E = &AB0[m_49cb0]; e->r = E; m_49cb0++; break; } e = e->r; }
                else break;
            }
        }
        memset(E, 0, sizeof(Ent));
        if (p->w4 & 0x400) { M49CDC |= 2; E->f10 |= 2; }
        else if (p->xd != 0xff) { M49CDC |= 4; E->f18 = p->xd; E->f10 |= 2; }
        if (p->f.b2 > 1) M49CDC |= 8;
        if (p->w4 & 0x800) E->f10 |= 0x400;
    }
    g_98c784++;
    E->wa8 = p->tex;
    E->f.b0 = p->f.b6;
    E->f.b6 = p->f.b5;
    E->f.b9 = p->f.b7;
    E->f.b7 = p->f.b8;
    E->f.b8 = p->f.b9;
    if (p->tex != 0xffff) {
        BRec *t = g_ActiveBitmapFlx_0084F7F4->GetHeader(p->tex);
        if (!t) {
            p->tex = 0;
            p->x10 = 0;
            t = g_ActiveBitmapFlx_0084F7F4->GetHeader(0);
        }
        E->f.b2 = t->x1;
        if (t->xa) E->f10 |= 0x20; else E->f10 &= ~0x20;
        if (!p->f.b0 && !t->xe) {
            E->f10 |= 0x10;
            E->setc(t->w10);
        } else {
            E->f10 &= ~0x10;
        }
        E->wc = t->x4;
        E->we = t->x5;
        E->wa = p->x10;
        M49CDC |= 0x20;
    } else {
        E->f10 &= ~0x10;
        E->f.b2 = 0;
    }
}
#undef p
#undef E
#undef M49CDC
#define p ((Face_586550 *)a)
#define E (*(Ent_586550 **)&m_49cd4)
#define M49CDC (*(int *)((char *)this + 0x49cdc + OVERBRIGHT_BASE))
// 586550 Rasterizer::Set2DMaterial: Adds the current material to the list of 2D materials (at most 100, in drawing order) and makes it current.
void Rasterizer_74F840::Set2DMaterial(int a)
{
    m_49ce4 = 0;
    M49CDC = 0x41;
    if (m_49cb4 < 100) {
        E = (Ent_586550 *)a_dc6c + m_49cb4++;
        memset(E, 0, sizeof(Ent));
        E->wa8 = p->tex;
        E->f.b0 = p->f.b6;
        E->f.b2 = p->f.b2;
        E->f.b6 = p->f.b5;
        E->f.b9 = p->f.b7;
        E->f.b7 = p->f.b8;
        E->f.b8 = p->f.b9;
        if (p->f.b10) {
            M49CDC |= 2;
            E->f10 |= 2;
        } else if (p->xd != 0xff) {
            M49CDC |= 4;
            E->f10 |= 2;
            E->f18 = p->xd;
        }
        if (p->f.b2 > 1) M49CDC |= 8;
        if (p->tex != 0xffff) {
            M49CDC |= 0x20;
            BRec *t = g_ActiveBitmapFlx_0084F7F4->GetHeader(p->tex);
            if (t->xa) E->f10 |= 0x20; else E->f10 &= ~0x20;
            if (!p->f.b0 && !t->xe) {
                E->f10 |= 0x10;
                E->setc(t->w10);
            } else {
                E->f10 &= ~0x10;
            }
            E->wc = t->x4;
            E->we = t->x5;
            E->wa = p->x10;
        } else {
            E->f10 &= ~0x10;
        }
    }
}
