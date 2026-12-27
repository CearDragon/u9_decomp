#pragma once
struct V3_O9h634 { float x, y, z; };
struct IV_O9h634 {
    int x, y; short z;
    IV_O9h634() {}
    IV_O9h634(int a, int b, short c) { x = a; y = b; z = c; }
    IV_O9h634 operator-(const IV_O9h634 &o) const { return IV_O9h634(x - o.x, y - o.y, z - o.z); }
    IV_O9h634 *Set(const V3_O9h634 *);
};
struct Phys_O9h634 {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c(); virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c();
    virtual void p60(); virtual void p64(); virtual void p68(); virtual void p6c(); virtual void p70(); virtual void p74(); virtual void p78(); virtual void p7c();
    virtual void p80(); virtual void p84(); virtual void p88(); virtual void p8c(); virtual void p90(); virtual void p94(); virtual void p98(); virtual void p9c();
    virtual void pa0(); virtual void pa4(); virtual void pa8(); virtual void pac(); virtual void pb0(); virtual void pb4(); virtual void pb8(); virtual void pbc();
    virtual void pc0(); virtual void pc4(); virtual void pc8(); virtual void pcc(); virtual void pd0();
    virtual const V3_O9h634 *pos();
};
struct Npc_O9h634 { char _p[0xe8]; Phys_O9h634 *me8; };
struct Obj_O9h634 {
    int next; char _p[6]; unsigned short w0a; int _c[2]; unsigned f14;
    IV_O9h634 GetPosition();
    void setf(int);
    void clrf(int);
    void WakePhysics();
    Npc_O9h634 *GetActorControl();
};
struct Rec_O9h634 { int a, b; Obj_O9h634 *obj; };
extern Rec_O9h634 *g_Recs_O9h634;
struct Rec16_O9h634 { char _p[10]; unsigned char weight; char _b[5]; };
extern Rec16_O9h634 *g_Recs16_O9h634;
struct Map_O9h634;
struct Av_O9h634 { char _p[0xcc]; Map_O9h634 *mcc; };
extern Av_O9h634 *g_Av_O9h634;
struct Slot_O9h634 {
    int v;
    Slot_O9h634() { v = 0; }
    ~Slot_O9h634() { Release(v); v = 0; }
    void Release(int);
    int acquire(Obj_O9h634 *);
    void AssertValid();
    int MoveOrPushTo(IV_O9h634 *, int, int);
    void set(Obj_O9h634 *o) { Release(v); v = acquire(o); }
    Obj_O9h634 *obj() { AssertValid(); return g_Recs_O9h634[v].obj; }
};
struct Fill_O9h634 { int cur; int Map_CollectLoadedByFlags(Obj_O9h634 **, int, Map_O9h634 *, int, int); };
extern int g_755230_O9h634;
extern int g_tick_O9h634;
int __fastcall Creature_TeleportTo(Obj_O9h634 *, IV_O9h634 *, int, int);
struct Attr_O9h634 {
    virtual void v00(); virtual void Run(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    char _4[0xd8 - 4];
    Slot_O9h634 md8;
    int _dc;
    unsigned me0;
    char _e4[0x168 - 0xe4];
    int m168, m16c, m170;
    unsigned m174;
    int m178;
    void Init_634470();
};
