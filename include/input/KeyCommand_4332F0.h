/* 4332F0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
struct V3_431F80 { int x, y, z; V3_431F80() {} V3_431F80(const V3_431F80 &); V3_431F80 *Vector3(const V3_431F80 *); };
struct Ev_431F80 { V3_431F80 pos; int a4, a5, fl, a7, a8; };
struct Hero_431F80 {
    virtual void v0();
    virtual void v4();
    virtual void v8(int, int, int);
    char _p0[0xe0 - 4]; V3_431F80 pos;
    int fec; int ff0;
    char _p1[0x144 - 0xf4]; float f144;
    char _p2[0x15c - 0x148]; float f15c;
    char _p3[0x16c - 0x160]; float f16c; float f170;
    void SetFarClip(float);
    void SetMiddleClip(float);
    void SetFieldOfView(float);
    void AddPitch(float);
    float deg() { return -f144 * 57.2957763671875f; }
};
struct Sub_431F80 { char _p0[0x54]; float f54; float f58; };
struct Root_431F80 { void Update_572D60(Hero_431F80 *, int, int, int); };
struct Mgr_431F80 {
    char _p0[0xbc]; Hero_431F80 *hero; Sub_431F80 *sub; char _p1[0xcc - 0xc4]; int fcc;
};
extern Mgr_431F80 *g_mgr_431F80;
extern Root_431F80 *g_Root_431F80;
// ---- 0x431F80
struct Obj_431F80 { char _0[0xa]; unsigned short w0a; int first(); int next(); };   // 0x4BF250 / 0x4BF320
struct Rec_431F80 { int a, b; Obj_431F80 *id; };
extern Rec_431F80 *g_Recs_431F80;       // 0x8515D0
struct Slot_431F80 {
    int v;
    Slot_431F80() { v = 0; }
    Slot_431F80(const Slot_431F80 &);       // 0x408870
    ~Slot_431F80() { release(v); v = 0; }   // funclet -> 0x401DE0
    void release(int);      // 0x4C3B90
    int *acquire(int);      // 0x4C3910
    void touch();           // 0x4C4E30
    int getprop(int);       // 0x4C5640
    void fixup(int);        // 0x4C60A0
    void set(int x) { release(v); v = (int)acquire(x); }
    void assign(const Slot_431F80 &o) { release(v); v = o.v; fixup(o.v); }
    Obj_431F80 *obj() { return g_Recs_431F80[v].id; }
    int live() { return v != 0 && g_Recs_431F80[v].id != 0; }
};
struct Npc_431F80 { int find(); };       // 0x4F1D90
extern Npc_431F80 *g_Npc_431F80;         // 0x98F31C
struct Rc_431F80 { int a, b, c, d, w, h, p[6]; };
void __fastcall f5C9050_431F80(int, Rc_431F80 *, Slot_431F80);
int Inventory_GetFreeSlots();
