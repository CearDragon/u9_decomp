// Area_44DFF0 shared header (A14a_sonnet). Class Cls_44E1E0 = ctor 44E1E0, dtor 44E2A0, method 44EB80.
struct Rec12_44E1E0 { int a, b; union { void *p; int pi; }; };
extern Rec12_44E1E0 *g_Recs_44E1E0;          // 0x8515D0
struct ElemSlot_44E1E0 {
    int v;
    ElemSlot_44E1E0() { v = 0; }
    void Release(int);                       // 0x4C3B90
    int acquire(void *);                     // 0x4C3910
    void set_(void *o) { Release(v); v = acquire(o); }
    void AssertValid();                            // 0x4C4E30
    void Destroy();                           // 0x4C4210
    void snd(int, int);                      // 0x4C56F0
    int live() { return v != 0 && g_Recs_44E1E0[v].pi != 0; }
    ~ElemSlot_44E1E0() { Release(v); v = 0; }   // funclet 0x401DE0
};
struct SlotArg_44E1E0 {                      // by-value copy of a slot, no dtor
    int v;
    SlotArg_44E1E0(const ElemSlot_44E1E0 &);   // 0x408870
};
struct Pt3_44E1E0 { int x, y, z; };
struct Hv3_44E1E0 {
    float x, y, z;
    Hv3_44E1E0 operator-(const Hv3_44E1E0 &);  // 0x5B3870
};
struct PtI_44E1E0 : Pt3_44E1E0 {
    PtI_44E1E0() {}
    PtI_44E1E0(const Hv3_44E1E0 &);         // 0x4DCD80
    PtI_44E1E0 *Set(const float *);         // 0x4DCE10
};
struct Q_44E1E0 { float a, b, c, d; Q_44E1E0(); };   // 0x4FF5C0
#if U9_VER >= 107
struct Obj_44E1E0 { float *GetWorldCenter(float *); };      // 0x4BF880
#else
struct Obj_44E1E0 { float *GetPosition(float *); };         // 1.05: the position in whole units
#endif
struct Pnl_44E1E0 {
    void EnableElement(int, char);                    // 0x5AE490
    void FlashShieldSlot();
    void FlashWeaponSlot();
};
struct Arg32_44E1E0 { int f0, f4, f8; char _p[0x14]; };
struct Rr_44E1E0 {
    char _p0[0xc];
    unsigned f0c;
    char _p1[0x14];
    void *f24;
    char _p2[4];
    int f2c, f30;
    char _p3[0xa4];
    Pnl_44E1E0 *pd8;
    Rr_44E1E0 *FindGumpAt(Arg32_44E1E0);       // 0x5C47C0
};
struct ObjMgr_44E1E0 { Rr_44E1E0 *GetRoot(); };      // 0x5C3FA0
extern ObjMgr_44E1E0 *g5cd_objmgr_44E1E0;   // 0x13259C4
struct Tgt_44E1E0 { void UnlinkObject(void *); virtual int vf0(); virtual int vf1(PtI_44E1E0 *, Q_44E1E0 *); };
struct Sub_c0_44E1E0 { char _p[0x64]; int f64; char _q[0x118 - 0x68]; Hv3_44E1E0 f118; };
struct Sub_cc_44E1E0 { char _p[0xd0]; Tgt_44E1E0 *fd0; };
struct NpcRec_44E1E0;
struct Mgr_44E1E0 {
    char _p[0xc0];
    Sub_c0_44E1E0 *fc0;
    char _q[8];
    Sub_cc_44E1E0 *fcc;
    NpcRec_44E1E0 *Avatar_GetObject();           // 0x49D870
};
extern Mgr_44E1E0 *g_mgr_44E1E0;            // 0x850228
struct Gobj_44E1E0 { char _p[0x14]; void *f14; };
struct Own_44E1E0 { int CanHoldItems(); };
extern Gobj_44E1E0 *g_ae90fc_44E1E0;        // 0xAE90FC
struct Cls_44E1E0 {
    int f0;
    char _p4[8];
    ElemSlot_44E1E0 m0c, m10, m14;
    char _p18[4];
    int f1c;
    char _p20[0x18];
    Q_44E1E0 m38;
    char b48, b49, b4a, b4b, b4c, b4d, b4e, b4f;
    int f50, f54;
    char _p58[4];
    Hv3_44E1E0 m5c;
    Cls_44E1E0();                           // 0x44E1E0
    ~Cls_44E1E0();                          // 0x44E2A0
    char Move_44EB80(Arg32_44E1E0 *);
};
void __fastcall Item_GiveToAvatar(ElemSlot_44E1E0 *, Pt3_44E1E0, char, int);   // 0x44D8F0
