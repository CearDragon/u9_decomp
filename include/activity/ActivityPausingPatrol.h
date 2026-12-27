#ifndef ACTIVITYPAUSINGPATROL_H
#define ACTIVITYPAUSINGPATROL_H
struct P3_APP { int x, y, z; };
struct Tgt_APP { char _0[0x5c]; int f5c, f60, f64; char _68[2]; unsigned short w6a; };
struct Obj_APP { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned fl14; void GetPosition(P3_APP *); };
struct Obj2_APP { P3_APP *GetPosition(P3_APP *); };
struct Fill_APP { char _b[0x3c]; int CollectByLinkNear(Obj_APP **, int, int *, int, unsigned); };
int __fastcall ObjectArray_RemoveDeleted(Obj_APP **, int);
unsigned __fastcall Random_Below_5DDDC0(int);
struct Wtc_APP { void Trigger_RunScript(int, int, int); };
extern Wtc_APP *g_wtc_APP;
extern int g_tick_APP;
class ActivityBase; void __fastcall RestoreIdleAnimation(ActivityBase *);      // 0x402060
struct Base_APP {
    virtual ~Base_APP();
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
    Base_APP(int);
    void SetName(const char *);
    void WalkTo(int, int, int, int);
    int FindPostNear(P3_APP);
    void AdvancePost();
    char _b0[0x18 - 4];
    int m18;
    char _b[0xf0 - 0x1c];
    int mf0, mf4;
    Tgt_APP *mf8;
    char _c[0x114 - 0xfc];
    int m114, m118;
    char _d0[4];
    unsigned m120;
    char _d[0x138 - 0x124];
    int m138, m13c;
    char _e[0x238 - 0x140];
    int m238;
};
extern char str_APP[];
class ActivityPausingPatrol : public Base_APP {
public:
    ActivityPausingPatrol(int);
    virtual void Perform();
    virtual void OnMoveFailed();
};
#endif
