#pragma once
// ActivityCoordinator (vtable 0x740508) with its base Process: the two constructors 0x402750 and 0x402870
struct Obj_402750;
struct Rec12_402750 { int a, b; Obj_402750 *id; };
extern Rec12_402750 *g_Recs_402750;             // 0x8515D0
struct Slot_402750 {
    int v;
    void Release(int);                          // 0x4C3B90
    int acquire(int);                           // 0x4C3910
    void set(int id) { Release(v); v = acquire(id); }
    Slot_402750() { v = 0; }
    ~Slot_402750() { Release(v); v = 0; }       // 0x401DE0
};
struct Npc_402750 { char _0[0x4c]; unsigned short w4c; char _4e[0xf8 - 0x4e]; int f8; char _fc[0x13c - 0xfc]; };
extern Npc_402750 *g_Npcs_402750;               // 0x98F31C
struct Tbl_402750 { int n; int e[1]; };
extern Tbl_402750 *g_ObjTbl_402750;             // 0x98F320
extern char s_ActCoord_77F1D0[];
extern char s_ActCoord_77F1E4[];
class Proc_402750 {
public:
    Proc_402750();                              // 0x585560
    virtual ~Proc_402750();                     // 0x585600
    void SetName(const char *);                 // 0x5DDC40
    void SetRunMask_5DDCE0(int);                          // 0x5DDCE0
    void AddObject(Obj_402750 *);                   // 0x585660
    void SetCurrentMap();                               // 0x5857F0
    char _4[0x14]; int m18; char _1c[0xd8 - 0x1c];
};
class ActivityCoordinator_O12a : public Proc_402750 {
public:
    ActivityCoordinator_O12a();                 // 0x402750
    ActivityCoordinator_O12a(int npc);          // 0x402870
    virtual ~ActivityCoordinator_O12a();
    int npc, dc;                                // d8 dc
    Npc_402750 *tgt;                            // e0
    Slot_402750 slot;                           // e4
    int rnd, ec, flag;                          // e8 ec f0
};
