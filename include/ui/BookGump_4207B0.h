#pragma once
// 0x4207B0-0x42F106: empty functions, the spell book page, shop key callback and sound, the 128-bit-like tick pair
struct E_4207B0 { void f4207b0(); void f427600(); };
void *operator new(unsigned);
struct Rc_427E10 { int l, t, r, b; };
struct Book_427E10;
class BC8_427E10 {
public:
    BC8_427E10(Book_427E10 *o, int id);
    virtual ~BC8_427E10();
    int f4, f8; Book_427E10 *f0c; Rc_427E10 rc; int f20;
};
class D90_427E10 : public BC8_427E10 {
public:
    D90_427E10(Book_427E10 *o, int id, int p) : BC8_427E10(o, id) { rc.l = 0x29; rc.r = 0x64; rc.b = 0x64; rc.t = 0x20; f24 = p; }
    virtual ~D90_427E10();
    int f24;
};
struct List_427E10 { int a, b, c; void PushFront(BC8_427E10 *); };        // 0x5E0BD0
struct Npc_427E10 { int KnowsSpell(int); };                                // 0x4F3700
extern Npc_427E10 *g_Npc_427E10;                                     // 0x98F31C
struct Book_427E10 {
    char _0[0x2c]; Rc_427E10 rc; char _1[0x7c - 0x3c]; int m7c; char _2[0x13c - 0x80]; int m13c; char _3[0x168 - 0x140]; List_427E10 l168;
    void BuildRitualPages();                                                     // 0x427E10
};
inline BC8_427E10::BC8_427E10(Book_427E10 *o, int id) : f4(0), f8(0) { f0c = o; rc = o->rc; f20 = id; }
extern int g_win_42E750;                                             // 0x83D268
void __fastcall BookGump_OpenBuyMenu_42EC40(int);                                 // 0x42EC40
void __stdcall KeyCommand_TestBuyMenu(int, int, int, int, int, int, int, int);
struct Snd_42E9A0 { void PlayInterfaceTemplate(int, char, int, int *); };             // 0x53A160
extern Snd_42E9A0 *g_Snd_42E9A0;                                     // 0xAD1324
extern int g_ev_42E9A0;                                              // 0x838FB0
struct Anim_42E9A0 { void PlayAnimation(int *); };                         // 0x558350
struct Shop_42E9A0 { char _0[0x184]; Anim_42E9A0 *m184; char _1[0x1c4 - 0x188]; int m1c4; char _2; char m1c9, m1ca; void event(); };
struct Tick_42F040 {
    unsigned a; int b;
    Tick_42F040(unsigned x, int y) { b = y; a = x; }
    Tick_42F040(const Tick_42F040 &o) { a = o.a; b = o.b; }
    Tick_42F040 plus(unsigned n, int c);                             // 0x42F040
    Tick_42F040 plus(unsigned n);                                    // 0x42F080
    Tick_42F040 Add(unsigned n, int c);                          // 0x42F0C0
};
