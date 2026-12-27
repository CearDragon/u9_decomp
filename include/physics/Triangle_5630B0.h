#pragma once
struct V3_56BDB0 { float x, y, z; V3_56BDB0() {} V3_56BDB0(const V3_56BDB0 &); };
struct Out_56BDB0 { float x, y, z; };
struct Elem_56BDB0 { int f0; int rel; char _[0x14]; };
struct Face_56BDB0 { Elem_56BDB0 e[4]; int f70; char b74, b75, b76, b77; int f78; };
inline float *ev_56BDB0(Elem_56BDB0 *e) { return (float *)((char *)e + e->rel); }
inline float *vtx_56BDB0(Face_56BDB0 *f, int i) { Elem_56BDB0 *e = &f->e[i]; return (float *)((char *)e + e->rel); }
struct Res_56BDB0 { volatile int p; int Load(); int get() { return p == 0 ? Load() : p; } };
struct H_56BDB0 { Res_56BDB0 *res; int off; };
struct Mesh_56BDB0 { short *p64(int); Face_56BDB0 *p50(); };
inline void *get_56BDB0(H_56BDB0 *h) { return (char *)h->res->get() + h->off; }
struct Fac_56BDB0 { char _0[0x30]; H_56BDB0 h; int GetFaces(); int GetPoints(); };
struct Sub_56BDB0 { void TransformPointTo(float *, Out_56BDB0 *); };
struct M_56BDB0 { char _0[0x3c]; Sub_56BDB0 s3c; char _1[0xac - 0x3d]; Fac_56BDB0 *fac; void TransformPoints(); };
struct Fw_56BDB0 { int a; float x, y, z; };
struct X_56BDB0 {
    char _0[0xbc]; V3_56BDB0 c; float fc8, fcc; char _1[0xc]; float fdc;
    void UpdateRootMatrix(); void UpdateMatrices(); float *GetWorldCenter(); Fw_56BDB0 *GetRotation();
};
struct Obj_56BDB0 {
    int f0; int f4; char _0[0xc]; int f14; char _1[0xc]; int f24; char _2[0xc]; int f34; char _3[0x14];
    unsigned char f4c; char _4[3]; X_56BDB0 *f50;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _5[0x14];
#else
    char _5[0x10];
#endif
    M_56BDB0 *f68; char _6[0x98]; float f104, f108;
};
struct Box_56BDB0 { char _0[0x5c]; Face_56BDB0 *f5c; };
struct Node_56BDB0 { Box_56BDB0 *b; int f4; unsigned char f8; char _[3]; Node_56BDB0 *next; };
struct New_56BDB0 { int id, val, flags; New_56BDB0 *next; };
struct Rec_56BDB0 {
    Obj_56BDB0 *p0, *p1;
    float f8, fc, f10, f14, f18, f1c;
    int idx[4];
    int f30;
    Node_56BDB0 *head;
    int f38, f3c, f40, f44;
    void UpdateFaces();
};
inline int ftoi_56BDB0(float f)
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
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_56CB10 { float x, y, z; V3_56CB10() {} V3_56CB10(const V3_56CB10 &); V3_56CB10 operator-(const V3_56CB10 &); float Dot(const V3_56CB10 &); };
struct Xf_56CB10 { void TransformPointTo(V3_56CB10 *, V3_56CB10 *); };
struct Data_56CB10 { int a, b; V3_56CB10 pos; float rad; };
struct H_56CB10 { Res_56BDB0 *res; int off; };
inline Data_56CB10 *get_56CB10(H_56CB10 *h) { return (Data_56CB10 *)((char *)h->res->get() + h->off); }
struct Vt_56CB10 { char _0[0xc]; Xf_56CB10 xf; };
struct X_56CB10 { char _0[0xbc]; V3_56CB10 c; float fc8, fcc; };
struct Ob_56CB10 { char _0[0x14]; int f14; int IsSolidItem(); };
struct Link_56CB10 { Link_56CB10 *next; int idx; unsigned f8; };
struct Rec12_56CB10 { int a, b, id; };
extern Rec12_56CB10 *g_Recs_56CB10;
extern int g_wth_56CB10;
extern int g_cnt_56CB10;
extern int g_cnt2_56CB10;
struct Actor_56CB10 {
    int f0; int f4; char _0[0xc]; int f14; char _1[0xc]; int f24; char _2[0xc]; int f34; char _3[0xc];
    int f44, f48; int f4c; X_56CB10 *f50; H_56CB10 h54;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _4[0xc];
#else
    char _4[8];
#endif
    Vt_56CB10 *f68; int f6c; Ob_56CB10 **f70; char _5[0xc]; Link_56CB10 *f80;
    char _6[0x80]; float f104, f108;
    void AddTouch(unsigned, unsigned, unsigned);
};
struct Face_56CB10 { char _0[0x54]; unsigned char f54; };
struct Body_56CB10 { char _0[0x5c]; Face_56CB10 *f5c; };
struct Node_56CB10 { Body_56CB10 *id; int val; int flags; Node_56CB10 *next; };
struct Rec_56CB10 {
    Actor_56CB10 *a, *b;
    float f8[10];
    int f30;
    Node_56CB10 *head;
    int f38, f3c, f40, f44;
    int Test_56CB10(int);
    int TestFaceAgainstShape(Body_56CB10 *, int);
    int TestFaceAgainstMesh(Body_56CB10 *, int);
    int m56bca0b(int, int);
};
int __fastcall Triangle_Intersects(int, int, int, int, int);

// ---- N3h
struct Hv_567300;
struct Big_567300 {
    float CastSphereAgainstSelf(float *out, Hv_567300 *a, Hv_567300 *b, float c, int d);
    int IsSegmentBlocked(Hv_567300 *a, Hv_567300 *b, float c, int d);
};
struct Sub_56D2B0 { int m0, m4, m8, mc; Sub_56D2B0(); };

// ---- iterator over a node list (0x5637A0 ctor, 0x5637D0 first, 0x5637F0 next)
struct Node_5637A0 { int a; Node_5637A0 *next; };
struct Obj_5637A0 { char p[0x11c]; Node_5637A0 *f11c; };
struct Iter_5637A0 {
    Obj_5637A0 *p; int id; Node_5637A0 *node;
    Iter_5637A0(Obj_5637A0 *a, int b);
    Node_5637A0 *First();
    Node_5637A0 *Next();
};
