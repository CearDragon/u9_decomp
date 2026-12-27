#pragma once
// 0x40E0B0 ElemSlot::get(): the record's object, without the touch call; 0x408870 copy constructor of the same class
struct Obj_O12a;
struct Rec12_O12a { int a, b; Obj_O12a *id; };
extern Rec12_O12a *g_Recs_O12a;                 // 0x8515D0
struct ElemSlot_O12a {
    int v;
    void AddReference(int);                            // 0x4C60A0
    Obj_O12a *get() { return g_Recs_O12a[v].id; }
    Obj_O12a *GetNoTouch();                        // 0x40E0B0
    ElemSlot_O12a(const ElemSlot_O12a &o);      // 0x408870
};
