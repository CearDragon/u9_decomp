// Area_42E780 shared header
#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)

// 8-byte time/pair value (0x42F000 .. 0x42F110)
struct Pair_42F000 {
    unsigned a;
    int b;
    Pair_42F000 *vf000_42F000(const Pair_42F000 *p);   // 42F000 copy
    void SetTime(Pair_42F000 *out, unsigned x, int y);
    void AddMilliseconds(Pair_42F000 *out, unsigned n);
};

// clock-like class: field 0 is a counter
struct Range_42EFB0 {
    unsigned t;
    bool inRange(unsigned a, unsigned b);
};

// WorldClock
struct BaseWC_42F470 { virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010(); virtual void Terminate(); };
struct WorldClock_42F470 : BaseWC_42F470 {
    virtual void Terminate();
};
extern int g_83d3b0;
extern int g_83d39c, g_83d3a0, g_83d3a4, g_83d3a8, g_83d3ac, g_784cd8, g_7876f8;
extern int ProcessTable_GetRunMask();
struct Fps_42F250 { void setFps(); };

extern int g_781764;
extern unsigned g_839260[0x1002];
extern int g_838fac, g_838fa8;
void __stdcall PostLoad();
void __stdcall StartDodge(int,int,int,int);
void __fastcall Clock_SetFrameTime(unsigned f);
void __fastcall Fps_42F250_fc2(unsigned f, int);

// ---- shop/trade dialog owner (0x42E780) ----
void *operator new(unsigned);
void operator delete(void *);
struct Item_42E780 { char _0[0x24]; void *p24; char _1[4]; int price; int qty; };
struct Node_42E780 {
    virtual int v00(); virtual int v04(); virtual int v08(); virtual int v0C(); virtual int v10(); virtual int v14();
    Node_42E780 *next;
};
struct Cont_42E780 : Node_42E780 {
    char _p[0x24 - 8];
    Item_42E780 *slot[100];   // 0x24..0x1b4
    int count;      // 1b4
    int flag;       // 1b8
};
struct Txt_42E780 { char *Get(); void dtor(); };
struct Dlg_42E780 { char _p[0x4c]; char flag; char _q[0xcc - 0x4d]; Dlg_42E780(struct Rr_42E780 *, const char *, int, int, int); };
struct ObjMgr_42E780 { struct Rr_42E780 *GetRoot(); };
extern ObjMgr_42E780 *g_ObjMgr_42E780;
struct Shop_42E780 {
    char _0[0x80]; char m80;
    char _1[0x16c - 0x81]; Node_42E780 *head;
    char _2[0x1a4 - 0x170]; const char *m1a4;
    char _3[0x1b0 - 0x1a8]; Dlg_42E780 *m1b0;
    void ConfirmTrade();
    void ShowMessage(const char *);
};
int Gold_GetAvatarAmount_4AD2F0_3();
int Inventory_GetFreeSlots();
Txt_42E780 * __fastcall MiscText_Get(int, const char *);
void __fastcall Shop_BuyItems(void **arr, int cnt, int sum);
void __fastcall Shop_SellItems(void **arr, int cnt, int sum);
extern char s_gold_42E780[], s_carry_42E780[];

// ---- 0x42ECF0 ----
struct Sub_42ECF0 { char _p[0x20]; int mode; };
struct Mgr_42ECF0 { char _p[0xcc]; Sub_42ECF0 *sub; };
extern Mgr_42ECF0 *g_Mgr_42ECF0;
struct Pg_42ECF0 { char _p[4]; };
struct Win_42ECF0 { char _p[0x1cc]; Win_42ECF0(struct Rr_42E780 *, int, int); };
extern Win_42ECF0 *g_Win_42ECF0;
Pg_42ECF0 * __fastcall Books_GetText(int);
void __fastcall Journal_AppendText(Pg_42ECF0 *, int);
void __fastcall BookGump_OpenNote(int a);

// ---- 0x42F770 ----
struct EvInfo_42F770 { union { unsigned char flags; int fw; }; int _4[2]; int m_c; int _10[2]; int m_18; int _1c[2]; int m_24; char _28[0x14]; };
struct EvReq_42F770 { int id; int _04[3]; float f10; int _14[2]; EvInfo_42F770 info; EvReq_42F770(); };
void __fastcall Anim_GetBodyPartMask(int, EvInfo_42F770 *);
struct Ev10_42F770 { void TransitionToAnimation(EvReq_42F770 *); };
struct Ev14_42F770 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void v100();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void v138(int);
};
struct ElemSlot_42F770 {
    int v;
    ElemSlot_42F770(const ElemSlot_42F770 &);
    void AssertValid();
    ~ElemSlot_42F770() {}
};
struct Obj_42F770 { void MaskFlags(int); };
struct Rec12_42F770 { int a, b; Obj_42F770 *id; };
extern Rec12_42F770 *g_Recs_42F770;
struct V3_42F770 { int x, y, z; V3_42F770(const V3_42F770 &); ~V3_42F770() {} };
extern V3_42F770 g_V3_42F770;
struct EvObj_42F770;
struct EvMgr_42F770 { void RemoveWeaponEffect(EvObj_42F770 *); };
struct MgrG_42F770 { char _p[0xbc]; EvMgr_42F770 *evm; };
extern MgrG_42F770 *g_Mgr_42F770;
struct Own_42F770 { virtual ~Own_42F770(); };
void __fastcall FadeOutItem_Start(ElemSlot_42F770, short, int, int, int, int);
struct Class_42F770 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void OnDeath();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void v68(V3_42F770);
    char _04[0x08];
    void *m_0c;
    Ev10_42F770 *m_10;
    Ev14_42F770 *m_14;
    ElemSlot_42F770 m_18;
    char _1c[0x1e8 - 0x1c];
    int m_1e8; short m_1ec;
    char _1ee[0x214 - 0x1ee];
    Own_42F770 *m_214;
    void *m_218;
    Own_42F770 *m_21c;
    void PlaySound_43FD30_2(int);
    void OnDeath_43F0F0();
};
