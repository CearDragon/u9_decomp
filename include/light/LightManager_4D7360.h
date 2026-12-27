#pragma once
struct Hv3_4D6BE0 {
    float x, y, z;
    Hv3_4D6BE0();
    Hv3_4D6BE0(const Hv3_4D6BE0 &);
    Hv3_4D6BE0 operator-(const Hv3_4D6BE0 &);
};
struct Vec3_4D6BE0 {
    float x, y, z;
    Vec3_4D6BE0(const Hv3_4D6BE0 &);
    float GetLength();
};
class Col_4D60C0 {
public:
    unsigned char m0;
    char _p1[0x7];
    unsigned char c8, c9, ca;
    char _pb[0x19];
    float m24;
    float m28;
    unsigned char c2c, c2d, c2e;
    float m30, m34;
    int m38;
    float m3c;
    unsigned int m40, m44;
    void SetWrap(float);
    void SetRadius(float);
    int IsDirectional();
    void SetFlickerRate(float);
    void SetFlickerDepth(float);
    void SetFlickerKind(int);
    void SetFlickerColorShift(float);
    int UpdateFlicker(int);
    void clearSlot();
    Hv3_4D6BE0 getv0c();
    ~Col_4D60C0() { clearSlot(); }
};
struct Res_4D7360 { union { volatile int v; volatile unsigned u; }; int Load(); int get() { if (v == 0) return Load(); return v; } };
struct S2_4D7360 {
    char _p[0x30];
    Res_4D7360 *h;
    char *base;
    int idx() { return h->v == 0 ? h->Load() : h->v; }
};
struct S1_4D7360 { char _p[0xa8]; S2_4D7360 *pa8; };
struct S0_4D7360 { char _p[0xa]; unsigned short w; };
struct Ent_4D7360 { unsigned flags; unsigned c4; };
struct Nd_4D7360 { char _p[0xa8]; Ent_4D7360 *pa8; };
struct Lst_4D7360 {
    int _d[2];
    void Reset();
    Nd_4D7360 *GetCurrent();
    Nd_4D7360 *Next();
};
struct V3_4D7360 { float x, y, z; void setz(float v) { z = v; } V3_4D7360(float a, float b, float c) { x = a; y = b; z = c; } void set(float a, float b, float c) { x = a; y = b; z = c; } V3_4D7360() {} void Assign(const float *); float &operator[](int i) { return (&x)[i]; } V3_4D7360(const float *); };
struct Obj_4D7360 {
    char _p0[0xc];
    Lst_4D7360 lst;
    S0_4D7360 *p14;
    char _p18[0x144 - 0x18];
    int m144, m148, m14c;
    char _p150[0x174 - 0x150];
    S1_4D7360 *p174;
    float *GetWorldCenter();
};
struct Tr_4D7360 {
    char _p[0xe4];
    float e4, e8;
    float GetWaterHeight(float, float);
    float GetWaveHeight(float, float);
};
struct Gm_4D7360 { char _p[0xcc]; Tr_4D7360 *t; };
extern Gm_4D7360 *g_850228_4D7360;
extern float g_91afe0_4D7360[64][64];
class Lb_4D67C0;
class Mgr_4D68C0 {
public:
    char _p0[0x20];
    int m20, m24, m28, m2c, m30, m34, m38, m3c;
    unsigned m40;
    float m44;
    int m48, m4c, m50, m54, m58, m5c, m60, m64, m68, m6c, m70, m74;
    unsigned m78;
    int m7c, m80, m84, m88, m8c;
    float m90, m94;
    char _p98[0xc83c4 - 0x98];
    int mc83c4;
    Lb_4D67C0 *CollectLights(Obj_4D7360 *, int);
    int LightMesh(Nd_4D7360 *, Lb_4D67C0 *, int, int, int, int, int, float, float);
    void Reset_4D68C0();
    int LightModel(struct Obj_4D7360 *);
    int same(Nd_4D7360 *n) { Ent_4D7360 *e = n->pa8; if (m40 == 0) m40 = 1; unsigned c = e->c4; return c != 0 && c / m40 == m78 / m40; }
};

class Node_4D67C0 {
public:
    virtual ~Node_4D67C0();
    int _p4[2];
    Col_4D60C0 *pl;
};
class Lb_4D67C0 {
public:
    Lb_4D67C0();
    virtual ~Lb_4D67C0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void remove(Node_4D67C0 *);
    int _d[3];
    Node_4D67C0 *First();
};
class Elem_4D67C0 {
public:
    Lb_4D67C0 l;
    ~Elem_4D67C0() {}
    Node_4D67C0 *first() { return l.First(); }
    void remove(Node_4D67C0 *n) { l.remove(n); }
};
class Sub_4D67C0 {
public:
    ~Sub_4D67C0();
    char _b[0x10];
};
class Cl_4D67C0 {
public:
    Cl_4D67C0();
    ~Cl_4D67C0();
    void RemoveAllLights();
    Elem_4D67C0 a;
    Elem_4D67C0 b;
    char _pad[0xc83c8 - 0x20];
    Sub_4D67C0 s;
};
extern Cl_4D67C0 g_8515F0_4D66F0;
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl tcf_4D6710(void);
void f4d66f0();

class Ba_4D6BE0 {
public:
    Ba_4D6BE0();
    virtual ~Ba_4D6BE0();
    int _d[2];
};
class Nd_4D6BE0 : public Ba_4D6BE0 {
public:
    virtual ~Nd_4D6BE0();
    Col_4D60C0 *pl;
    float f10;
};
struct Pl_4D6BE0 { char _p[0xe0]; Hv3_4D6BE0 pos; };
struct Gl_4D6BE0 { char _p[0x60]; Pl_4D6BE0 *pl; };
extern Gl_4D6BE0 *g_ad127c_4D6BE0;
class Own_4D6BE0 {
public:
    void AddLight(Col_4D60C0 *, int);
    void InsertLight(Nd_4D6BE0 *, int);
};

inline int ftoi_4D7360(float f)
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
