#ifndef ACTIVITYBEG_H
#define ACTIVITYBEG_H
struct Pos3_ActivityBeg { int x, y; short z;
  Pos3_ActivityBeg &operator-=(const Pos3_ActivityBeg &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
  Pos3_ActivityBeg &operator+=(const Pos3_ActivityBeg &o) { x += o.x; y += o.y; z += o.z; return *this; } };
struct Obj_ActivityBeg {
    char _0[0x14]; unsigned char b14;
    Pos3_ActivityBeg *GetPosition(Pos3_ActivityBeg *); Pos3_ActivityBeg GetPosition();  /* returns by value; the first form is the same call written out */
    void Use(int);
};
struct Rec12_ActivityBeg { int a, b; Obj_ActivityBeg *id; };
extern Rec12_ActivityBeg *g_Recs;
struct Slot_ActivityBeg {
    int v;
    void Release(int);
    int acquire(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs[v].id != 0; }
};
int __fastcall Random_Below(int);
float __stdcall Map_GetDistance(Pos3_ActivityBeg, Pos3_ActivityBeg);
extern int *g_ABeg_tbl;
extern int g_Trigger;
extern float g_ABeg_f98c, g_ABeg_f990, g_ABeg_f994;
extern char g_strActivityBeg[];
struct Base_ActivityBeg {
    Base_ActivityBeg(int);
    virtual ~Base_ActivityBeg();
    void SetName_5DDC40(const char *);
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
    virtual void WindDown();
    virtual void OnMoveFailed();
    virtual void OnAnimEnd(int);
    virtual void vf064(Pos3_ActivityBeg, float, float);
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070();
    char _b[0x14];
    int m18;
    char _c[0xfc - 0x1c];
};
class ActivityBeg : public Base_ActivityBeg {
public:
    ActivityBeg(int, int);
    virtual ~ActivityBeg();
    virtual void Perform();
    virtual void WindDown();
    virtual void OnMoveFailed();
    virtual void OnAnimEnd(int);
    Slot_ActivityBeg mfc;
    char _d[0x108 - 0x100];
    int m108, m10c;
    char _e[0x134 - 0x110];
    Slot_ActivityBeg slot;
    int m138, m13c, m140;
    char _f[0x238 - 0x144];
    int m238, m23c;
    float GetAngleToPoint(Pos3_ActivityBeg, int);
    void WalkTo(int, int, float, int);
};
#endif
