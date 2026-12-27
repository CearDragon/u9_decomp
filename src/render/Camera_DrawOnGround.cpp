// symbol-number padding: VC5 orders (mask & n) by symbol number; the number of n must pass 65536 while mask stays below (window +-5)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZM(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZX(a) ZM(a##0) ZM(a##1) ZM(a##2) ZM(a##3) ZM(a##4) ZM(a##5) ZM(a##6) ZM(a##7) ZM(a##8) ZM(a##9)
#include "u9port.h"
#include "render/Camera_55DF40.h"
ZX(zqa_)
ZX(zqb_)
ZX(zqc_)
ZX(zqd_)
ZX(zqe_)
ZX(zqf_)
ZM(zqg_)
ZM(zqh_)
ZM(zqi_)
ZM(zqj_)
ZC(zqk_)
ZC(zql_)
ZC(zqm_)
ZC(zqn_)
ZC(zqo_)
ZD(zqp_)
ZD(zqq_)
ZD(zqr_)
ZD(zqs_)
ZD(zqt_)
ZD(zqu_)
ZD(zqv_)
typedef int zqz0;
extern "C" double fabs(double);
#pragma intrinsic(fabs)
static inline int ftoi_560680(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
static inline unsigned char ftoi8_560680(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return *(volatile unsigned char *)&i;
}
struct Hdr_560680 { unsigned flags; };
struct Ref_560680 {
    Cont_55DF40 *c; int off;
    int base() { int b; if (c->data == 0) b = c->Load(); else b = c->data; return b; }
    Hdr_560680 *p() { int b; if (c->data == 0) b = c->Load(); else b = c->data; return (Hdr_560680 *)(off + b); }
};
struct Corner_560680 { int idx; char _p[0x10]; float u, v; };
struct Poly_560680 { Corner_560680 c[3]; char _p[0x6c - 0x54]; unsigned short w6c; char _q[5]; unsigned char b73; char _r[8]; };
struct Tri_560680 { Corner_560680 c[3]; char _p[8]; Poly_560680 *poly; };
struct Vert_560680 { V3_55DF40 p, n; };
struct Geo_560680 {
    char _p0[8]; int n8; char _p1[0x24]; Ref_560680 ref;
    Tri_560680 *GetFaces();      // 0x576260
    Vert_560680 *GetPoints();    // 0x576280
};
struct Vtx_560680 { float x, y, z, r, g, b, _p[4]; int f28; float u, v; };
struct Mat_560680 {
    unsigned short kind; short _a; short w4; short _b; short w8, wa;
    unsigned char bc, bd, be, bf, b10, b11, b12, b13; int f14;
};
extern float g_noise_560680[64 * 64];     // 0x91AFE0
struct Map_560680 {
    char _p[0xe4]; float fe4, fe8;
    float GetWaveHeight(float, float);
    float GetWaterHeight(float, float);
    float height(float x, float y)
    {
        int iy = ftoi_560680((ftoi_560680(y) / 128 + fe8) * 8.0f);
        int ix = ftoi_560680((ftoi_560680(x) / 128 + fe4) * 8.0f);
        return GetWaveHeight(x, y) * g_noise_560680[(ix & 63) + ((iy & 63) << 6)] + GetWaterHeight(x, y);
    }
};
struct Tm_560680 { char _p[0x74]; float f74; };
struct World_560680 { char _p[0xc0]; Tm_560680 *c0; char _q[8]; Map_560680 *cc; };
extern World_560680 *g_World_560680;      // 0x850228
struct Light_560680 { void GetGroundLight(float *, float *, float *); };   // 0x4D8140
extern Light_560680 g_Light_560680;       // 0x8515F0
extern float g_shB_560680, g_shG_560680, g_shR_560680;          // 0xAE8FDC, 0xAE8FE0, 0xAE8FE4
static inline V3_55DF40 cr_560680(V3_55DF40 &a, V3_55DF40 &b) { return a.cross(b); }
static inline int gl_560680(int m, float t) { return m & ftoi_560680(t); }
static inline int f2_560680(float t) { int n = ftoi_560680(t); return n; }
ZC(zra_)
ZC(zrb_)
ZC(zrc_)
ZC(zrd_)
ZD(zre_)
// 560680 Camera::DrawOnGround: Draws a flat model as a layer lying on the landscape, each corner lifted to the ground height, in one of four looks.
void K_55DF40::DrawOnGround(Pl_55DF40 *p)
{
    float r0, g0, b0;
    g_Light_560680.GetGroundLight(&r0, &g0, &b0);
    Geo_560680 *geo = (Geo_560680 *)p->m174->ma8;
    if (!geo) return;
    if (!geo->ref.base()) return;
    if (!(geo->ref.p()->flags & 0x100)) return;
    if (!(geo->ref.p()->flags & 0x200)) return;
    Vert_560680 *verts = geo->GetPoints();
    int idx = (p->f170 >> 7) & 3;
    int tab[4] = { 0x31, 0x16, 0x2b, 0x31 };
    Tri_560680 *tri = geo->GetFaces();
    int kind = tab[idx];
    int mask = 0xf;
    int alpha = 0xff;
    if (kind == 0x16) alpha = 0xc0;
    else if (kind != 0x31) mask = 0;
    else alpha = 0x80;
    Mat_560680 mat;
    Vtx_560680 v[4];
    int white, own;
    mat.kind = kind;
    mat.w4 = 0;
    mat.w8 = 0;
    mat.wa = 1;
    mat.bc = alpha;
    mat.bd = alpha;
    mat.be = 0;
    mat.bf = 0;
    mat.b11 = 0;
    mat.b12 = 0;
    mat.b13 = 0;
    mat.f14 = 0;
    v[0].f28 = v[1].f28 = v[2].f28 = v[3].f28 = 0;
    own = 0;
    white = kind == 0x2b;
    if (kind == 0x16) own = 1;
    V3_55DF40 pos[3];
    for (int i = 0; i < geo->n8; i++, tri++) {
        float t = (i >> 1) * 13 + g_World_560680->c0->f74;
        mat.b10 = gl_560680(mask, t);
#if U9_VER < 118
// padding: 250 unused declarations: operand order of the wave table index in 1.07 and before (window 150-350, period 512)
        ZC(zya_) ZC(zyb_) ZD(zyc_) ZD(zyd_) ZD(zye_) ZD(zyf_) ZD(zyg_)
#endif
        float al = (float)alpha;
        if (alpha < 0xff) {
            V3_55DF40 w(verts[tri->c[0].idx].p);
            V3_55DF40 d = c4 - w;
            d.z = 0.0f;
            al = alpha - d.GetLength() * -0.1f;
            if (al > 255.0f) al = 255.0f;
        }
        unsigned char ub = ftoi8_560680(al);
        Cont_55DF40 *cc = geo->ref.c;
        mat.bd = ub;
        int b9; if (cc->data == 0) b9 = cc->Load(); else b9 = cc->data; int below = (((Hdr_560680 *)(geo->ref.off + b9))->flags >> 12) & 1;
        int k;
        for (k = 0; k < 3; k++) {
            pos[k] = verts[tri->c[k].idx].p;
            float h = g_World_560680->cc->height(pos[k].x, pos[k].y);
            if (h >= pos[k].z) below = 1;
            pos[k].z = h;
        }
        if (!below) continue;
        if (cr_560680(U9_LV(pos[2] - pos[0]), U9_LV(pos[1] - pos[0])).Dot(U9_LV(c4 - pos[0])) < 0.0f) {
            V3_55DF40 s(pos[1]);
            pos[1] = pos[2];
            pos[2] = s;
        }
        for (k = 0; k < 3; k++) {
            v[k].x = pos[k].x;
            v[k].y = pos[k].y;
            v[k].z = pos[k].z;
            v[k].u = tri->poly->c[k].u;
            v[k].v = tri->poly->c[k].v;
            if (white) {
                v[k].b = v[k].g = v[k].r = 255.0f;
            } else {
                float r, g, b;
                if (kind == 0x31) {
                    V3_55DF40 d = c4 - pos[k];
                    float s = (float)(fabs(d.x) + fabs(d.y)) * 0.00125f;
                    r = (g_shR_560680 / s + r0) * 0.5f;
                    if (r > 255.0f) r = 255.0f;
                    g = (g_shG_560680 / s + g0) * 0.5f;
                    if (g > 255.0f) g = 255.0f;
                    b = (g_shB_560680 / s + b0) * 0.5f;
                    if (b > 255.0f) b = 255.0f;
                    if (b > g) b = g;
                } else {
                    r = r0;
                    g = g0;
                    b = b0;
                }
                v[k].r = (float)ftoi_560680(r);
                v[k].g = (float)ftoi_560680(g);
                v[k].b = (float)ftoi_560680(b);
            }
        }
        if (own) {
            mat.kind = tri->poly->w6c;
            if (mat.kind < 8000) mat.b10 = tri->poly->b73;
            else mat.b10 = 0;
        }
        m4->v2c(&mat);
        int q = m4->v4c(&v[0], &v[1], &v[2], 0x20);
        if (q) m4->v58(&v[0], &v[1], &v[2], q);
    }
}
