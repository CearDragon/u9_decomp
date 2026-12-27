#ifndef ACTIVITYLOITER_H
#define ACTIVITYLOITER_H
struct Vec3_AL { float x, y, z; };
struct Hv3_AL {
    Hv3_AL(int, int, int);
    Hv3_AL &operator=(const Hv3_AL &);
    float GetLength();
    float _d[3];
};
struct Obj_AL { int IsOnScreen(); void Npc_PlayLoiterSound(); };
struct Obj2_AL { float Npc_GetYaw_4B3BD0(); };
struct Obj3_AL { Hv3_AL GetShortestVector(const Hv3_AL &, const Hv3_AL &); };
struct NpcRec_AL { Vec3_AL GetPosition(); };
struct Rec_AL { int a, b; Obj_AL *id; };
struct Slot_AL { int v; void AssertValid(); };
struct P3i_AL { int x, y, z; };
struct Tgt_AL { P3i_AL GetHomePosition(); char _p[0x48]; unsigned fl48; char _q[0x53 - 0x4c]; char b53; char _r[0x5c - 0x54]; int f5c; int f60; };
struct Av_AL { char _p[0xcc]; Obj3_AL *p; NpcRec_AL *Avatar_GetObject(); };
extern Rec_AL *g_Recs_AL;
extern int gtk_AL;
extern Av_AL *g_Av_AL;
extern float kdeg_AL;
extern const char str_Wd_AL[];
extern const char str_AL[];
extern char str_Wdi_AL[], str_ALi[];
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(int);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12(float);
struct Base_AL {
    Base_AL();
    Base_AL(int);
    virtual ~Base_AL();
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
    virtual void vf064(Vec3_AL, int, float) {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
    virtual void vf074() {}
    void WalkTo(int, int, float, int);
    void SetName(const char *);
    char _b[0x14];
    int m18;
    char _c[0xd8 - 0x1c];
    Obj2_AL *md8;
    char _d[0xf8 - 0xdc];
    Tgt_AL *mf8;
    Slot_AL slot;
    char _e[0x114 - 0x100];
    int m114;
    int m118;
    int m11c;
    char _f[0x128 - 0x120];
    int m128;
    int m12c;
    int m130;
};
class Wander_AL : public Base_AL {
public:
    Wander_AL() { SetName(str_Wd_AL); m18 = 0x16; }
    Wander_AL(int a) : Base_AL(a) { SetName(str_Wdi_AL); m18 = 0x16; }
    virtual ~Wander_AL();
    virtual void Perform();
    virtual void vf074();
};
class ActivityLoiter : public Wander_AL {
public:
    ActivityLoiter();
    ActivityLoiter(int);
    virtual ~ActivityLoiter();
    virtual void Perform();
    virtual void vf074();
};
#endif
