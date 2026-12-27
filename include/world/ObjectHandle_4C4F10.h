/* O17a: 4C4F10, record handle: pass a value on to the holder of the record's object */
#ifndef O17A_4C4F10_H
#define O17A_4C4F10_H
struct Obj_O17a_4C4F10;
struct Hold_O17a_4C4F10 { void RebuildBody(int); };
struct Reg_O17a_4C4F10 { Hold_O17a_4C4F10 *FindSlot(Obj_O17a_4C4F10 *); };
struct Map_O17a_4C4F10 { char _0[0xd0]; Reg_O17a_4C4F10 *reg; };
struct Rec_O17a_4C4F10 { int refs; int map; Obj_O17a_4C4F10 *obj; };
extern Rec_O17a_4C4F10 *g_Recs_O17a_4C4F10;           /* 0x8515D0 */
extern Map_O17a_4C4F10 *g_Maps_O17a_4C4F10[256];      /* 0x91AAD8 */
struct Slot_O17a_4C4F10 {
    int v;
    int live() { return v != 0 && g_Recs_O17a_4C4F10[v].obj != 0; }
    Obj_O17a_4C4F10 *obj() { return g_Recs_O17a_4C4F10[v].obj; }
    Reg_O17a_4C4F10 *reg() { return g_Maps_O17a_4C4F10[g_Recs_O17a_4C4F10[v].map]->reg; }
    void RebuildCollisionBody(int a);
};
#endif
