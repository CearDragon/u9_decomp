#ifndef AREA_619520_H
#define AREA_619520_H
struct Obj_61B400;
struct V3_61B400 { float x, y, z; };
struct Slot_61B400 {
    int v;
    Slot_61B400() { v = 0; }
    void Release(int);
    int *acquire(int);
    void tele(V3_61B400 *, int);
    ~Slot_61B400() { Release(v); v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct Rec12_619520 { int a, b; Obj_61B400 *id; };
extern Rec12_619520 *g_Recs_619520;
struct Obj_61B400 {
    char pad[0x14]; unsigned fl14;
    void MaskFlags(int);
    V3_61B400 *GetPosition(V3_61B400 *);
};
int __fastcall Object_GetTranslucency(Obj_61B400 *);
struct FadeItem_61B400 {
    char b[0x100];
    FadeItem_61B400(Obj_61B400 *, int, int, int, int, int);
};
void *operator new(unsigned);
FadeItem_61B400 * __fastcall Conversation_FadeInItem(Obj_61B400 *);
FadeItem_61B400 * __fastcall Conversation_FadeOutItem(Obj_61B400 *);

/* ---- 0x61CB50 ---- */
struct Hv3_61CB50 { float x, y, z; Hv3_61CB50(float, float, float); Hv3_61CB50(int, int, int); Hv3_61CB50(const Hv3_61CB50 &); };
struct Hmtx_61CB50;
struct Quat_61CB50 { char b[0x10]; Quat_61CB50(); void SetFromEulerVector(const Hv3_61CB50 &); void ToMatrixTransposed(Hmtx_61CB50 *); };
struct Hmtx_61CB50 { char b[0x30]; Hmtx_61CB50(); void TransformPointTo(Hv3_61CB50 *, float *); };
struct Ent_61CB50 { char pad[0xa]; unsigned short s0a; };
#if U9_VER >= 118
struct Cur_61CB50 { char pad[0x70]; Ent_61CB50 **m70; };
#else
struct Cur_61CB50 { char pad[0x6c]; Ent_61CB50 **m70; };
#endif
struct Link_61CB50 { Cur_61CB50 *m0; Link_61CB50 *m4; };
struct World_61CB50 { Link_61CB50 *FindBodiesOnSegment(Hv3_61CB50 *, Hv3_61CB50 *, int, int); };
struct G_61CB50 { int m0, m4; World_61CB50 *m8; };
struct Sub_61CB50 { char pad[0xe0]; Hv3_61CB50 e0; };
struct Mgr_61CB50 { char pad[0xbc]; Sub_61CB50 *mbc; };
extern G_61CB50 *g_851334_61CB50;
extern Mgr_61CB50 *g_850228_61CB50;
void operator delete(void *);
class P_61CB50 {
public:
    char pad[4]; unsigned char m4;
    int IsViewFree(int, int, int, float, float, float, int, unsigned char, Ent_61CB50 *);
};

/* ---- 0x61B160 ---- */
struct Obj_61B160;
struct V3_61B160 { int x, y, z; };
struct V3L_61B160 { int x, y; short z; };
struct Quat_61B160 { int a, b, c, d; void GetEulerDegrees(int *, int *, int *); };
struct Rec12_61B160 { int a, b; Obj_61B160 *id; };
extern Rec12_61B160 *g_Recs_61B160;
struct Slot_61B160 {
    int v;
    Slot_61B160() { v = 0; }
    void Release(int);
    int *acquire(Obj_61B160 *);
    void AssertValid();
    int getprop(int);
    ~Slot_61B160() { Release(v); v = 0; }
    void set(Obj_61B160 *o) { Release(v); v = (int)acquire(o); }
    int live() { return v != 0 && g_Recs_61B160[v].id != 0; }
};
struct Ent_61B160 { char pad[0xa]; unsigned short s0a; };
struct Obj_61B160 {
    V3L_61B160 *GetPosition(V3L_61B160 *);
    Quat_61B160 *GetRotation(Quat_61B160 *);
};
struct Map_61B160;
struct Iter_61B160 { char b[0x3c]; int CollectByLinkNearInMap(Ent_61B160 **, int, Map_61B160 *, V3_61B160 *, int, unsigned); };
struct Mgr_61B160 { char p0[0xbc]; void *mbc; char p1[0xcc - 0xc0]; Map_61B160 *mcc; };
extern Mgr_61B160 *g_Mgr_61B160;
struct Nav_61B160 { V3_61B160 *GetPosition(V3_61B160 *); };
Nav_61B160 *__fastcall Npc_GetObject(int);
struct Eff_61B160 { char b[0xbc]; Eff_61B160(void *, int, int, int, float, float, float, float, int, unsigned, Obj_61B160 *); };
extern float g_754A78_61B160;
void *operator new(unsigned);
class Proc_61B160 {
public:
    char pad[0x2ec]; int m2ec;
    void UseCameraMarker(int, int, unsigned);
    void ReleaseCameraMarker();
};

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
struct Ent2_619520 { char pad[0x11c]; int m11c; void TransitionToAnimation(Evt_619520 *); };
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
    Slot_619520 m10;
    char pad[0x78 - 0x14];
    SH78_619520 m78;
    ~Seg_619520() { if (m0) delete m0; if (m4) delete m4; if (m8) delete m8; }
};
struct Sub_619520 { void Apply(struct C_619520 *, Obj_619520 *); };
struct Item2_619520 { char *m0; int m4; int m8; int mc; char pad[0x78 - 0x10]; Sub_619520 m78; };
struct Node_619520 { virtual void v00() = 0; virtual void v04() = 0; virtual Node_619520 *next() = 0; char pad[8]; int mc; Item2_619520 *m10; };
struct List_619520 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual Node_619520 *next() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void rm(void *) = 0;
    char pad[0x10 - 4]; int cnt;
    Node_619520 *First();
    void *cur();
};
struct Del_619520 { virtual ~Del_619520(); };
struct C_619520 {
    char pad0[0xf8];
    char listb[0x14];
    List_619520 *list() { return (List_619520 *)listb; }
    char *m10c[0x20];
    Item2_619520 *m18c[0x20];
    char pad2[0x218 - 0x20c];
    int m218;
    char pad3[0x2e8 - 0x21c];
    Seg_619520 *m2e8;
    Sub_619520 *s26c() { return (Sub_619520 *)((char *)this + 0x26c); }
    Npc_619520 *at(int off) { return *(Npc_619520 **)((char *)this + off); }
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
    Slot_619520 m;
};
class Anim_619520 : public Base_619520 {
public:
    Anim_619520(int a) { SetName(str_CAP_619520); m18 = 0; SetRunMask(0x3f); mdc = 0; md8 = a; }
    virtual ~Anim_619520();
    int md8; int mdc;
};
struct Gump_619520 { char pad[0xa0]; int ma0; };
struct Menu_619520 : Gump_619520 { char pad2[0xf8 - 0xa4]; Menu_619520(Obj_619520 *, int, char **, int, int *, int, int); };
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
