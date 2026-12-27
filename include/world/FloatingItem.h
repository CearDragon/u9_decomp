#ifndef FI_H
#define FI_H
struct Sub_FI { char _p[0x20]; int f20; };
struct StreamSaver_FI { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_FI *g_saver_FI;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    int *acquire(int);
    void touch();
    void Save(int);
    void Load(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct V3_FI { int x, y, z; };
struct V3p_FI { float x, y, z; void Vector3(const V3p_FI &); void m38a0(V3p_FI *); };
struct V3f_FI : V3p_FI { V3f_FI(int, int, int); };
struct Ent_FI { char _p[0x170]; unsigned f170; void SetPosition(V3p_FI *); };
struct Obj_FI { char _p[0x14]; unsigned char b14; V3p_FI GetPosition(); Ent_FI *GetAppearance(); };
struct Rec12_FI { int a, b; Obj_FI *id; };
extern Rec12_FI *g_Recs_FI;
extern unsigned g_tick_FI;
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42(int);
extern "C" const char str_FI[];
struct Base_FI {
    Base_FI();
    virtual ~Base_FI();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual void AddObject(int); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class FloatingItem : public Base_FI {
public:
    FloatingItem(unsigned, int);
    virtual ~FloatingItem();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m;
    float dc, e0;
    V3p_FI pos;
    int f0;
    float f4, f8;
};
#endif
