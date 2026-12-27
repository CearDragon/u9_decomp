#pragma once
struct V3_O19a65B;
struct P3_O19a65B { int x, y; short z; void set(const V3_O19a65B &); };
struct V3_O19a65B { float x, y, z; void AssignFromPoint(const P3_O19a65B &); };
struct Obj_O19a65B { int next; char _p[6]; unsigned short w0a; P3_O19a65B GetPosition(); };
struct Rec_O19a65B { int a, b; Obj_O19a65B *obj; };
extern Rec_O19a65B *g_Recs_O19a65B;
struct Slot_O19a65B {
    int v;
    Slot_O19a65B() { v = 0; }
    Slot_O19a65B(const Slot_O19a65B &o) { v = o.v; AddReference(o.v); }
    void AddReference(int);
    ~Slot_O19a65B() { Release(v); v = 0; }
    void Release(int);
    int acquire(Obj_O19a65B *);
    void AssertValid();
    void set(Obj_O19a65B *o) { Release(v); v = acquire(o); }
    int live() { return v != 0 && g_Recs_O19a65B[v].obj != 0; }
    Obj_O19a65B *obj() { AssertValid(); return g_Recs_O19a65B[v].obj; }
};
struct Near_O19a65B { char _p[0x60]; Obj_O19a65B *FirstOfTypeNear(P3_O19a65B *, int, int, int); };
struct Iter_O19a65B { char _p[0x64]; Obj_O19a65B *FirstNear(P3_O19a65B *, int, int, int); Obj_O19a65B *NextNear(); };
struct Proc_O19a65B {
    char _p[0xf8];
    Proc_O19a65B(Slot_O19a65B, Slot_O19a65B, Slot_O19a65B, Slot_O19a65B, Slot_O19a65B);
};
struct Use_65B2D0 {
    Slot_O19a65B id;
    int _4[3];
    unsigned m10;
    void Usecode_DamageLight();
    void Usecode_DamageRedCandle();
};
