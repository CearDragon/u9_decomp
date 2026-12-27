#pragma once
struct V3_Z28w { float x, y, z; void Vector3(const V3_Z28w &); void m38a0(V3_Z28w *); };
struct V3f_Z28w : V3_Z28w { V3f_Z28w(int, int, int); };
struct Ent_Z28w { void SetPosition(V3_Z28w *); };
struct Obj_Z28w { char _p[0x14]; union { unsigned f14; unsigned char b14; }; V3_Z28w GetPosition(); Ent_Z28w *GetAppearance(); };
extern unsigned g_tick_Z28w;
struct Rec_Z28w { int a, b; Obj_Z28w *id; };
extern Rec_Z28w *g_Recs_Z28w;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); int *acquire(int); void AddReference(int); void touch(); void Destroy();
    int live() { return v != 0 && g_Recs_Z28w[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50(int);
extern "C" const char str_Z28w[];
struct Base_Z28w {
    Base_Z28w(int);
    virtual ~Base_Z28w();
    virtual void Run(); virtual int vf008(int); virtual int vf00C(int); virtual void vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual int vf03C(); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual int vf050();
    virtual void vf054();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0x170 - 0x1c];
    ElemSlot &slot() { return *(ElemSlot *)((char *)this + 0xd8); }
};
class FloatingItemProcess : public Base_Z28w {
public:
    FloatingItemProcess(int);
    virtual ~FloatingItemProcess();
    virtual void Run();
    float m_170, m_174;
    V3_Z28w m_pos;
};
