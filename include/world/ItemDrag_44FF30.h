/* O12b: object with a record slot at +0x10 (44FF30) */
#ifndef O12B_44FF30_H
#define O12B_44FF30_H
struct Rec_44FF30 { int a, b; void *obj; };
extern Rec_44FF30 *g_Recs_44FF30;                /* 0x8515D0 */
struct Slot_44FF30 {
    int v;
    int live() { return v != 0 && g_Recs_44FF30[v].obj != 0; }
};
struct Obj_44FF30 {
    char _p0[0x10];
    Slot_44FF30 m10;
    void *GetItem();
};
#endif
