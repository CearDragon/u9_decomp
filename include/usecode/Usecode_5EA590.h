// O10h_5EA590.h: slot method 5EA590 (same object as Slot_4C4250, Cls_5EA410)
#pragma once
struct P3_5EA590 { int x, y; short z; };
struct V3_5EA590 {
    float x, y, z;
    V3_5EA590(const P3_5EA590 &);                       // 5B3580
    V3_5EA590(float, float, float);                     // 5B35B0
    V3_5EA590 Plus(const V3_5EA590 &);                   // 5B3840
};
struct Map_5EA590 {
    char _0[0xe4]; float fe4, fe8;
    float GetWaveHeight(float, float);
    float GetWaterHeight(float, float);
    int GetWaterType(float, float);
    float hgt(float, float);
};
struct Av_5EA590 { char _0[0xcc]; Map_5EA590 *map; };
extern Av_5EA590 *g_Av_5EA590;                          // 850228
extern float g_tab_5EA590[64][64];                      // 91AFE0
struct Obj_5EA590 {
    char _0[0xa]; unsigned short type; char _c[8]; unsigned flags;
    P3_5EA590 GetPosition();
    void AddFlags(int);                                  // set flags
    void MaskFlags(int);                                  // and flags
};
struct Rec_5EA590 { int a, b; Obj_5EA590 *id; };
extern Rec_5EA590 *g_Recs_5EA590;                       // 8515D0
struct Body_5EA590 { float CastSphereAgainstSelf(float *, const V3_5EA590 *, const V3_5EA590 *, int, int); };
struct Iter_5EA590 {                                    // objects near a point
    char _0[0x64];
    Obj_5EA590 *FirstNearInMap(Map_5EA590 *, const P3_5EA590 &, int, int, int);   // 4C1CF0
    Obj_5EA590 *NextNear();                                 // 4C1FB0
};
struct Slot_5EA590 {                                    // slot without destructor (this)
    int v;
    void AssertValid();                                       // 4C4E30
    void setType(int);                                  // 4C4250
    Obj_5EA590 *obj() { AssertValid(); return g_Recs_5EA590[v].id; }
    void Usecode_DropFlask();
};
struct SlotD_5EA590 {
    int v;
    SlotD_5EA590() { v = 0; }
    ~SlotD_5EA590() { Release(v); v = 0; }
    void Release(int);                                  // 4C3B90
    int acquire(Obj_5EA590 *);                          // 4C3910
    void AssertValid();
    Body_5EA590 *GetCollisionBody();                                // 4C4E40
    Obj_5EA590 *obj() { AssertValid(); return g_Recs_5EA590[v].id; }
    int live() { return v != 0 && g_Recs_5EA590[v].id != 0; }
    SlotD_5EA590 &operator=(Obj_5EA590 *o) { Release(v); v = acquire(o); return *this; }
};
