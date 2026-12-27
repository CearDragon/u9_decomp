#ifndef O9J_546610_H
#define O9J_546610_H
struct V3_O9j6 {
    float x, y, z;
    V3_O9j6() {}
    V3_O9j6(const V3_O9j6 &);                 // 5B3560
    V3_O9j6 &operator=(const V3_O9j6 &);      // 5B37D0
};
struct Obj_O9j6 { void AddFlags(int); };
struct Rec_O9j6 { int a, b; Obj_O9j6 *o; };
extern Rec_O9j6 *g_Recs_O9j6;
struct Slot_O9j6 {
    int v;
    Slot_O9j6() { v = 0; }
    Slot_O9j6(const Slot_O9j6 &);             // 408870
    ~Slot_O9j6() { Release(v); v = 0; }
    Slot_O9j6 &operator=(const Slot_O9j6 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);                        // 4C3B90
    void AddReference(int);                          // 4C60A0
    void SetProperty(int, int);                       // 4C56F0
    void AssertValid();                             // 4C4E30
    Obj_O9j6 *obj() { AssertValid(); return g_Recs_O9j6[v].o; }
};
struct P3_O9j6 { int x, y, z; P3_O9j6(const V3_O9j6 &); };   // 4DCD80
struct IV_O9j6 { int a[4]; IV_O9j6(); };                      // 4FF5C0
struct Drop_O9j6 { int id; int *list; int chance, mn, mx, flag; };   // list: count, then ids
struct Loot_O9j6 { int map; int n; Drop_O9j6 d[8]; };
extern Loot_O9j6 g_Loot_O9j6[42];             // 790D50
int Gold_GetAvatarRoom_4AD430_3();
int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14(int, int);            // 5E88A0
Slot_O9j6 __fastcall Object_CreateByType(int, P3_O9j6 *, IV_O9j6 *, int);
void __stdcall Loot_DropItem(Slot_O9j6, V3_O9j6);
int __fastcall Loot_DropForCreature(int, V3_O9j6);
#endif
