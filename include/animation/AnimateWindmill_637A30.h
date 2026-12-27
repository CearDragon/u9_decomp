#ifndef AREA_637A30_H
#define AREA_637A30_H
class Cls_638940 {
public:
    void Extend();
    char _p[0xdc];
    unsigned m_dc, m_e0, m_e4, m_e8;
};

struct Npc_63AB70 {
virtual void d000(); virtual void d001(); virtual void d002(); virtual void d003(); virtual void d004(); virtual void d005(); virtual void d006(); virtual void d007(); 
virtual void d008(); virtual void d009(); virtual void d00a(); virtual void d00b(); virtual void d00c(); virtual void d00d(); virtual void d00e(); virtual void d00f(); 
virtual void d010(); virtual void d011(); virtual void d012(); virtual void d013(); virtual void d014(); virtual void d015(); virtual void d016(); virtual void d017(); 
virtual void d018(); virtual void d019(); virtual void d01a(); virtual void d01b(); virtual void d01c(); virtual void d01d(); virtual void d01e(); virtual void d01f(); 
virtual void d020(); virtual void d021(); virtual void d022(); virtual void d023(); virtual void d024(); virtual void d025(); virtual void d026(); virtual void d027(); 
virtual void d028(); virtual void d029(); virtual void d02a(); virtual void d02b(); virtual void d02c(); virtual void d02d(); virtual void d02e(); virtual void d02f(); 
virtual void d030(); virtual void d031(); virtual void d032(); virtual void d033(); virtual void d034(); virtual void d035(); virtual void d036(); virtual void d037(); 
virtual void d038(); virtual void d039(); virtual void d03a(); virtual void d03b(); virtual void d03c(); virtual void d03d(); virtual void d03e(); virtual void d03f(); 
virtual void d040(); virtual void d041(); virtual void d042(); virtual void d043(); virtual void d044(); virtual void d045(); virtual void d046(); virtual void d047(); 
virtual void d048(); virtual void d049(); virtual void d04a(); virtual void d04b(); virtual void d04c(); virtual void d04d(); virtual void d04e(); virtual void d04f(); 
virtual void d050(); virtual void d051(); virtual void d052(); virtual void d053(); virtual void d054(); virtual void d055(); virtual void d056(); virtual void d057(); 
virtual void d058(); virtual void d059(); virtual void d05a(); virtual void d05b(); virtual void d05c();
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void d05d(); virtual void d05e(); virtual void d05f(); 
virtual void d060(); virtual void d061(); virtual void d062(); virtual void d063(); virtual void d064(); virtual void d065(); virtual void d066(); virtual void d067(); 
virtual void d068(); virtual void d069(); virtual void d06a(); virtual void d06b(); virtual void d06c(); virtual void d06d(); virtual void d06e(); virtual void d06f(); 
virtual void d070(); virtual void d071(); virtual void d072(); virtual void d073(); virtual void d074(); virtual void d075(); virtual void d076(); 
    virtual void vf1dc(unsigned, int);
};
struct NpcMgr_63AB70 { Npc_63AB70 *GetAI(int); };
extern NpcMgr_63AB70 *g_NpcMgr_63AB70;
struct Sub_63AB70 { void AvatarView_EndTargeting(); };
struct Game_63AB70 { char _0[0xc0]; Sub_63AB70 *m_c0; };
extern Game_63AB70 *g_Game_63AB70;
class Obj_63AB70 {
public:
    unsigned GetEnchantSpell();
    int GetProperty(int);
    void Usecode_UseEnchantedItem();
};

struct ElemInl_639030 {
    int v;
    void AddReference(int);
    ElemInl_639030(const ElemInl_639030 &o) { v = o.v; AddReference(v); }
    ~ElemInl_639030() {}
};
class Eff_639030 {
public:
    Eff_639030(ElemInl_639030);
    char _b[0xf0];
};
class Fac_639030 {
public:
    ElemInl_639030 m0;
    void Usecode_UseCrystalBall();
};

struct Vec_63B500 { float f_e4_pad; };
struct Int_63B500 { char _0[0xe4]; float f_e4; char _e8[8]; float f_f0; float *GetScale(); };
struct Obj_63B500 { char _0[0xa]; unsigned short w_0a; Int_63B500 *GetAppearance(); };
struct Rec12_63B500 { int a, b; Obj_63B500 *id; };
extern Rec12_63B500 *g_Recs_63B500;
struct Slot_63B500 {
    int v;
    void Release(int);
    void AssertValid();
    int getprop(int);
    ~Slot_63B500() { Release(v); v = 0; }
};
float __stdcall Door_GetWidth(Slot_63B500);
float __stdcall Door_GetClosedAngle(Slot_63B500);
char __stdcall Door_IsGate(Slot_63B500);

struct Rec12_63A630 { int a, b, id; };
extern Rec12_63A630 *g_Recs_63A630;
extern "C" const char str_63A630[];
struct Base_63A630 {
    Base_63A630(int *);
    virtual ~Base_63A630();
    virtual int vf004();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int AddObject(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0x170 - 0x1c];
};
class Aw_63A630 : public Base_63A630 {
public:
    Aw_63A630(int *s) : Base_63A630(s)
    {
        AddObject(g_Recs_63A630[*s].id);
        SetName(str_63A630);
        m18 = 0xd1;
        SetRunMask(0x3f);
        m178 = 0.5f;
        m170 = 0;
        m174 = 0.001f;
    }
    virtual ~Aw_63A630();
    virtual int vf004();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void vf054();
    int m170;
    float m174;
    float m178;
    int m17c;
};
class Fac_63A630 {
public:
    int m0;
    char _4[8];
    int mc;
    void Usecode_AnimatedWindmillAppear();
};

struct V3_63B130 {
    float x, y, z;
    V3_63B130() {}
    V3_63B130(float, float, float);
    V3_63B130(const V3_63B130 &);
    V3_63B130 &operator=(const V3_63B130 &);
};
struct Tbl_63B130 { int key; int dir; float scale; };
extern Tbl_63B130 g_Tbl_63B130[];
struct Rec16_63B130 { int a; unsigned short w4; char _6[10]; };
extern Rec16_63B130 *g_Rec16_63B130;
struct Obj_63B130 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14; };
V3_63B130 __fastcall Door_GetSwingAxis(Obj_63B130 *);

struct V3_63A830 {
    float x, y, z;
    V3_63A830() {}
    V3_63A830(int, int, int);
    V3_63A830(const V3_63A830 &);
    V3_63A830 &operator=(const V3_63A830 &);
};
struct Q_63A830 {
    float w;
    V3_63A830 v;
    Q_63A830();
    Q_63A830(const V3_63A830 &, float);
    float angle();
};
Q_63A830 __fastcall Quaternion_Multiply_501470(const Q_63A830 &, const Q_63A830 &);
struct Node_63A830 { Q_63A830 *get_ptr(); void setQ(const Q_63A830 &); };
struct Inner_63A830 { Node_63A830 *FindElement(int, int, int); };
struct Obj_63A830 { char _0[0x14]; unsigned f14; Inner_63A830 *GetAppearance(); };
struct Rec12_63A830 { int a, b; Obj_63A830 *id; };
extern Rec12_63A830 *g_Recs_63A830;
struct Mgr_63A830 { int FindId(const char *); };
extern Mgr_63A830 *g_Mgr_63A830;
extern float g_f_63A830;
extern unsigned g_tick_63A830;
extern "C" const char str_sect1a_63A830[];
extern "C" const char str_sect2a_63A830[];
struct Slot_63A830 {
    int v;
    void AssertValid();
    int live() { return v != 0 && g_Recs_63A830[v].id != 0; }
};
class Cls_63A830 {
public:
    virtual ~Cls_63A830();
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void vf02C();
    virtual void vf030();
    void Run_63A830();
    char _4[0xd4];
    Slot_63A830 m_d8;
    char _dc[0x174 - 0xdc];
    float m174, m178;
};

struct QR_638D10;
struct V3_638D10 {
    float x, y, z;
    V3_638D10() {}
    V3_638D10(int, int, int);
    V3_638D10(float, float, float);
    V3_638D10 &operator=(const V3_638D10 &);
    void Vector3(const V3_638D10 &);
    V3_638D10 Plus(V3_638D10 &);
    V3_638D10 RotatedBy(QR_638D10 &);
};
struct P3_638D10 { int x, y, z; P3_638D10 &operator=(const float *); };
struct QR_638D10 { float w; V3_638D10 v; };
struct Q_638D10 : QR_638D10 {
    Q_638D10();
    Q_638D10 &operator=(const QR_638D10 &o) { float t = o.w; v = o.v; w = t; return *this; }
    void Set_500160(float, V3_638D10 &);
};
struct Obj_638D10;
struct Q_638D10;
Q_638D10 __fastcall Quaternion_Multiply(QR_638D10 &, QR_638D10 &);
struct Obj_638D10 {
    char _0[0x14];
    unsigned f14;
    V3_638D10 *GetPosition(P3_638D10 *);
    void GetRotation(QR_638D10 *);
    void ApplyImpulseWithSpin(const V3_638D10 &);
};
struct Rec12_638D10 { int a, b; Obj_638D10 *id; };
extern Rec12_638D10 *g_Recs_638D10;
struct Script_638D10 { void Trigger_RunScript(Obj_638D10 *, int, int); };
extern Script_638D10 *g_Script_638D10;
struct Slot_638D10 {
    int v;
    Slot_638D10() { v = 0; }
    void Release(int);
    void AddReference(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_638D10[v].id != 0; }
    Slot_638D10 &operator=(const Slot_638D10 &o) { Release(v); int t = o.v; v = t; AddReference(t); return *this; }
    ~Slot_638D10() { Release(v); v = 0; }
};
Slot_638D10 __fastcall Object_CreateByType(int, P3_638D10 *, Q_638D10 *, int);
void __fastcall Object_DeleteFromMap(Obj_638D10 *, int);
class Cls_638D10 {
public:
    Slot_638D10 m0;
    void Usecode_BreakIntoPieces();
};
#endif
