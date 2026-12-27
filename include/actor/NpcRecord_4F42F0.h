// Area_4F42F0.h : shared declarations for the 0x4F42F0 area
typedef unsigned short u16;
typedef unsigned char u8;

struct R16_4F4900 { char pad[6]; u16 w6; char pad2[8]; };
extern R16_4F4900 *g_R16_4F4900;
u16 __fastcall Type_GetModelNumber(int i);

struct C_4F6FD0 {
    int f15C(int);
    int f114();
};
void SuspendCombat();

// ---- StrikeZone debug process (4F5610) ----
struct V3_4F5590 { float x, y, z; V3_4F5590(const V3_4F5590 *); };           // 5B37D0
struct P16_4F5590 : V3_4F5590 {                                              // 16-byte by-value argument
    int w;
    P16_4F5590(V3_4F5590 v, int w_);                                          // 4F5590
    P16_4F5590(const P16_4F5590 &);                                           // 417070
};
struct Strike_4F54E0 { char pad[16]; Strike_4F54E0(P16_4F5590 p, int tick); }; // 4F54E0 (not ours)
struct LT_4F5610 {                                                           // list at +0xD8, vftable 741B4C
    int n4, n8;
    LT_4F5610() { n8 = 0; n4 = 0; }
    virtual ~LT_4F5610();
    void Clear();                                                            // 5E1080
    void PushBack(void *);                                                   // 5E0E90
};
struct Proc_4F5610 {                                                         // base, ctor 585560, dtor 585600
    char pad[0x14]; int f18; char pad2[0xd8 - 0x1c];
    Proc_4F5610();
    virtual ~Proc_4F5610();
    void SetName(const char *);                                              // 5DDC40
};
struct SZ_4F5610 : Proc_4F5610 {
    LT_4F5610 list;                                                          // +0xD8
    SZ_4F5610();
    virtual ~SZ_4F5610() {}
    void AddSphere(P16_4F5590 p);                                                  // 4F5780
};
extern "C" unsigned long (__stdcall *g_GetTickCount_4F5780)(void);

// ---- NPC manager (4F58F0) ----
struct Slot_4F58F0 { int v; void AssertValid(); };                                  // 4C4E30
struct Rec2_4F58F0 { char pad[0xa]; u16 id; char pad2[8]; int flags; };
struct Rec12_4F58F0 { int a, b; Rec2_4F58F0 *p; };
extern Rec12_4F58F0 *g_Recs_4F58F0;                                          // 0x8515D0
struct StreamSaver_4F58F0 { void Write(void *p, int size, int count, int flag); };  // 522160
extern StreamSaver_4F58F0 *g_Saver_4F58F0;                                   // 0xAD126C
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18(const char *);                                       // 556480
struct Ent_4F42F0 { char pad[0xa]; u16 id; };
struct Slot_4F42F0 {                                                         // ElemSlot (4-byte handle)
    int v;
    Slot_4F42F0() { v = 0; }
    Slot_4F42F0(const Slot_4F42F0 &);                                       // 408870
    void Release(int);                                                       // 4C3B90
    int *acquire(void *);                                                    // 4C3910
    void AssertValid();                                                            // 4C4E30
    void set(void *o) { Release(v); v = (int)acquire(o); }
    ~Slot_4F42F0() { Release(v); v = 0; }                                    // 401DE0
};
struct Del_4F42F0 { virtual ~Del_4F42F0(); };
struct Inner_4F42F0 { Del_4F42F0 *RemoveAttachment(int); };                               // 5A9000
struct NObj_4F42F0 { Inner_4F42F0 *GetAppearance(); };                              // 4BF7B0
struct Reg_4F42F0 { char pad[0x34]; char *base34; };
struct Store_4F42F0 { char pad[0xd0]; Reg_4F42F0 *reg; };
extern NObj_4F42F0 **g_NpcObj_4F42F0;                                        // 0x98F320
extern Store_4F42F0 *g_Store_4F42F0;                                         // 0x91F0E0
struct Rec_4F42F0;
extern Rec_4F42F0 *g_NpcTable_4F42F0;                                        // 0x98F31C
struct Rec_4F42F0 {                                                          // NPC record, stride 0x13C
    int a0;                                                                  // +0
    char pad0[0x3a - 4];
    u16 f3a, f3c, f3e;                                                       // +0x3A
    char pad0b[0x48 - 0x40];
    int flags48;                                                             // +0x48
    char pad2[0xc4 - 0x4c];
    int flagsC4;                                                             // +0xC4
    char pad2b[4];
    void *fcc;                                                               // +0xCC
    void *fd0;                                                               // +0xD0
    char pad3[0x13c - 0xd4];
    Ent_4F42F0 *Find();                                                      // 4F1D90
    void RemoveAttachedModel(void *);                                                      // 4F1C40
    NObj_4F42F0 *npc() {
        NObj_4F42F0 *o = g_NpcObj_4F42F0[(u16)(((unsigned)this - (unsigned)g_NpcTable_4F42F0) / 0x13c) + 1];
        if (!o) o = a0 ? (NObj_4F42F0 *)(g_Store_4F42F0->reg->base34 + a0) : 0;
        return o;
    }
    void unequip(int kind, Slot_4F42F0 item);                                // 4F4910
    void equip(int a, int kind, int on, Slot_4F42F0 item);                   // 4F42F0
};
struct Arr_4F7010 { void Remove(int); };                                     // 5DDF20
struct Pair_4F7010 { void *p; int n; };
struct Obj_4F58F0 {
    virtual ~Obj_4F58F0();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void save(int flag);                                             // vf +0xDC
    Obj_4F58F0 *next;                                                        // +4
    char pad0[0x4];
    Rec_4F42F0 *f0c;                                                      // +0xC
    char pad1[0x8];
    Slot_4F58F0 slot;                                                        // +0x18
    char pad2[0x4];
    int f20;                                                                 // +0x20
    char pad3[0x78 - 0x24];
    Pair_4F7010 pairs[16];                                                   // +0x78
    int *pairsi() { return (int *)pairs; }
    char pad4[0x104 - 0xf8];
    int f104;                                                                // +0x104
    Arr_4F7010 a108;                                                         // +0x108 (size 0x10)
    char pad5[0xf];
    Arr_4F7010 a118;                                                         // +0x118
    char pad6[0x139 - 0x119];
    u8 b139;                                                                 // +0x139
    u16 w13a;                                                                // +0x13a (unaligned: see pad)
    u8 b13c;
    u16 w13e;
    int f140;
};
struct List_4F5CC0 { int a, b; List_4F5CC0(); void clear(); };                                       // 4BCC00 (g_List ctor)
struct Mgr1024_4F58F0 { virtual ~Mgr1024_4F58F0(); };
struct NpcBase_4F5CC0 {                                                      // ctor 4F5CC0, shutdown 4F5D60
    Obj_4F58F0 *slot[512];                                                   // +0
    Obj_4F58F0 *head;                                                        // +0x800
    int tab[512];                                                            // +0x804
    int count;                                                               // +0x1004
    int cur;                                                                 // +0x1008
    int f100c;
    int f1010;
    int f1014, f1018, f101c, f1020;
    Mgr1024_4F58F0 *f1024;
    int f1028, f102c;
    int f1030;
    void Init();                                                             // 4F5CC0
    void shutdown();                                                         // 4F5D60
    int Save(int flag);                                                      // 4F5930
    void RemoveAI(int idx);                                                    // 4F7010
    void StartFight(Rec2_4F58F0 *, Rec2_4F58F0 *);                                // 4F9530
};
struct Act_4F42F0 {
    virtual void vf000();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual void vf054();
    virtual void vf058();
    virtual void vf05C();
    virtual void vf060();
    virtual void vf064();
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070();
    virtual void vf074();
    virtual void vf078();
    virtual void vf07C();
    virtual void vf080();
    virtual void vf084();
    virtual void vf088();
    virtual void vf08C();
    virtual void vf090();
    virtual void vf094();
    virtual void vf098();
    virtual void vf09C();
    virtual void vf0A0();
    virtual void vf0A4();
    virtual void vf0A8();
    virtual void vf0AC();
    virtual void vf0B0();
    virtual void vf0B4();
    virtual void vf0B8();
    virtual void vf0BC();
    virtual void vf0C0();
    virtual void vf0C4();
    virtual void vf0C8();
    virtual void vf0CC();
    virtual void vf0D0();
    virtual void vf0D4();
    virtual void vf0D8();
    virtual void vf0DC();
    virtual void vf0E0();
    virtual void vf0E4();
    virtual void vf0E8();
    virtual void vf0EC();
    virtual void vf0F0();
    virtual void vf0F4();
    virtual void vf0F8();
    virtual void vf0FC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11C();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12C();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13C();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14C();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15C();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168();
    virtual void vf16C();
    virtual void vf170();
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void vf174();
    virtual void vf178();
    virtual void vf17C();
    virtual void vf180();
    virtual void vf184();
    virtual void vf188();
    virtual void vf18C();
    virtual void vf190();
    virtual void vf194();
    virtual void vf198();
    virtual void vf19C();
    virtual void vf1A0();
    virtual void vf1A4();
    virtual void vf1A8();
    virtual void vf1AC();
    virtual void vf1B0();
    virtual void vf1B4();
    virtual void vf1B8();
    virtual void vf1BC();
    virtual void vf1C0();
    virtual void vf1C4();
    virtual void vf1C8();
    virtual void vf1CC();
    virtual void vf1D0();
    virtual void vf1D4();
    virtual void vf1D8();
    virtual void vf1DC();
    virtual void vf1E0();
    virtual void vf1E4();
    virtual void vf1E8();
    virtual void vf1EC();
    virtual void vf1F0();
    virtual void vf1F4();
    virtual void vf1F8();
    virtual void vf1FC();
    virtual void vf200();
    virtual void vf204();
    virtual void vf208();
    virtual void vf20C();
    virtual void vf210();
    virtual void vf214();
    virtual void vf218();
};
struct NpcMgr_4F58F0 : NpcBase_4F5CC0 { Act_4F42F0 *GetAI_4F7260(int); NpcMgr_4F58F0(); void LockNextTarget(); };                  // 4F58F0
extern NpcMgr_4F58F0 *g_Npc_4F58F0;                                          // 0x98F324
extern List_4F5CC0 *g_List_4F58F0;                                           // 0x8513C4
extern void *g_98f328_4F58F0;                                           // 0x98F328

extern char s_StrikeZoneDebug_4F5610[17];                                    // 0x78B428 "StrikeZone Debug"
void __fastcall Process_StopByObject(Ent_4F42F0 *, int);                           // 576E50
void __fastcall Object_DeleteFromMap(Ent_4F42F0 *, int);                           // 4C4DE0
void __fastcall Effect_StopByKey(void *, char);                                // 50BEE0
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16(const char *);
struct FxIn_4F4910 { virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010(); virtual void vf014(); void RemoveLight(); };
FxIn_4F4910 *__fastcall Process_FindFirstByObject_576FD0(Rec2_4F58F0 *, int);                   // 576FD0
struct OM_4F4910 { struct OL_4F4910 *GetRoot(); };                           // 5C3FA0
struct OL_4F4910 { char pad[0xd8]; struct OT_4F4910 *fd8; };
struct OT_4F4910 { void SignalManaDecrease(); };
extern OM_4F4910 *g_ObjMgr_4F4910;                                           // 0x13259C4
extern char s_BadUneq_4F4910[28];                                            // 0x78B2DC
void Object_GetType();

// ---- equip (4F42F0) ----
struct V3_4F42F0 {                                                           // by-value 3 floats
    float x, y, z;
    V3_4F42F0(float, float, float);                                          // 5B35B0
    V3_4F42F0(const V3_4F42F0 &);                                            // 5B3560
    V3_4F42F0 operator+(const V3_4F42F0 &) const;                            // 5B3840
};
struct Pos_4F42F0 { V3_4F42F0 *GetPosition(); };                                 // 5A7CA0
struct Obj_4F42F0 { Pos_4F42F0 *GetAppearance(); };                                // 4BF7B0
struct Get_4F42F0 : Slot_4F42F0 { Obj_4F42F0 *Get_408BA0(); };                  // 408BA0 (on the slot)
struct C_513FC0 { int chain(); };                                            // 513FC0
C_513FC0 *__fastcall Effect_SpawnOnObject(int, int, Slot_4F42F0, float, float, float, float, float, float, float, float, float,
                                    float, float, float);                    // 60C300
void __fastcall Effect_SpawnAtPoint(int, int, V3_4F42F0, float, float, float, float, float, float, float, float, float, float,
                               float, float);                                // 60C490
int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16(int, int);                                     // 5E88A0 (random range)
int __fastcall Object_AttachTypeModel(Slot_4F42F0, int, int, int, float);            // 4F0060
struct Fx_4F42F0 { virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00C();
                   virtual void vf010(); virtual void vf014(); };
Fx_4F42F0 *__fastcall Process_FindFirstByObject(Rec2_4F58F0 *, int);                    // 576FD0
Fx_4F42F0 *__fastcall Process_FindNextByObject(Rec2_4F58F0 *, int);                    // 577020
struct T_00419C10 { char _b[0x100]; T_00419C10(); void StartBurning(Slot_4F42F0, Slot_4F42F0, int); };
struct OT_4F42F0 { void SignalManaIncrease(); };
struct OL_4F42F0 { char pad[0xd8]; OT_4F42F0 *fd8; };
struct OM_4F42F0 { OL_4F42F0 *GetRoot(); };
extern OM_4F42F0 *g_ObjMgr_4F42F0;                                           // 0x13259C4
struct Mgr_4F42F0 { int FindId(const char *); };
extern Mgr_4F42F0 *g_Mgr_4F42F0;                                             // 0xAD0F5C
extern char s_NM1_4F42F0[];                                                  // 0x78B2B4 "NODE_MAGIC1"
extern char s_Bad_4F42F0[];                                                  // 0x78B2C0
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17(const char *);                                       // 556480
