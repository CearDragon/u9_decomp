#pragma once
// unused members of the "use" struct {object slot, ?, ?, who, flags} (Use_65B2D0) and neighbours
void *operator new(unsigned int);
void __cdecl operator delete(void *);
struct V3_D4g;
struct Q_D4g;
struct P3_D4g { int x, y, z; P3_D4g(const V3_D4g &); };
struct V3_D4g {
    float x, y, z;
    V3_D4g() {}
    V3_D4g(const P3_D4g &);
    V3_D4g(float, float, float);
    V3_D4g RotatedBy(const Q_D4g &) const;
    V3_D4g &operator=(const V3_D4g &);
    V3_D4g operator*(float) const;
    V3_D4g operator+(const V3_D4g &) const;
};
struct Q_D4g { float w, x, y, z; Q_D4g(const V3_D4g &, float); };
struct Obj_D4g {
    int next; char _4[6]; unsigned short type; char _c[8]; unsigned flags;
    P3_D4g GetPosition();
    Q_D4g GetRotation();
    void setflag(int);
};
struct Rec_D4g { int a, b; Obj_D4g *obj; };
extern Rec_D4g *g_Recs_D4g;
struct Tmp_D4g { int v; void Release(int); ~Tmp_D4g() { Release(v); v = 0; } };
struct Slot_D4g {
    int v;
    Slot_D4g() { v = 0; }
    Slot_D4g(const Slot_D4g &o) { v = o.v; AddReference(v); }
    ~Slot_D4g() { Release(v); v = 0; }
    void Release(int);
    int acquire(Obj_D4g *);
    void AddReference(int);
    void AssertValid();
    void snd(int, int);
    void set(Obj_D4g *o) { Release(v); v = acquire(o); }
    int live() { return v != 0 && g_Recs_D4g[v].obj != 0; }
    Obj_D4g *peek() { return g_Recs_D4g[v].obj; }
    Obj_D4g *obj() { AssertValid(); return g_Recs_D4g[v].obj; }
    void operator=(const Tmp_D4g &o) { Release(v); v = o.v; AddReference(v); }
};
struct Ref_D4g { int v; Ref_D4g(const Slot_D4g &o) { v = o.v; AddReference(v); } ~Ref_D4g() {} void AddReference(int); };
Tmp_D4g __fastcall Object_CreateAt(int type, const P3_D4g &, int);
#if U9_VER < 107
Slot_D4g __fastcall Object_CreateAt(unsigned type, const P3_D4g &, int);   // the same function; its result becomes the variable itself
#endif
struct Type_D4g { int a; unsigned short w4; char _6[10]; void Usecode_SendEvent(int, Obj_D4g *, int, int, int); };
extern Type_D4g *g_Types_D4g;
struct Iter_D4g { char _p[0x64]; Obj_D4g *FirstNear(const P3_D4g &, int, int, int); Obj_D4g *NextNear(); };
struct Bind_D4g { char _p[0x1c0]; Bind_D4g(Slot_D4g); };
struct Trig_D4g { void Trigger_RunScript(Obj_D4g *, int, int); };
extern Trig_D4g *g_Trig_D4g;
struct Ship_D4g { void WalkToSeat(Ref_D4g); void WalkToBed(Ref_D4g); };
extern Ship_D4g *g_Ship_D4g;
struct Use_65CB30_D4g {
    Slot_D4g id;
    int _4, _8, who;
    unsigned flags;
    void Usecode_DamageRitualCircle();
    void Usecode_TriggerRitualCircle();
    void Usecode_TouchRitualCircle();
    void Usecode_RitualCircleAppear();
    void Usecode_UseChair();
    void Usecode_UseBed();
};
