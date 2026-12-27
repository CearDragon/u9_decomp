#ifndef ACTIVITYPATROL_H
#define ACTIVITYPATROL_H
struct P3_ActPatrol { int x, y, z; };
struct Obj_ActPatrol { char _0[8]; short w08; unsigned short w0a; void GetPosition(P3_ActPatrol *); };
struct Tgt_ActPatrol { char _0[0x48]; unsigned fl48; char _4c[0x5c - 0x4c]; int f5c, f60, f64; char _1[2]; unsigned short w6a; char _2[0xc4-0x6c]; unsigned fc4; };
struct Fill_ActPatrol { char _b[0x3c]; int CollectByLinkNear(Obj_ActPatrol **, int, int *, int, unsigned); };
struct Script_ActPatrol { void Trigger_RunScript(Obj_ActPatrol *, int, int); };
extern Script_ActPatrol *g_Script_ActPatrol;
int __fastcall ObjectArray_RemoveDeleted_4C2D30(Obj_ActPatrol **, int);
struct Obj2_ActPatrol { float Npc_GetYaw_4B3BD0(); };
struct Sub_ActPatrol { char _0[0x63e]; unsigned short w63e, w640; };
struct Ent_ActPatrol { char _0[0xe8]; Sub_ActPatrol *me8; };
struct Base_ActPatrol {
    virtual ~Base_ActPatrol();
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
    virtual void Finish();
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
    virtual void OnMoveFailed() {}
    virtual void s60() {}
    virtual void s64() {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
    Base_ActPatrol(int);
    void SetName(const char *);
    void WalkTo(int, int, float, int);
    void DetourWhenBlocked();
    inline Obj_ActPatrol *findA(Obj_ActPatrol **arr, int n, P3_ActPatrol *p) {
        for (int i = 0; i < n; i++) {
            Obj_ActPatrol *o = arr[i];
            if (o->w0a == 0x46e) { o->GetPosition(p); m114 = p->x; m118 = p->y; return o; }
        }
        return 0;
    }
    char _b0[0x18 - 4];
    int m18;
    char _b[0xd8 - 0x1c];
    Obj2_ActPatrol *md8;
    char _b2[0xf4 - 0xdc];
    int mf4;
    Tgt_ActPatrol *mf8;
    int mfc;
    Ent_ActPatrol *m100;
    char _c[0x114 - 0x104];
    int m114, m118;
    char _d[4];
    unsigned m120;
    char _e[0x138 - 0x124];
    int m138, m13c;
};
extern char str_ActPatrol[];
class ActivityPatrol : public Base_ActPatrol {
public:
    ActivityPatrol(int, int);
    virtual void Perform();
    virtual void OnMoveFailed();
};
// --- S3a additions (DetourWhenBlocked)
struct Hv3_APT {
    Hv3_APT(int, int, int);
    Hv3_APT &operator=(const Hv3_APT &);
    float GetLength();
    float _d[3];
};
struct Obj3_APT { Hv3_APT GetShortestVector(const Hv3_APT &, const Hv3_APT &); };
struct Av_APT { char _p[0xcc]; Obj3_APT *p; };
struct Obj_APT { void Npc_PlayLoiterSound(); };
struct Rec12_APT { int a, b; Obj_APT *id; };
extern Av_APT *g_Av_APT;
extern Rec12_APT *g_Recs_APT;
extern float kdeg_APT;
unsigned __fastcall Random_Below_5DDDC0_2(int);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14(float);
#endif
