/* 63B590: finds the other half of a double door; written by run O11i */
#pragma once
#ifndef O11I_63B590_H
#define O11I_63B590_H
struct V3_O11i63B590;
struct P3_O11i63B590 { int x, y; short z; P3_O11i63B590() {} P3_O11i63B590(int a, int b, short c) { x = a; y = b; z = c; } P3_O11i63B590(const V3_O11i63B590 *); P3_O11i63B590 &operator=(const V3_O11i63B590 *); };
struct V3_O11i63B590 {
    float x, y, z;
    V3_O11i63B590() {}
    V3_O11i63B590(int, int, int);
    void Vector3(const P3_O11i63B590 &);
    V3_O11i63B590 &operator=(const V3_O11i63B590 &);
    void nz();
    float Dot(const V3_O11i63B590 &);
    float len();
    V3_O11i63B590 RotatedByZ(float);
    V3_O11i63B590 Times(float);
    V3_O11i63B590 Plus(V3_O11i63B590 &);
    V3_O11i63B590 sub(V3_O11i63B590 &);
};
struct Int_O11i63B590 { char _0[0xcc]; float fcc; char _d0[0xe4 - 0xd0]; float fe4; char _e8[8]; float ff0; float *GetScale(); };
struct Obj_O11i63B590 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14;
    P3_O11i63B590 GetPosition();
    Int_O11i63B590 *GetAppearance();
};
struct Rec12_O11i63B590 { int a, b; Obj_O11i63B590 *id; };
extern Rec12_O11i63B590 *g_Recs_O11i63B590;
struct Slot_O11i63B590 {
    int v;
    Slot_O11i63B590() { v = 0; }
    Slot_O11i63B590(const Slot_O11i63B590 &o) { v = o.v; AddReference(v); }
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_O11i63B590[v].id != 0; }
    Slot_O11i63B590 &operator=(const Slot_O11i63B590 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~Slot_O11i63B590() { Release(v); v = 0; }
};
struct Mgr_O11i63B590 { Obj_O11i63B590 *Avatar_GetObject(); };
extern Mgr_O11i63B590 *g_Mgr_O11i63B590;
extern unsigned g_tick_O11i63B590;
struct Rec16_O11i63B590 { char _[16]; void Usecode_SendEvent(int, Obj_O11i63B590 *, int, int, int); };
extern Rec16_O11i63B590 *g_Recs16_O11i63B590;
struct Tbl_O11i63B590 { unsigned short a, b; };
extern Tbl_O11i63B590 g_Tbl_O11i63B590[13];
float __stdcall Door_GetClosedAngle(Slot_O11i63B590);
float __stdcall Door_GetWidth(Slot_O11i63B590);
struct Node_O11i63B590 { int _0; char _4[6]; unsigned short w0a; char _c[8]; unsigned f14; P3_O11i63B590 *GetPosition(P3_O11i63B590 *); };
struct Iter_O11i63B590 { char _[0x60]; Node_O11i63B590 *FirstOfTypeNear(const P3_O11i63B590 &, int, int, int); Node_O11i63B590 *NextOfTypeNear(); };
Slot_O11i63B590 __fastcall Door_FindPartner(Slot_O11i63B590);
inline P3_O11i63B590 sub_a(const P3_O11i63B590 &a, const P3_O11i63B590 &b) { return P3_O11i63B590(a.x - b.x, a.y - b.y, a.z - b.z); }
#endif
