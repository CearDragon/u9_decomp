#pragma once
// result list of 0x56EAB0 (vftable 0x741B48, ctor 0x56E5E0, dtor 0x56E650, add 0x56E6A0)
struct List_O4k {
    int f4, f8;
    List_O4k() { f4 = 0; f8 = 0; }
    virtual ~List_O4k() { DeleteAll(); }        // 410d50
    void DeleteAll();                           // 5e0dc0
};
struct Best_O4k {
    List_O4k l;
    float mc, m10, m14, m18, m1c;
    V3_O4k m20;
    Obj_O4k *m2c;
    Best_O4k() { m2c = 0; m1c = 0.0f; m20 = V3_O4k(0, 0, 1); mc = -1.0f; }   // 56e5e0
    ~Best_O4k() { l.DeleteAll(); }                // 56e650
    void AddSurface(float, float, float, V3_O4k *, Obj_O4k *);
};
int __fastcall Triangle_GetHeightInCylinder(V3_O4k *, float, Face_O4k *, Vert_O4k *, float *, float *, float *, V3_O4k *);
