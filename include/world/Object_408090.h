#ifndef ACTIVITYPACE_H
#define ACTIVITYPACE_H
struct Obj_AP { float Npc_GetYaw_4B3BD0(); int Npc_PaceForward(float); };
struct Tgt_AP { char _p[0x48]; unsigned fl48; char _q[0x5c - 0x4c]; int f5c; int f60; char _r[0x6a - 0x64]; unsigned short w6a; };
struct Base_AP {
    virtual ~Base_AP();
    virtual void s04() {}
    virtual void s08() {}
    virtual void s0C() {}
    virtual void s10() {}
    virtual void s14() {}
    virtual void s18() {}
    virtual void s1C() {}
    virtual void s20() {}
    virtual void s24() {}
    virtual void s28() {}
    virtual void s2C() {}
    virtual void s30() {}
    virtual void s34() {}
    virtual void s38() {}
    virtual void s3C() {}
    virtual void s40() {}
    virtual void s44() {}
    virtual void s48() {}
    virtual void s4C() {}
    virtual void s50() {}
    virtual void Perform() {}
    virtual void s58() {}
    virtual void s5C() {}
    virtual void s60() {}
    virtual void s64() {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
    virtual void vf074() {}
    Base_AP(int);
    void SetName(const char *);
    void WalkTo(int, int, float, int);
    char _b0[0x18 - 4];
    int m18;
    char _b[0xd8 - 0x1c];
    Obj_AP *md8;
    char _c[0xf8 - 0xdc];
    Tgt_AP *mf8;
    char _d[0x114 - 0xfc];
    int m114;
    int m118;
    int m11c;
    char _e[0x124 - 0x120];
    float m124;
};
extern float kdeg_AP;
unsigned __fastcall F5d_AP(int);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13(float);
extern char str_AP[];
class ActivityPace : public Base_AP {
public:
    ActivityPace(int);
    virtual void Perform();
};
// --- S3a additions (Npc_PaceForward)
struct Cmp_AP {
    virtual void x00();
    virtual void x04();
    virtual void x08();
    virtual void x0C();
    virtual void x10();
    virtual void x14();
    virtual void x18();
    virtual void x1C();
    virtual void x20();
    virtual void x24();
    virtual void x28();
    virtual void x2C();
    virtual void x30();
    virtual void x34();
    virtual void x38();
    virtual void x3C();
    virtual void x40();
    virtual void x44();
    virtual void x48();
    virtual void x4C();
    virtual void x50();
    virtual void x54();
    virtual void x58();
    virtual void x5C();
    virtual void v60(int, int);
    virtual void x64();
    virtual void x68();
    virtual void x6C();
    virtual void x70();
    virtual void x74();
    virtual void x78();
    virtual void x7C();
    virtual void x80();
    virtual void x84();
    virtual void x88();
    virtual void x8C();
    virtual void v90(float, int, int);
    virtual void x94();
    virtual void x98();
    virtual void x9C();
    virtual void xA0();
    virtual void xA4();
    virtual void xA8();
    virtual void xAC();
    virtual void xB0();
    virtual void xB4();
    virtual void xB8();
    virtual void xBC();
    virtual void xC0();
    virtual void xC4();
    virtual void xC8();
    virtual float vCC();
    virtual float vD0();
    virtual void xD4();
    virtual void xD8();
    virtual void xDC();
    virtual void xE0();
    virtual void xE4();
    virtual void xE8();
    virtual void xEC();
    virtual void xF0();
    virtual void xF4();
    virtual void xF8();
    virtual void xFC();
    virtual void x100();
    virtual void x104();
    virtual void x108();
    virtual void x10C();
    virtual void x110();
    virtual void v114(int, int, int);
    virtual void x118();
    virtual void x11C();
    virtual void x120();
    virtual void x124();
    virtual void x128();
    virtual void x12C();
    virtual void x130();
    virtual void x134();
    virtual void v138(int);
};
struct Ent_AP { char _0[0xe8]; Cmp_AP *me8; };
struct Obj4_AP { char _0[0x14]; unsigned char b14; Ent_AP *GetActorControl(); };
struct Npc_AP { char _0[0x48]; unsigned fl48; char _4c[0x13c - 0x4c]; };
extern Obj4_AP **g_ents_AP;
extern Npc_AP *g_Npc_AP;
#endif
