/* Family of 0x4068A0 (33 B): 1 members byte-matched from one template
 * (famgen.py; template 4068A0.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

#ifndef ACTIVITYLISTENER_H
#define ACTIVITYLISTENER_H
struct Obj_AL { int IsSoundPlaying(int); };
struct Rec12_AL { int a, b; Obj_AL *id; };
extern Rec12_AL *g_Recs;
struct Slot_AL { int v; void AssertValid(); };
struct Hold_AL { char _0[0x24]; unsigned char b24; char _25[3]; unsigned short GetNumber(int, Obj_AL *, const char *, const char *, int, int); };
struct HG_AL { void AddFromCategory(int); };
extern HG_AL *g_98f2fc_AL;
extern int g_tick_AL;
class ActivityBase; void __fastcall RestoreIdleAnimation(ActivityBase *);      // 0x402060
int __fastcall Random_Below(int);
extern char g_strMale_AL[], g_strRes1_AL[], g_strFemale_AL[], g_strRes2_AL[];
class Base_AL {
public:
    virtual ~Base_AL();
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
    virtual void vf05C();
    virtual void OnAnimEnd(int);
    virtual void vf064();
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070();
    virtual void vf074(unsigned int);
    char _b[0xf4];
    Hold_AL *mf8;
    Slot_AL mfc;
    char _c[0x108-0x100];
    int m108, m10c;
    char _d[0x138-0x110];
    int m138, m13c;
    char _e[0x238-0x140];
    int m238, m23c;
    float m240;
};
class K405CC0 : public Base_AL {
public:
    virtual void Perform();
    virtual void WindDown();
    virtual void OnAnimEnd(int);
    virtual void vf074(unsigned int);
};
#endif

// 405CC0 ActivityRandomGestures::OnAnimEnd: Picks the next gesture, or ends the activity when a stop was asked for.
void K405CC0::OnAnimEnd(int) {
    if (m10c) vf070();
    else vf074(m108);
}
