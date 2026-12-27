#ifndef O12G_644A80_H
#define O12G_644A80_H
struct Obj_644A80 { char _0[0xa]; unsigned short w0a; };
struct Rec12_644A80 { int a, b; Obj_644A80 *id; };
extern Rec12_644A80 *g_Recs_644A80;                      // 0x8515D0
struct Rec16_644A80 { int a; unsigned short w4; char _6[10]; };
extern Rec16_644A80 *g_Rec16_644A80;                     // 0xAE7C7C
struct Slot_644A80 {
    int v;
    Slot_644A80(const Slot_644A80 &);
    void Release(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_644A80[v].id != 0; }
    Obj_644A80 *obj() { AssertValid(); return g_Recs_644A80[v].id; }
    ~Slot_644A80() { Release(v); v = 0; }
};
#endif
