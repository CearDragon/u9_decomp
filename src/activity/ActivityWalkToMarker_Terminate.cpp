/* Family of 0x405840 (78 B): 1 members byte-matched from one template
 * (famgen.py; template 405840.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

#ifndef ACTIVITYLEANONWALL_H
#define ACTIVITYLEANONWALL_H
struct Obj_LeanOnWall {
    char _0[4];
    void AddFlags(int);
    void MaskFlags(int);
};
struct Rec12_SpellDay { int a, b; Obj_LeanOnWall *id; };
extern Rec12_SpellDay *g_Recs;
struct Slot_LeanOnWall {
    int v;
    void Release(int);
    int acquire(Obj_LeanOnWall *);
    void AssertValid();
};
int __fastcall Random_Below(int);
Obj_LeanOnWall * __fastcall Object_FindNearestOfTypeFrom_40FE60(Obj_LeanOnWall *, int, int, int, int, Obj_LeanOnWall *);
extern "C" const char str_LeanOnWall[];
struct Base_LeanOnWall {
    Base_LeanOnWall(int);
    virtual ~Base_LeanOnWall();
    void SetName_5DDC40(const char *);
    void vf014base();
    char _b[0x14];
    int m18;
    char _c[0xfc - 0x1c];
};
class K40C6D0 : public Base_LeanOnWall {
public:
    K40C6D0(int);
    virtual ~K40C6D0();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void Terminate();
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
    virtual void OnAnimEnd(int);
    virtual void vf064();
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070();
    int mfc;
    char _d[0x108 - 0x100];
    int m108, m10c;
    char _e[0x130 - 0x110];
    int m130;
    Slot_LeanOnWall slot;
    int m138, m13c;
    char _f[0x238 - 0x140];
    int m238, m23c;
};
#endif

// 40C6D0 ActivityWalkToMarker::Terminate: Gives the marker free and ends the activity.
void K40C6D0::Terminate() {
    if (slot.v != 0 && g_Recs[slot.v].id != 0) {
        slot.AssertValid();
        g_Recs[slot.v].id->MaskFlags(0xffffbfff);
    }
    vf014base();
}
