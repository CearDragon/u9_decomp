// Region_5B6830 (N2g)
#pragma once
struct WRec_5B6830 { unsigned short id; unsigned short w2; int m4; int lo; unsigned int hi; int m10, m14, m18; };   // 0x1c
struct CRec_5B6830 { int a, b, c, d; };                      // weapon class record, 0x10
struct Obj_5B6830 { char _0[0xa]; unsigned short wa; };
struct Rec12_5B6830 { int a, b; Obj_5B6830 *obj; };
extern Rec12_5B6830 *g_Recs_5B6830;                          // 0x8515D0
struct Slot_5B6830 {
    int v;
    void Release(int);                                       // 0x4C3B90
    void AssertValid();                                            // 0x4C4E30
    int live() { return v != 0 && g_Recs_5B6830[v].obj != 0; }
    Slot_5B6830() { v = 0; }
    ~Slot_5B6830() { Release(v); v = 0; }
};
struct Holder_5B6830 { void GetEquippedItem(int, Slot_5B6830 *); };  // 0x4F04C0
struct Npc_5B6830 { char _0[0xc]; Holder_5B6830 *mc; };
struct NpcMgr_5B6830 { Npc_5B6830 *GetAI(int); };          // 0x4F7260
extern NpcMgr_5B6830 *g_npcs_5B6830;                         // 0x98F324
extern CRec_5B6830 g_cls_5B6830[7];                          // 0x79F1F8
extern WRec_5B6830 g_wt1_5B6830[52];                         // 0x79F268
extern WRec_5B6830 g_wt2_5B6830[13];                         // 0x79F818
int __fastcall Random_Range_5B6830(int, int);                // 0x5E88A0
int __fastcall Avatar_GetShieldDefense(char);
