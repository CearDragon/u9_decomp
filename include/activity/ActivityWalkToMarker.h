#ifndef ACTIVITYWALKTOMARKER_H
#define ACTIVITYWALKTOMARKER_H
struct Vec3_WTM {
    float x, y, z;
    Vec3_WTM() {}
    Vec3_WTM(const Vec3_WTM &) throw();
};
struct Flt_WTM { float GetYaw(); };
struct Obj_WTM {
    char _0[4];
    void AddFlags(int);
    Vec3_WTM *GetPosition(Vec3_WTM *);
    Flt_WTM *GetRotation(float *);
};
struct Rec12_WTM { int a, b; Obj_WTM *id; };
extern Rec12_WTM *g_Recs;
struct Slot_WTM {
    int v;
    void Release(int);
    int acquire(Obj_WTM *);
    void AssertValid();
};
int __fastcall Random_Below(int);
void __fastcall TurnToAngle_Start(int, int, float, int, int);
Obj_WTM * __fastcall Object_FindNearestOfTypeFrom(Obj_WTM *, int, int, int, int, Obj_WTM *);
extern "C" const char str_WTM[];
extern int g_tick_WTM;
struct Base_WTM {
    Base_WTM(int);
    virtual ~Base_WTM();
    void SetName_5DDC40(const char *);
    void WalkTo(int, int, float, int);
    char _b[0x14];
    int m18;
    char _b2[0xd8 - 0x1c];
    int md8;
    char _c[0xfc - 0xdc];
};
class ActivityWalkToMarker : public Base_WTM {
public:
    ActivityWalkToMarker(int);
    virtual ~ActivityWalkToMarker();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual void Perform();
    virtual void vf058();
    virtual void OnMoveFailed();
    virtual void vf060(int);
    virtual void vf064();
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070();
    int mfc;
    char _d[0x108 - 0x100];
    int m108, m10c;
    char _e[0x130 - 0x110];
    int m130;
    Slot_WTM slot;
};
#endif
