#pragma once
// Area_652A80: MagicEyeProcess (0x188 B, base 0x65D240), its controller Ctl_6542C0 (slot at +0, flags at +0xc), Coord_654500.
struct Obj_6542C0;
struct Rec_652A80 { int a, b; Obj_6542C0 *id; };
extern Rec_652A80 *g_Recs_652A80;
extern unsigned g_83d3a0;

struct V3_652A80 { float x, y, z; V3_652A80(int, int, int); };            // 5b35d0
struct Quat_652A80 { float q[4]; Quat_652A80 *rot(const V3_652A80 &, float); };   // 4ff600
struct Flg_652A80 { void SetRotation(Quat_652A80 *); };
struct Inner_652A80 {
    char _0[0xf8];
    Flg_652A80 *FindElement(int, int, int);
    void SetMaterialFrame(int, int);
    void SetSwitchedTextures(int, int);
};
struct Obj_6542C0 {
    char _0[0x14]; unsigned fl14;
    void AddFlags(int);
    void MaskFlags(int);
    Inner_652A80 *GetAppearance();
    void Watcher_SetLidsClosed();
};
struct Ob51_652A80 { int FindId(const char *); };
extern Ob51_652A80 *g_ad0f5c;
extern "C" const char s_7a893c[];
extern "C" const char s_7a8944[];
extern "C" const char s_7a892c[];

struct Slot_6542C0 { int v; void AssertValid(); int getprop(int); void snd(int, int); };
struct Aux_653C50;
class MagicEyeProcess_652A80;
class Ctl_6542C0 {
public:
    Slot_6542C0 slot;
    int m4, m8;
    int flags;
    void Usecode_PuzzleTimerAppear();
    void Usecode_TriggerPuzzleTimer();
    void Usecode_WatcherAppear();
    void Usecode_TriggerWatcher();
};
class Aux_653C50 { public: Aux_653C50(Ctl_6542C0 *); char _b[0x190]; };
void *operator new(unsigned);

struct ElemSlot_652A80 {
    int v;
    void release(int); void touch();
    ElemSlot_652A80() { v = 0; }
    int live() { return v != 0 && g_Recs_652A80[v].id != 0; }
    Obj_6542C0 *obj() { touch(); return g_Recs_652A80[v].id; }
    ~ElemSlot_652A80() { release(v); v = 0; }
};
struct Base_MEP_652A80 {
    Base_MEP_652A80(int *);
    virtual ~Base_MEP_652A80();
    virtual int vf004();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    ElemSlot_652A80 m_d8;
    char _dc[0x170 - 0xdc];
};
class MagicEyeProcess_652A80 : public Base_MEP_652A80 {
public:
    MagicEyeProcess_652A80(int *s) : Base_MEP_652A80(s) {
        SetName(s_7a892c);
        m18 = 0x65;
        Init();
    }
    virtual ~MagicEyeProcess_652A80();
    virtual int vf004();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void vf014();
    virtual void Init();
    void MoveLids();
    void Init_654AD0();
    float m170; int m174; unsigned m178; int m17c;
    ElemSlot_652A80 m180;
    int m184;
};
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12(int);

struct V3_654500 { int x, y, z; };
class Coord_654500 {
public:
    Coord_654500(V3_654500);
    int m0, m4;
    char m8;
    int mc, m10;
    char m14;
};
Coord_654500 * __stdcall Sextant_CreateFromPoint(V3_654500);
