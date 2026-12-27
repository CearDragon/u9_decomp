// O17e_622250: changed copy of Area_620B80.h (C2_622250::ShipCannonball_OnFlightStep is a __fastcall member with a one-int struct by value); never both in one .cpp
// Area_620B80 shared header
extern "C" void *memset(void *, int, unsigned);
struct Iv3_620B80 { int a, b, c; Iv3_620B80(int, int, int); };  // 0x5B35D0
struct Obj_620B80;
struct Rec_620B80 { int _0; int _4; Obj_620B80 *obj; };
extern Rec_620B80 *g_Recs_405A10;
struct ElemSlot_620B80 {
    int v;
    ElemSlot_620B80(const ElemSlot_620B80 &) throw(); ~ElemSlot_620B80() {}
    ElemSlot_620B80() { v = 0; }
    int live() { return v != 0 && g_Recs_405A10[v].obj != 0; }
    void AssertValid();                 // 0x4C4E30
    Obj_620B80 *GetCollisionBody();            // 0x4C4E40
    Obj_620B80 *obj() { AssertValid(); return g_Recs_405A10[v].obj; }
};
struct V3_620B80 { float x, y, z; V3_620B80(const V3_620B80 &); V3_620B80(const V3_620B80 *); };   // 0x5B3560 / 0x5B37D0
struct Obj2_620B80 {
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
virtual V3_620B80 *s_d4();
virtual int s_d8();
virtual void p55();
virtual void s_e0(int);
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
virtual void s_12c(int, int, int);
};
struct Mid_620B80 { char _p[0xe8]; Obj2_620B80 *e8; };
struct Inner_620B80 { char _0[0xc8]; int mc8, mcc, md0, md4, md8; };

struct Obj_620B80 { char _0[0x14]; unsigned char f14; char _15[0x37]; unsigned m4c;
    Iv3_620B80 GetPosition(); Inner_620B80 *GetAppearance(); Mid_620B80 *GetActorControl(); float FindGround(float *, float *, int); };
struct List_620B80 { void AddImageAtObject(int, ElemSlot_620B80, const Iv3_620B80 &, int, int); };  // 0x4BCF20
extern List_620B80 *g_List;
float __stdcall Angle_Normalize_4B3AC0(float);
int __fastcall Map_GetGroundHeight(int, int);
extern float g_ka0_620B80, g_k9c_620B80;
struct N_620B80 { void ReleaseControl(); void f546f40(); };
struct Sub_620B80 { char _0[0x1c]; N_620B80 *m1c; };
struct Node_620B80 { ElemSlot_620B80 s; char _4[0x50]; Node_620B80 *n54; };
struct Mgr_620B80 { char _0[0xc0]; Sub_620B80 *mc0; Obj_620B80 *Avatar_GetObject(); };
extern Mgr_620B80 *g_mgr;
extern unsigned g_tick;
extern Mgr_620B80 *g_mgr;
extern float g_k8c_620B80;
struct Vs_620B80 { float x, y, z; Vs_620B80(const Vs_620B80 &); void Subtract(const Vs_620B80 &); };  // 0x5B3560 / 0x5B38D0
struct Arg_622250 { int v; };
struct C2_622250 {
    virtual ~C2_622250();
    char _04[0xd4];
    ElemSlot_620B80 md8;
    char _dc[4];
    float me0;
    char _e4[0x28];
    float m10c;
    char _110[0x48];
    int m158;
    void __fastcall ShipCannonball_OnFlightStep(Arg_622250);
};
struct C_620B80 {
    virtual ~C_620B80();
    char _04[8];
    ElemSlot_620B80 m0c;
    char _10[0x1c];
    Node_620B80 *m2c;
    ElemSlot_620B80 m30;
    char _34[8];
    int m3c;
    float m40;
    float m44;
    float m48;
    char _4c[0xc];
    V3_620B80 m58;
    char _64[0x40];
    int ma4;
    int ma8;
    char _ac[8];
    int mb4;
    int mb8;
    char _bc[4];
    unsigned mc0;
    Vs_620B80 mc4;
    Vs_620B80 md0;
    float mdc;
    float me0;
    void StartTurn();
    int IsWaterAt(V3_620B80 *);
    void UpdateDocking();
};
int __fastcall ShipCannonball_HitNpc(C2_622250 *, int, float, int);
