// Area_4196B0 header
#pragma once
extern "C" { __declspec(dllimport) int __stdcall GetCursorPos(struct Pt_41B3D0 *); }
struct Pt_41B3D0 { int x, y; };
struct Rc_41B3D0 { int l, t, r, b; };
struct Item_41B3D0 { int a, b, c, d; };
struct M_41B3D0 {
    int a, b, c; int **d; int e, f;
    void MeasureLines(Item_41B3D0 *, int, int);
    void MeasureText(Rc_41B3D0 *, char *, int);
};
class Cls_41B3D0 {
public:
    virtual ~Cls_41B3D0();
    char _a[0x28];
    int f2c, f30, f34, f38;
    char _b[0x30];
    M_41B3D0 m;
    int f84;
    char *f88;
    Item_41B3D0 *f8c;
    int f90, f94;
    void Layout();
};
class Cls_41B7D0 {
public:
    virtual ~Cls_41B7D0();
    virtual int OnIdle(int);
    virtual int OnMouse(int);
    virtual int OnFocusLost(int);
    virtual int OnChildEvent(int);
    virtual int OnKey(int);
    virtual int OnChar(int);
    virtual int vf01C_0041B830(int);
    virtual int vf020_0041B840(int);
    virtual int vf024_0041B850(int);
};
void __stdcall FUN_0041a920(int, int);

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetTickCount(void);
__declspec(dllimport) short __stdcall GetKeyState(int);
}
int __fastcall Random_Range(int, int);
struct EvReq_4196B0 { int id, a4, a8, ac, a10, a14, a18; char _r[0x58 - 0x1c]; EvReq_4196B0(); };
struct Tgt_4196B0 { void Do(EvReq_4196B0 *); void SetIdleAnimation(int); };
struct HObj_4196B0 { char _p[0x28]; Tgt_4196B0 *f28; };
struct HNpc_4196B0 { int get_bit28(); };
struct Obj_4196B0 { char _p[0x14]; unsigned char f14; HNpc_4196B0 *GetNpcRecord(); HObj_4196B0 *GetAppearance(); };
struct Rec12_4196B0 { int a, b; Obj_4196B0 *id; };
extern Rec12_4196B0 *g_Recs_4196B0;
struct Slot_4196B0 {
    int v;
    void AssertValid();
    int live() { return v != 0 && g_Recs_4196B0[v].id != 0; }
};
extern int g_Tbl781590_4196B0[];
extern int g_Tbl7815A0_4196B0[];
class Avt_4196B0 {
public:
    virtual ~Avt_4196B0();
    virtual void vs01_4196B0();
    virtual void vs02_4196B0();
    virtual void vs03_4196B0();
    virtual void vs04_4196B0();
    virtual void vs05_4196B0();
    virtual void vs06_4196B0();
    virtual void vs07_4196B0();
    virtual void vs08_4196B0();
    virtual void vs09_4196B0();
    virtual void vs0A_4196B0();
    virtual void vs0B_4196B0();
    virtual void vs0C_4196B0();
    virtual void vs0D_4196B0();
    virtual void vs0E_4196B0();
    virtual void vs0F_4196B0();
    virtual void vs10_4196B0();
    virtual void vs11_4196B0();
    virtual void vs12_4196B0();
    virtual void vs13_4196B0();
    virtual void vs14_4196B0();
    virtual void vs15_4196B0();
    virtual void vs16_4196B0();
    virtual void vs17_4196B0();
    virtual void vs18_4196B0();
    virtual void vs19_4196B0();
    virtual void vs1A_4196B0();
    virtual void vs1B_4196B0();
    virtual void vs1C_4196B0();
    virtual void vs1D_4196B0();
    virtual void vs1E_4196B0();
    virtual void vs1F_4196B0();
    virtual void vs20_4196B0();
    virtual void vs21_4196B0();
    virtual void vs22_4196B0();
    virtual void vs23_4196B0();
    virtual void vs24_4196B0();
    virtual void vs25_4196B0();
    virtual void vs26_4196B0();
    virtual void vs27_4196B0();
    virtual void vs28_4196B0();
    virtual void vs29_4196B0();
    virtual void vs2A_4196B0();
    virtual void vs2B_4196B0();
    virtual void vs2C_4196B0();
    virtual void vs2D_4196B0();
    virtual void vs2E_4196B0();
    virtual void vs2F_4196B0();
    virtual void vs30_4196B0();
    virtual void vs31_4196B0();
    virtual void vs32_4196B0();
    virtual void vs33_4196B0();
    virtual void vs34_4196B0();
    virtual void vs35_4196B0();
    virtual void vs36_4196B0();
    virtual void vs37_4196B0();
    virtual void vs38_4196B0();
    virtual void vs39_4196B0();
    virtual void vs3A_4196B0();
    virtual void vs3B_4196B0();
    virtual void vs3C_4196B0();
    virtual void vf0F4_4196B0(int, int);
    virtual void vs3E_4196B0();
    virtual void vs3F_4196B0();
    virtual void vs40_4196B0();
    virtual void vs41_4196B0();
    virtual void vs42_4196B0();
    virtual void vs43_4196B0();
    virtual void vs44_4196B0();
    virtual void vs45_4196B0();
    virtual void vs46_4196B0();
    virtual void vs47_4196B0();
    virtual void vs48_4196B0();
    virtual void vs49_4196B0();
    virtual void vs4A_4196B0();
    virtual void vs4B_4196B0();
    virtual void vf130_4196B0(void *);
    virtual void vs4D_4196B0();
    virtual void vs4E_4196B0();
    virtual void vs4F_4196B0();
    virtual void vs50_4196B0();
    virtual void vs51_4196B0();
    virtual void vs52_4196B0();
    virtual void vs53_4196B0();
    virtual void vs54_4196B0();
    virtual void vs55_4196B0();
    virtual void vs56_4196B0();
    virtual void vs57_4196B0();
    virtual void vs58_4196B0();
    virtual void vs59_4196B0();
    virtual void vs5A_4196B0();
    virtual void StopMoving(int);
    virtual void vs5C_4196B0();
    virtual void vs5D_4196B0();
    virtual void vs5E_4196B0();
    virtual void vs5F_4196B0();
    virtual void vs60_4196B0();
    virtual void vs61_4196B0();
    virtual void vs62_4196B0();
    virtual void vs63_4196B0();
    virtual void vs64_4196B0();
    virtual void vs65_4196B0();
    virtual void vs66_4196B0();
    virtual void vs67_4196B0();
    virtual void vs68_4196B0();
    virtual void vf1A4_4196B0(int);
    char _p0[0xd8 - 0x4];
    union { unsigned fl_d8; struct { unsigned lo10:10, b10:1, m11:3, b14:1, hi:17; } d8b; };
    unsigned fl_dc;
    char _p1[0xfc - 0xe0];
    Slot_4196B0 m_fc;
    char _p2[0x144 - 0x100];
    unsigned short w144, w146, w148;
    char _p3[2];
    int i14c;
    char _p4[0x160 - 0x150];
    char o160[12];
    char _p5[0x274 - 0x16c];
    int i274;
    char _p6[0x440 - 0x278];
    int i440, i444;
    char _p7[0x690 - 0x448];
    int i690;
    unsigned i694;
    int i698, i69c;
    unsigned i6a0;
    int i6a4, i6a8;
};

// ---- 0x419D70 torch flame ----
struct Hv3_419D70 {
    float x, y, z;
    Hv3_419D70() {}
    Hv3_419D70(int, int, int);
    Hv3_419D70(const Hv3_419D70 &);
    Hv3_419D70 &operator=(const Hv3_419D70 &);
    void set(float, float, float);
};
struct Elem_419D70;
struct Own_419D70 { Hv3_419D70 *GetPosition(); };
struct Ob_419D70 { char _p[0xa]; unsigned short w0a; char _q[0x14 - 0xc]; unsigned f14; void use(int); };
struct Rec_419D70 { int a, b; Ob_419D70 *id; };
extern Rec_419D70 *g_Recs_419D70;
struct Elem_419D70 {
    int v;
    void release(int);
    void fixup(int);
    void touch();
    int getprop(int);
    void snd(int, int);
    Elem_419D70() { v = 0; }
    Elem_419D70(const Elem_419D70 &);
    struct Own_419D70 *get(Hv3_419D70 *);
    ~Elem_419D70() { release(v); v = 0; }
};
struct Col_419D70 {
    char _b[0x50];
    Col_419D70(unsigned char, unsigned char, unsigned char, Hv3_419D70, int, float, int);
    void f6090(Hv3_419D70);
    void SetFlickerRate(float);
    void SetFlickerDepth(float);
    void SetFlickerKind(int);
    void SetFlickerColorShift(float);
    int chain();
};
struct Cat_419D70 { void add(Col_419D70 *, Elem_419D70, int); };
extern Cat_419D70 g_cat_419D70;
struct Ob51_419D70 { int FindId(const char *); };
extern Ob51_419D70 *g_ad0f5c_419D70;
extern float g_7421ec, g_7421f0;
Col_419D70 *__fastcall f60c300_419D70(int, int, Elem_419D70, float, float, float, float, float, float, float, float, float, float, float, float);
class Cls_419D70 {
public:
    virtual void v00();
    virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(Ob_419D70 *);
    char _p[0xd8 - 4];
    Elem_419D70 m_d8, m_dc;
    float e0, e4;
    char _p2[4];
    float ec;
    unsigned char f0, f1, f2;
    char _p3;
    int pad4;
    int f8;
    void f419D70(Elem_419D70, Elem_419D70, int);
    void UpdateLight(Col_419D70 *);
};
