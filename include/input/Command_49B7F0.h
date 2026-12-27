#include "ui/ver_ui.h"
/* 49B7F0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_49B7C0_H
#define AREA_49B7C0_H
/* u9assert.h: the original's assert macro (user decision 2026-12-15, rules 99).
   VC5 has no __debugbreak; only __asm emits the 0xCC byte, and inline __asm also gives the ebp frame the originals have.
   The asm sits in a small inline helper (allowed by the asm rule); VC5 inlines it to the same bytes as a direct __asm int 3. */
#ifndef U9ASSERT_H
#define U9ASSERT_H
inline void u9_break() {
#ifdef U9_NO_MSASM
    __builtin_trap();
#else
    __asm int 3
#endif
}
#define ASSERT(x) do { if (!(x)) u9_break(); } while (0)
#endif

struct Npc_49B7C0 { char _p[0x48]; unsigned flags48; };
extern Npc_49B7C0 *g_Npc_49B7C0;                 // 0x98F31C
struct ElemSlot_49B7F0 {
    int v;
    void Release(int);                           // 0x4C3B90
    int *acquire(int);                           // 0x4C3910
    ~ElemSlot_49B7F0() { Release(v); v = 0; }
};
struct Mov_49B7F0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void vF4(int, int);
    virtual void vF8();
    virtual void vFC();   // 0x57D8F0
    char _p[0xd4];
    unsigned fl;
};
struct Ctl_49B7F0 { char _p[0xe8]; Mov_49B7F0 *e8; };
struct Av_49B7F0 { char _p[0xd0]; Ctl_49B7F0 *d0; Npc_49B7C0 *Avatar_GetObject(); }; // 0x49D870
extern Av_49B7F0 *g_850228_49B7F0;                // 0x850228
struct G_83D3B0 { char _p[0xa8]; unsigned a8; };
extern G_83D3B0 *g_83d3b0_49BBE0;                 // 0x83D3B0
extern float g_f78730c_49C0C0;                    // 0x78730C
struct Prof_49C300 { void conputs(); void Reset(); void printlabels(); };
extern Prof_49C300 g_98c760_49C300;               // 0x98C760
extern int g_84f8e4_49C300;                       // 0x84F8E4
struct Pnl_49C880 { void NextState(); void ToggleEquipment(); };
struct Rr_49C880 { char _p[0xd8]; Pnl_49C880 *d8; };
struct ObjMgr_49C880 { Rr_49C880 *GetRoot(); };
extern ObjMgr_49C880 *g_ObjMgr_49C880;            // 0x13259C4
struct Snd_49CC40 { void StopAll(int, int); };
extern Snd_49CC40 *g_Snd_49CC40;                  // 0xAD1324
struct Spell_49CC70 { void TerminateAvatarSpells(); };
extern Spell_49CC70 *g_Spell_49CC70;              // 0x84F810
struct Slot_49C8E0 { int v; void Release(int); };   // 0x4C3B90
struct Obj_49C8E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void vCall();
};
struct Rr_49C8E0 {
    char _p[0x104 - WORLDGUMP_LESS];
    Slot_49C8E0 s104;
    int d108, d10c, d110;
    Obj_49C8E0 *d114;
    char c118, c119;
};
struct ObjMgr_49C8E0 { Rr_49C8E0 *GetRoot(); };
extern ObjMgr_49C8E0 *g_ObjMgr_49C8E0;            // 0x13259C4
#endif

struct Ev_49B7F0 { int a, b, c, d, e; unsigned flags; int g, h; };
