#ifndef ANON_4F5DC0_H
#define ANON_4F5DC0_H
// NPC manager (0x98F324): creates the AI object of an NPC record, 0x4F5DC0 (O7f)
struct AIBase {                              // ctor 0x43BFF0, 0x214 bytes
    AIBase(int);
    virtual ~AIBase();
    AIBase *next;                            // +4
    char p8[0x20 - 8];
    int id;                                  // +0x20
    char p24[0x139 - 0x24];
    unsigned char b139;                      // +0x139
    unsigned short w13a;                     // +0x13a
    char p13c[0x210 - 0x13c];
    int kind;                                // +0x210
};
struct Ai_416300_O7f : AIBase { Ai_416300_O7f(int); virtual ~Ai_416300_O7f(); char p214[0xbc]; };     // ctor 0x416300
struct Ai_5C06D0_O7f : AIBase { Ai_5C06D0_O7f(int); virtual ~Ai_5C06D0_O7f(); char p214[0x2c]; };     // ctor 0x5C06D0
struct Ai_41E730_O7f : AIBase { Ai_41E730_O7f(int); virtual ~Ai_41E730_O7f(); };     // ctor 0x41E730
struct Ai_4A8590_O7f : AIBase { Ai_4A8590_O7f(int); virtual ~Ai_4A8590_O7f(); char p214[0x88]; };     // ctor 0x4A8590
struct Ai_52EFB0_O7f : AIBase { Ai_52EFB0_O7f(int); virtual ~Ai_52EFB0_O7f(); char p214[0x88]; };     // ctor 0x52EFB0
struct Ai_506550_O7f : AIBase { Ai_506550_O7f(int); virtual ~Ai_506550_O7f(); char p214[0x88]; };     // ctor 0x506550
struct Ai_4A1460_O7f : AIBase { Ai_4A1460_O7f(int); virtual ~Ai_4A1460_O7f(); char p214[0x30]; };     // ctor 0x4A1460
struct Slot_O7f { int v; Slot_O7f() { v = 0; } ~Slot_O7f(); };      // ElemSlot, dtor 0x401DE0
struct Ai_745F38_O7f : AIBase { char p214[0x20]; Slot_O7f m234, m238, m23c; char p240[0x58]; Slot_O7f m298; Ai_745F38_O7f(int i) : AIBase(i) {} virtual ~Ai_745F38_O7f(); };     // vtable 0x745F38
struct Ai_7462B0_O7f : AIBase { char p214[0x68]; Ai_7462B0_O7f(int i) : AIBase(i) {} virtual ~Ai_7462B0_O7f(); };     // vtable 0x7462B0
struct Ai_74AE08_O7f : AIBase { char p214[0x30]; Ai_74AE08_O7f(int i) : AIBase(i) {} virtual ~Ai_74AE08_O7f(); };     // vtable 0x74AE08
struct Ai_4A7570_O7f : AIBase { Ai_4A7570_O7f(int); virtual ~Ai_4A7570_O7f(); char p214[0x8c]; };     // ctor 0x4A7570
struct Ai_5B2B60_O7f : AIBase { Ai_5B2B60_O7f(int); virtual ~Ai_5B2B60_O7f(); char p214[0xa4]; };     // ctor 0x5B2B60
#if U9_VER >= 107
struct Ai_4A76C0_O7f : AIBase { Ai_4A76C0_O7f(int); virtual ~Ai_4A76C0_O7f(); char p214[0x20]; };     // ctor 0x4A76C0
#else    // 1.05: the constructor of the giant rat is inline
struct Ai_4A76C0_O7f : AIBase { char p214[0x50]; Ai_4A76C0_O7f(int i) : AIBase(i) {} virtual ~Ai_4A76C0_O7f(); };     // vtable 0x738CA0 of 1.05
#endif
struct Ai_4AC910_O7f : AIBase { Ai_4AC910_O7f(int); virtual ~Ai_4AC910_O7f(); char p214[0x44]; };     // ctor 0x4AC910
struct Ai_506B40_O7f : AIBase { Ai_506B40_O7f(int); virtual ~Ai_506B40_O7f(); char p214[0x30]; };     // ctor 0x506B40
struct Ai_51C420_O7f : AIBase { Ai_51C420_O7f(int); virtual ~Ai_51C420_O7f(); char p214[0x30]; };     // ctor 0x51C420
struct Ai_4EF770_O7f : AIBase { Ai_4EF770_O7f(int); virtual ~Ai_4EF770_O7f(); char p214[0x2c]; };     // ctor 0x4EF770
struct Ai_42F480_O7f : AIBase { Ai_42F480_O7f(int); virtual ~Ai_42F480_O7f(); char p214[0x28]; };     // ctor 0x42F480
struct Ai_545220_O7f : AIBase { Ai_545220_O7f(int); virtual ~Ai_545220_O7f(); char p214[0x28]; };     // ctor 0x545220
struct Ai_4ADB30_O7f : AIBase { Ai_4ADB30_O7f(int); virtual ~Ai_4ADB30_O7f(); char p214[0x44]; };     // ctor 0x4ADB30
struct Ai_4DCEA0_O7f : AIBase { Ai_4DCEA0_O7f(int); virtual ~Ai_4DCEA0_O7f(); char p214[0xac]; };     // ctor 0x4DCEA0
struct Ai_525FD0_O7f : AIBase { Ai_525FD0_O7f(int); virtual ~Ai_525FD0_O7f(); char p214[0x2c]; };     // ctor 0x525FD0
struct Ai_4501E0_O7f : AIBase { Ai_4501E0_O7f(int); virtual ~Ai_4501E0_O7f(); char p214[0x100]; };     // ctor 0x4501E0
struct Ai_5C10F0_O7f : AIBase { Ai_5C10F0_O7f(int); virtual ~Ai_5C10F0_O7f(); char p214[0x14]; };     // ctor 0x5C10F0
#if U9_VER >= 118
struct Ai_5C1DB0_O7f : AIBase { Ai_5C1DB0_O7f(int); virtual ~Ai_5C1DB0_O7f(); char p214[0x14]; };
#else
struct Ai_5C1DB0_O7f : AIBase { Ai_5C1DB0_O7f(int); virtual ~Ai_5C1DB0_O7f(); char p214[0x10]; };
#endif
// ctor 0x5C1DB0
#if U9_VER >= 118
struct Ai_5C2930_O7f : AIBase { Ai_5C2930_O7f(int); virtual ~Ai_5C2930_O7f(); char p214[0x14]; };
#else
struct Ai_5C2930_O7f : AIBase { Ai_5C2930_O7f(int); virtual ~Ai_5C2930_O7f(); char p214[0x10]; };
#endif
// ctor 0x5C2930
struct Ai_4A6C20_O7f : AIBase { Ai_4A6C20_O7f(int); virtual ~Ai_4A6C20_O7f(); char p214[0x10]; };     // ctor 0x4A6C20
struct Ai_4D4650_O7f : AIBase { Ai_4D4650_O7f(int); virtual ~Ai_4D4650_O7f(); char p214[0x54]; };     // ctor 0x4D4650
struct Ai_74AC90_O7f : AIBase { int m214; Ai_74AC90_O7f(int i) : AIBase(i), m214(0) {} virtual ~Ai_74AC90_O7f(); };     // vtable 0x74AC90
struct Ai_745990_O7f : AIBase {  Ai_745990_O7f(int i) : AIBase(i) {} virtual ~Ai_745990_O7f(); };     // vtable 0x745990
struct Ai_4A47A0_O7f : AIBase { Ai_4A47A0_O7f(int); virtual ~Ai_4A47A0_O7f(); char p214[0x84]; };     // ctor 0x4A47A0
struct Ai_74AB10_O7f : AIBase { char p214[0x24]; int m238; char p23c[0x30]; Ai_74AB10_O7f(int i) : AIBase(i), m238(0) {} virtual ~Ai_74AB10_O7f(); };     // vtable 0x74AB10
struct Ai_528800_O7f : AIBase { Ai_528800_O7f(int); virtual ~Ai_528800_O7f(); char p214[0x18c]; };     // ctor 0x528800
struct Ai_5222E0_O7f : AIBase { Ai_5222E0_O7f(int); virtual ~Ai_5222E0_O7f(); char p214[0xbc]; };     // ctor 0x5222E0
struct Ai_4B7880_O7f : AIBase { Ai_4B7880_O7f(int); virtual ~Ai_4B7880_O7f(); char p214[0x68]; };     // ctor 0x4B7880
struct Ai_74A940_O7f : Ai_4B7880_O7f {  Ai_74A940_O7f(int i) : Ai_4B7880_O7f(i) {} virtual ~Ai_74A940_O7f(); };     // vtable 0x74A940
#if U9_VER >= 107
struct Ai_74A7A0_O7f : AIBase { char p214[0x4]; int m218; char p21c[0x64]; Ai_74A7A0_O7f(int i) : AIBase(i), m218(0) {} virtual ~Ai_74A7A0_O7f(); };     // vtable 0x74A7A0
#else    // 1.05: 8 bytes smaller
struct Ai_74A7A0_O7f : AIBase { char p214[0x4]; int m218; char p21c[0x5c]; Ai_74A7A0_O7f(int i) : AIBase(i), m218(0) {} virtual ~Ai_74A7A0_O7f(); };     // vtable 0x74A7A0
#endif
#if U9_VER >= 107
struct Ai_74A600_O7f : AIBase { char p214[0x4]; int m218; char p21c[0x74]; Ai_74A600_O7f(int i) : AIBase(i), m218(0) {} virtual ~Ai_74A600_O7f(); };     // vtable 0x74A600
#else    // 1.05: 8 bytes smaller
struct Ai_74A600_O7f : AIBase { char p214[0x4]; int m218; char p21c[0x6c]; Ai_74A600_O7f(int i) : AIBase(i), m218(0) {} virtual ~Ai_74A600_O7f(); };     // vtable 0x74A600
#endif
#if U9_VER >= 107
struct Ai_74A458_O7f : AIBase { char p214[0x4]; int m218; char p21c[0x7c]; Ai_74A458_O7f(int i) : AIBase(i), m218(0) {} virtual ~Ai_74A458_O7f(); };     // vtable 0x74A458
#else    // 1.05: 8 bytes smaller
struct Ai_74A458_O7f : AIBase { char p214[0x4]; int m218; char p21c[0x74]; Ai_74A458_O7f(int i) : AIBase(i), m218(0) {} virtual ~Ai_74A458_O7f(); };     // vtable 0x74A458
#endif
#if U9_VER >= 107
struct Ai_74A2A8_O7f : AIBase { char p214[0x4]; int m218; char p21c[0x78]; Ai_74A2A8_O7f(int i) : AIBase(i), m218(0) {} virtual ~Ai_74A2A8_O7f(); };     // vtable 0x74A2A8
#else    // 1.05: 8 bytes smaller
struct Ai_74A2A8_O7f : AIBase { char p214[0x4]; int m218; char p21c[0x70]; Ai_74A2A8_O7f(int i) : AIBase(i), m218(0) {} virtual ~Ai_74A2A8_O7f(); };     // vtable 0x74A2A8
#endif
struct Ai_5169A0_O7f : AIBase { Ai_5169A0_O7f(int); virtual ~Ai_5169A0_O7f(); char p214[0x70]; };     // ctor 0x5169A0
struct Ai_52D6F0_O7f : AIBase { Ai_52D6F0_O7f(int); virtual ~Ai_52D6F0_O7f(); char p214[0x70]; };     // ctor 0x52D6F0
struct Ai_491C60_O7f : AIBase { Ai_491C60_O7f(int); virtual ~Ai_491C60_O7f(); char p214[0x70]; };     // ctor 0x491C60
struct Ai_532320_O7f : AIBase { Ai_532320_O7f(int); virtual ~Ai_532320_O7f(); char p214[0x94]; };     // ctor 0x532320
struct Ai_52DB90_O7f : AIBase { Ai_52DB90_O7f(int); virtual ~Ai_52DB90_O7f(); char p214[0x80]; };     // ctor 0x52DB90
struct Ai_430600_O7f : AIBase { Ai_430600_O7f(int); virtual ~Ai_430600_O7f(); char p214[0x8c]; };     // ctor 0x430600
struct Ai_5B4380_O7f : AIBase { Ai_5B4380_O7f(int); virtual ~Ai_5B4380_O7f(); char p214[0xa4]; };     // ctor 0x5B4380
struct Ai_447EF0_O7f : AIBase { Ai_447EF0_O7f(int); virtual ~Ai_447EF0_O7f(); char p214[0x90]; };     // ctor 0x447EF0
struct Ai_436A80_O7f : AIBase { Ai_436A80_O7f(int); virtual ~Ai_436A80_O7f(); char p214[0x1c]; };     // ctor 0x436A80
struct Ai_4DE170_O7f : AIBase { Ai_4DE170_O7f(int); virtual ~Ai_4DE170_O7f(); char p214[0x48]; };     // ctor 0x4DE170
struct Ai_4AE360_O7f : AIBase { Ai_4AE360_O7f(int); virtual ~Ai_4AE360_O7f(); char p214[0xac]; };     // ctor 0x4AE360
struct Ai_549910_O7f : AIBase { Ai_549910_O7f(int); virtual ~Ai_549910_O7f(); char p214[0x44]; };     // ctor 0x549910
struct Ai_74A138_O7f : AIBase { char p214[0xc]; Ai_74A138_O7f(int i) : AIBase(i) {} virtual ~Ai_74A138_O7f(); };     // vtable 0x74A138
struct Ai_749FC8_O7f : AIBase { char p214[0x4]; Ai_749FC8_O7f(int i) : AIBase(i) {} virtual ~Ai_749FC8_O7f(); };     // vtable 0x749FC8
struct Ai_749E58_O7f : AIBase { char p214[0x10]; Ai_749E58_O7f(int i) : AIBase(i) {} virtual ~Ai_749E58_O7f(); };     // vtable 0x749E58
struct Ai_4A72E0_O7f : AIBase { Ai_4A72E0_O7f(int); virtual ~Ai_4A72E0_O7f(); char p214[0x44]; };     // ctor 0x4A72E0
struct Ai_5B5AF0_O7f : AIBase { Ai_5B5AF0_O7f(int); virtual ~Ai_5B5AF0_O7f(); char p214[0x4c]; };     // ctor 0x5B5AF0
struct Ai_5B6080_O7f : AIBase { Ai_5B6080_O7f(int); virtual ~Ai_5B6080_O7f(); char p214[0x28]; };     // ctor 0x5B6080
struct Ai_4EFF00_O7f : AIBase { Ai_4EFF00_O7f(int); virtual ~Ai_4EFF00_O7f(); char p214[0x30]; };     // ctor 0x4EFF00
struct Ent_O7f { char p0[0xa]; unsigned short type; };
Ent_O7f *__fastcall Npc_GetObject(int);        // 0x4F1DE0
unsigned short __fastcall GetLinkNumber(Ent_O7f *);     // 0x4BEE30
struct NpcRec_O7f { char p0[0x44]; int kind; int flags; char p4c[0x13c - 0x4c]; };
extern NpcRec_O7f *g_NpcTable_O7f;           // 0x98F31C
struct TypeRec_O7f { char p0[4]; unsigned short w4; char p6[0xa]; };
extern TypeRec_O7f *g_types_O7f;             // 0xAE7C7C
struct Anon_4F5DC0 {
    AIBase *e[0x200];
    AIBase *head;                            // +0x800
    void CreateAI(int idx);
    void RemoveAI(int idx);
};
extern Anon_4F5DC0 *g_Npc_O7f;               // 0x98F324
#endif
