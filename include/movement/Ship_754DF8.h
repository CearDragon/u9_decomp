// class model for Ship (vftable 0x754DF8, 14 slots)
struct Tgt_00754DF8;
struct Rec12_00754DF8 { int a, b; Tgt_00754DF8 *id; };
extern Rec12_00754DF8 *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
    void AddReference(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemSlotI {   // by-value arg built with inline fixup (base ctor 0x622FA0)
    int v;
    ElemSlotI(const ElemSlot &o) { v = o.v; ((ElemSlot *)this)->AddReference(v); }
};
struct V3_00754DF8 {
    float x, y, z;
    V3_00754DF8(const V3_00754DF8 &);
    V3_00754DF8(const V3_00754DF8 *);
};
struct Inner_00754DF8 { V3_00754DF8 *GetPosition(); };
struct Obj2_00754DF8 {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual V3_00754DF8 *s_d4();
virtual void p54();
virtual void p55();
virtual void p56();
virtual void p57();
virtual void p58();
virtual void p59();
virtual void p60();
virtual void p61();
virtual void p62();
virtual void p63();
virtual void p64();
virtual void p65();
virtual void p66();
virtual void p67();
virtual void p68();
virtual void p69();
virtual void p70();
virtual void p71();
virtual void p72();
virtual void p73();
virtual void p74();
virtual void p75();
virtual void p76();
virtual void p77();
virtual void p78();
virtual void p79();
virtual void p80();
virtual void p81();
virtual void p82();
virtual void p83();
virtual void s_150(int);
};
struct Mid_00754DF8 { char _p[0xe8]; Obj2_00754DF8 *e8; };
struct Tgt_00754DF8 {
    char _p[0xa]; unsigned short w0a;
    Mid_00754DF8 *GetActorControl();
    Inner_00754DF8 *GetAppearance();
    void AddFlags(int);
};
int __fastcall Random_Below(int);

struct X_00754DF8 { char _b[0x14]; X_00754DF8(); };

// base reached through ctor 0x622FA0 (dtor 0x4E9D80); size 0x30
struct B_00754DF8 {
    B_00754DF8(ElemSlotI);
    virtual ~B_00754DF8();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void OnRiderAdded(ElemSlot, int);
    virtual void OnRiderRemoved(ElemSlot, int);
    virtual void vf028(); virtual void vf02C(); virtual void vf030();
    virtual void UpdateRiderPosition(ElemSlot, const V3_00754DF8 &);
    int m04;
    char _08[0x30 - 8];
};
class Ship : public B_00754DF8 {
public:
    Ship(ElemSlot);
    virtual ~Ship();
    virtual void OnRiderAdded(ElemSlot, int);
    virtual void OnRiderRemoved(ElemSlot, int);
    virtual void UpdateRiderPosition(ElemSlot, const V3_00754DF8 &);
    void StoreRiderDeckPosition(ElemSlot, V3_00754DF8);
    ElemSlot m30;
    float m34;
    int m38, m3c;
    char _40[8];
    int m48;
    char _4c[0x78 - 0x4c];
    int m78;
    char _7c[0x88 - 0x7c];
    float m88;
    int m8c, m90;
    char _94[0xac - 0x94];
    int mac, mb0, mb4;
    char _b8[4];
    int mbc, mc0;
    char _c4[0xe4 - 0xc4];
    int me4;
    Obj2_00754DF8 *me8;
};

// separate small class sharing the vftable (ctor 0x61EAE0)
struct A_00754DF8 {
    A_00754DF8();
    virtual ~A_00754DF8();
    virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34();
    int m04;
    int m08;
    ElemSlot m0c;
    char _10[0xc];
    X_00754DF8 m1c;   // 0x1c..0x30
    int m30;
};
