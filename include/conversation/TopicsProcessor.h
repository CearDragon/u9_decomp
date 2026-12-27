#ifndef TOPICSPROCESSOR_H
#define TOPICSPROCESSOR_H
void *operator new(unsigned);
void operator delete(void *);
/* ---- 0x619520 TopicsProcessor::Run ---- */
struct Obj_619520;
struct Rec12_619520b { int a, b; Obj_619520 *id; };
extern Rec12_619520b *g_Recs_619520b;
struct Slot_619520 {
    int v;
    Slot_619520() { v = 0; }
    Slot_619520(const Slot_619520 &) throw();
    void Release(int);
    int *acquire(Obj_619520 *);
    void AssertValid();
    void set(Obj_619520 *o) { Release(v); v = (int)acquire(o); }
    Obj_619520 *obj();
    ~Slot_619520() { Release(v); v = 0; }
};
struct SlotI_619520 {
    int v;
    void AddReference(int);
    SlotI_619520(const Slot_619520 &o) throw() { v = o.v; AddReference(o.v); }
    ~SlotI_619520() { }
};
struct Lip_619520 { void lip(int); };
struct Evt_619520 { int a, b, c; char d; char padE[0x58 - 0x10]; Evt_619520(); };
struct Ent2_619520 { char pad[0x11c]; int m11c; void TransitionToAnimation(Evt_619520 *); int GetIdleAnimation(); };
struct NpcRec_619520 { int m0; char name[1]; };
struct Obj_619520 {
    char pad[0x14]; unsigned char b14;
    Lip_619520 *GetAppearance();
    Ent2_619520 *GetAnimCon();
    NpcRec_619520 *GetNpcRecord_4BF6A0();
};
struct Npc_619520 { char pad[0x58]; int m58; Obj_619520 *Find(); };
extern Npc_619520 *g_NpcTable_619520;
struct Map2_619520 { char pad[0x20]; int m20; };
struct Mgr2_619520 { char pad[0xcc]; Map2_619520 *mcc; };
extern Mgr2_619520 *g_Mgr_619520;
struct SH78_619520 { char pad[0x20]; Slot_619520 m20; ~SH78_619520() {} };
inline Obj_619520 *Slot_619520::obj() { AssertValid(); return g_Recs_619520b[v].id; }
struct Seg_619520 {
    char *m0, *m4, *m8; int mc;
    bool has() { return m8 != 0; }
    Slot_619520 m10;
    char pad[0x78 - 0x14];
    SH78_619520 m78;
    ~Seg_619520() { if (m0) delete m0; if (m4) delete m4; if (m8) delete m8; }
};
struct Sub_619520 { void Apply(struct C_619520 *, Obj_619520 *); };
struct Item2_619520 { char *m0; int m4; int m8; int mc; char pad[0x78 - 0x10]; Sub_619520 m78; };
struct Node_619520 { virtual void v00(); virtual void v04(); virtual Node_619520 *next(); char pad[8]; int mc; Item2_619520 *m10; };
struct Item2_619520;
struct List_619520 {
    virtual void v00();
    virtual void v04();
    virtual Node_619520 *next();
    virtual void v0c();
    virtual void v10();
    virtual void rm(void *);
    char pad[0x10 - 4]; int cnt;           // 0x10
    char *names[32];                       // 0x14
    Item2_619520 *items[32];               // 0x94
    Node_619520 *First();                  // 0x5E4270
    void *cur();                           // 0x5E4280
    void build();
    void clear();
};
struct Del_619520 { virtual ~Del_619520(); };
struct C_619520 {                          // the conversation process
    char pad0[0xf8];
    List_619520 list;                      // 0xf8, topics on offer
    char pad2[0x218 - 0x20c];
    int m218;                              // chosen answer
    char pad3[0x248 - 0x21c];
    Npc_619520 *npcs[16];                  // 0x248
    char pad4[0x2e8 - 0x288];
    Seg_619520 *m2e8;
    Sub_619520 *s26c() { return (Sub_619520 *)((char *)this + 0x26c); }
};
struct Base_619520 {
    Base_619520();
    virtual ~Base_619520();
    virtual void vf004(); virtual int vf008(int); virtual int vf00C(int); virtual int vf010() { return 0; }
    virtual void vf014() {} virtual int vf018() { return 0; } virtual int vf01C() { return 0; } virtual int vf020() { return 0; }
    virtual void vf024(int) {} virtual int vf028() { return 0; } virtual void vf02C() {} virtual int vf030() { return 0; }
    virtual int vf034() { return 0; } virtual void vf038(int) {} virtual void vf03C(int) {} virtual int vf040() { return 0; }
    virtual int vf044() { return 0; } virtual int vf048() { return 0; } virtual int vf04C() { return 0; } virtual void vf050() {}
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_CAP_619520[];
extern "C" const char str_LMP_619520[];
class LipMon_619520 : public Base_619520 {
public:
    LipMon_619520(Obj_619520 *o) { SetName(str_LMP_619520); m18 = 0; SetRunMask(0x3f); m.set(o); }
    virtual ~LipMon_619520();
    Slot_619520 m; int mdc;
};
class Anim_619520 : public Base_619520 {
public:
    Anim_619520(int a) { SetName(str_CAP_619520); m18 = 0; SetRunMask(0x3f); mdc = 0; md8 = a; }
    virtual ~Anim_619520();
    int md8; int mdc;
};
struct Gump_619520 { char pad[0xa0]; int ma0; };
struct Menu_619520 : Gump_619520 { char pad2[0xf8 - 0xa4]; Menu_619520(Obj_619520 *, char *, char **, int, int *, int, int); };
struct SGump_619520 : Gump_619520 { char pad2[0xf8 - 0xa4]; SGump_619520(Obj_619520 *, char *, char *, int, int, int, int, int, char, int); };
struct SubT_619520 : Gump_619520 { char pad2[0xf0 - 0xa4]; SubT_619520(Obj_619520 *, char *, char *, int, int, int); };
struct Snd_619520 {
    int GetSpeech_dummy;
    int GetSpeechStatus(SlotI_619520);
    void StopSpeech(SlotI_619520);
    void PlaySpeech(Slot_619520, int, int, char);
};
struct Flx_619520 { char HasRecord_530B00(int); };
extern Snd_619520 *g_Snd_619520;
extern Flx_619520 *g_Flx_619520;
extern int g_Audio_619520, g_Text_619520, g_Replies_619520;
extern char g_74d76c_619520;
void __fastcall StartLineGestures(Anim_619520 *);
int __fastcall ProcessTable_Get_5DD870_2(int);
class Proc_619520 : public Base_619520 {
public:
    C_619520 *md8; int mdc; Menu_619520 *me0; Slot_619520 me4; int me8; int mec; Anim_619520 *mf0;
    void Run();
};
#endif
