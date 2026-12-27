#pragma once
// leaves an item at a place with a random turn (0x546410)
struct V3_O10d {
    float x, y, z;
    V3_O10d() {}
    V3_O10d(const V3_O10d *);                                 // 0x5B37D0
    V3_O10d &operator=(const V3_O10d &);                      // 0x5B37D0
};
struct V3c_O10d { float x, y, z; V3c_O10d(const V3c_O10d &); };   // 0x5B3560
struct Q_O10d {
    float x, y, z, w;
    Q_O10d();                                                 // 0x4FF5C0
    void MultiplyBy(const Q_O10d *);                                 // 0x5012D0
};
struct T_O10d { float x, y, z, w; T_O10d() {} Q_O10d *SetAxisLetterAngle(int axis, float a); };   // 0x4FF690
struct IV_O10d { int x, y, z; void set(const V3_O10d *); };    // 0x4DCD80
struct Box_O10d { char _00[0xe4]; V3c_O10d lo, hi; };
struct Obj_O10d { Box_O10d *GetAppearance(); void AddFlags(int); void WakePhysics(); };
struct Rec_O10d { int a, b; Obj_O10d *o; };
extern Rec_O10d *g_recs_O10d;                                 // 0x8515D0
struct Slot_O10d {
    int v;
    ~Slot_O10d() { Release_4C3B90(v); v = 0; }
    void Release_4C3B90(int);
    void AssertValid();
    void RotateTo(const Q_O10d *, int);
    void PlaceNearPoint(const IV_O10d *);
    Obj_O10d *obj() { AssertValid(); return g_recs_O10d[v].o; }
};
int __fastcall Random_Range_5E88A0_2(int, int);                        // Random_Range
void __fastcall Loot_DropItem(Slot_O10d s, V3_O10d pos);
