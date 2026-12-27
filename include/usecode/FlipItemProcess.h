#pragma once
struct Pos_Z28v { float x, y, z; };
struct V3_Z28v { float x, y, z; V3_Z28v() {} V3_Z28v(const Pos_Z28v &); };
struct W_Z28v { float x, y, z; W_Z28v(const void *); };
struct Q_Z28v { float w; float x, y, z; Q_Z28v *SetAxisAngle(const V3_Z28v &, float); void GetEulerDegrees(unsigned *, unsigned *, unsigned *); };
struct An_Z28v { unsigned id; char _p[8]; char fl; char _d[0x4b]; void f557b70(); };
struct Ctl_Z28v { void TransitionToAnimation(An_Z28v *); };
struct Hdl_Z28v { void HeadTurn_SetSpeed(float); Ctl_Z28v *GetAnimCon(); };
struct Idx_Z28v { Hdl_Z28v *GetObject_4F1D90(); };
void __fastcall HeadTurn_LookAtPointFor(Hdl_Z28v *, int, V3_Z28v);
struct Sub_Z28v { const void *GetPosition(); void SetPosition(const W_Z28v &); };
struct Obj_Z28v;
struct Rec_Z28v { int a, b; Obj_Z28v *id; };
extern Rec_Z28v *g_Recs_Z28v;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); int *acquire(int); void AddReference(int); void touch(); void Destroy();
    void RotateTo(Q_Z28v *, int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs_Z28v[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_Z28v {
    char _p[0x14];
    Pos_Z28v GetPosition(); Q_Z28v *GetRotation(Q_Z28v *); Sub_Z28v *GetAppearance();
};
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49(int);
void __fastcall Sound_PlayByName(const char *, const char *, int);
extern V3_Z28v g_axis_Z28v;
extern unsigned g_tick_Z28v;
extern char g_a0[], g_a1[], g_a2[], g_a3[], g_a4[], g_a5[], g_a6[], g_a7[];
struct Base_Z28v {
    Base_Z28v();
    virtual ~Base_Z28v();
    virtual void Run(); virtual int vf008(int); virtual int vf00C(int); virtual void vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual void vf038(int); virtual void vf03C(int); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_Z28v[];
class FlipItemProcess : public Base_Z28v {
public:
    FlipItemProcess(int, int, unsigned, int, int, int);
    virtual ~FlipItemProcess();
    virtual void Run();
    union { int i; float f; } m_d8;
    float m_dc;
    ElemSlot m_e0;
    float m_e4;
    float m_e8;
    int m_ec;
    int m_f0;
    int m_f4;
    int m_f8;
};
