#include "sound/SoundEnvironmentFile.h"
#include "util/LinkedList_5E0C80.h"
// ---- class Y_576020: tables (0x576020 dtor)
struct E1C_576160 { int idx; char _b[0x18]; ~E1C_576160(); };
struct E60_576150 {
    E1C_576160 e[3]; char _p[12];
#ifdef DEF_E60
    ~E60_576150();
#else
    ~E60_576150() {}
#endif
};
struct E18_575fe0 { char _b[0x18]; ~E18_575fe0(); };
struct P18_575450 { char _b[0x18]; };
struct Y_5778b0 { char _b[4]; ~Y_5778b0(); };
struct Sh_975010 { int a; int cnt; int c; };
extern Sh_975010 g_Sh975010;
struct R_561B50 { Sh_975010 *p; ~R_561B50() { p->cnt--; } };
class Y_576020 {
public:
    unsigned flags;                 // +0
    char _p4[0x14];
    int idx;                        // +0x18
    E60_576150 *m1c;                // +0x1c
    E60_576150 *m20;
    E18_575fe0 *m24;
    E18_575fe0 *m28;
    P18_575450 *m2c;
    R_561B50 m30;
    char _p34[4];
    Y_5778b0 *m38;
    char _p3c[0xc];
    Y_576020 *m48;
    int m4c;
    ~Y_576020();
    E60_576150 *GetFace(int i);
    E60_576150 *GetMarkerFace(int i);
    P18_575450 *GetMaterialState(int i);
    P18_575450 *GetFacePoint(int i, int j);
    Y_576020 *f575ff0();
};
// ---- 0x575e40 / 0x575c30: small matrix code
struct V3_575e40 { float x, y, z; };
struct R4_575e40 { V3_575e40 v; float w; };
struct M3_575e40 {
    float m[3][3];
    void Rotate(const R4_575e40 *r);
};
struct Hv3_575c30 { float x, y, z; Hv3_575c30 operator-(const Hv3_575c30 &) const; };
struct Mx_575c30 {
    float a[9];
    int ok;
    void SetFromBox(const Hv3_575c30 *a, const Hv3_575c30 *b, float mass);
};
// ---- class X_575450: grid / cell holder
struct Cell_52a6d0;
struct Obj_575450 { Cell_52a6d0 *arr[7]; unsigned fl; };
#ifdef ND_CTOR
struct NB_575450 : DN_5E0C80 {
    int a, b;
    Obj_575450 *o;
    int c18, c1c, c20;
    NB_575450() { c1c = 0; next = 0; prev = 0; }
};
struct Nd_74f24c : NB_575450 {
    Nd_74f24c(int a_, int b_, Obj_575450 *o_) { a = a_; b = b_; o = o_; c18 = 0; c20 = 0; }
    virtual ~Nd_74f24c();
};
#else
struct Nd_74f24c : DN_5E0C80 {
    int a, b;
    Obj_575450 *o;
    int c18, c1c, c20;
};
#endif
inline bool nxt_575450(Nd_74f24c *&cur, DL_5E0C80 &l) {
    if (cur == 0) cur = (Nd_74f24c *)l.head; else cur = (Nd_74f24c *)cur->next;
    return cur != 0;
}
struct Q_4e4020 { void CancelRequests(int *); void CancelRequests_4E4660(int *); void RequestAsync(int *, int, int *, int *); };
extern Q_4e4020 *g_98c750;
extern Q_4e4020 *g_98c754;
struct Hv3_575450 { float x, y, z; Hv3_575450(const Hv3_575450 &); Hv3_575450(float, float, float); Hv3_575450 operator-(const Hv3_575450 &) const; };
struct V3p_575450 { float x, y, z; };
struct Hmtx_575450 { float m[12]; Hmtx_575450(); void TransformPointTo(Hv3_575450 *, V3p_575450 *); };
struct Qt_575450 { float q[4]; void ToMatrixTransposed_Copy2(Hmtx_575450 *); };
struct P3_575450 { int x, y; short z; };
struct Ent_575450 {
    int next; char _p4[6]; unsigned short m0a; char _pc[8]; unsigned fl;
    short GetAppearanceNumber();
    void GetRotation(Qt_575450 *);
    P3_575450 GetPosition();
};
struct Head_575450 { char *base; char _p[0x20]; int *GetCellHead(int, int); };
struct Reg_4c9f60 {
    char _p0[0x10];
    Head_575450 h10;
    Head_575450 h34;
    void InstantiateChunk(int, int);
    void ShowChunk(int, int);
    int *FindSlot(Ent_575450 *);
    void AllocSlot(Ent_575450 *);
};
extern Reg_4c9f60 *g_8515e8;
struct Th_53d670 { int IntersectsBox(Hv3_575450, Hv3_575450, Hv3_575450, Hv3_575450); };
struct Wd_53e440 { Th_53d670 *FindSpace(V3p_575450 *); };
struct Gc_575450 { char _p[0x10008]; Wd_53e440 *wd; };
extern Gc_575450 *g_ad1340;
extern Hv3_575450 g_93e4f0[];
extern Hv3_575450 g_955c00[];
extern Hv3_575450 g_975050[];
#ifndef NO_CS
extern char g_975020[];
#endif
extern "C" { extern void (__stdcall *g_Enter)(void *); extern void (__stdcall *g_Leave)(void *); }
struct Lst_5e0bd0 { void *vp; void *h, *t; void PushFront_5E0BD0(Cell_52a6d0 *); };
class X_575450;
struct Sub_68 { char _b[0x50]; };
struct Par_64 { char _b[0xec]; Cell_52a6d0 *cur; };
struct Cell_52a6d0 {
    char _b[0x1c]; unsigned fl; char _r[0x284 - 0x20];
    Cell_52a6d0(int, int, int, X_575450 *, Sub_68 *);
    void UpdateDetail();
};
class X_575450 {
public:
    char _p0[0x18];
    int idx;                        // +0x18
    char _p1c[4];
    Lst_5e0bd0 ls[3];               // +0x20, stride 12
    char _p44[8];
    int w4c, h50;
    char _p54[0x60 - 0x54];
    int m60;
    Par_64 *m64;
    Sub_68 m68;
    DL_5E0C80 l_b8;
    DL_5E0C80 l_c4;
    DL_5E0C80 l_d0;
    void FinishRequest(Nd_74f24c *);
    void RequestChunk(int, int, Obj_575450 *);
    void FinishRequestAt(int, int);
    void FinishNextReady();
    void FinishAllRequests();
};

extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 575C30 InertiaTensor::SetFromBox: Computes the inertia of a solid box of the given mass and stores its inverse.
void Mx_575c30::SetFromBox(const Hv3_575c30 *p, const Hv3_575c30 *q, float mass) {
    mass = mass * 0.0833333358168602f;
    float m[9];
    memset(m, 0, sizeof(m));
    Hv3_575c30 d = *q - *p;
    float xx = d.x * d.x, yy = d.y * d.y, zz = d.z * d.z;
    m[0] = (zz + yy) * mass;
    m[4] = (zz + xx) * mass;
    m[8] = (yy + xx) * mass;
    ok = 1;
    float det = m[0] * (m[4] * m[8] - m[7] * m[5]) - m[3] * (m[1] * m[8] - m[7] * m[2]) + m[6] * (m[1] * m[5] - m[4] * m[2]);
    if (det != 0.0f) {
        float inv = 1.0f / det;
        a[0] = inv * (m[4] * m[8] - m[7] * m[5]);
        a[1] = (m[7] * m[2] - m[1] * m[8]) * inv;
        a[2] = inv * (m[1] * m[5] - m[4] * m[2]);
        a[3] = (m[5] * m[6] - m[3] * m[8]) * inv;
        a[4] = (m[0] * m[8] - m[2] * m[6]) * inv;
        a[5] = (m[2] * m[3] - m[0] * m[5]) * inv;
        a[6] = (m[3] * m[7] - m[4] * m[6]) * inv;
        a[7] = (m[1] * m[6] - m[0] * m[7]) * inv;
        a[8] = (m[0] * m[4] - m[1] * m[3]) * inv;
    }
}

Hv3_575c30 Hv3_575c30::operator-(const Hv3_575c30 &) const { Hv3_575c30 r; r.x = 0; r.y = 0; r.z = 0; return r; }
