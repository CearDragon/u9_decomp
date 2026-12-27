// Area_4043D0 shared header
#ifndef AREA_4043D0_H
#define AREA_4043D0_H

struct Npc_404240;
struct Vec_403FA0 { float x, y, z; };
struct Obj_4031A0 {
    char p[0x14];
    unsigned char flag14;                // 0x14
    void Use(int);                       // 0x4BEE70
    int IsOnScreen();                       // 0x4C1650
    Npc_404240 *GetNpcRecord_4BF6A0();               // 0x4BF6A0
    Vec_403FA0 GetBodyCenter();                // 0x4BF830
};
struct Point3i_403FA0 {
    int x, y; short z;
    Point3i_403FA0 &operator=(const Vec_403FA0 &v);    // 0x4DCD80
};
struct V3_403840 {
    float x, y, z;
    V3_403840(const V3_403840 &o);       // 0x5B3580
    float len();                         // 0x5B3BA0
};
struct Npc_404240 {                      // NPC record, 0x13C bytes, table g_NpcTable
    int state;                           // 0x00
    char p04[0x44];
    unsigned flags48;                    // 0x48
    short s4c;                           // 0x4c
    unsigned short s4e;                  // 0x4e
    unsigned short s50;                  // 0x50
    char p52[6];
    int f58;                             // 0x58
    V3_403840 pos;                       // 0x5c
    unsigned char b68;                   // 0x68
    unsigned char b69;                   // 0x69
    char p6a[0x5a];
    union {
        unsigned flagsC4;                // 0xc4
        struct { unsigned c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 1, c6 : 1, c7 : 1, c8 : 1; };
        unsigned char cb;
    };
    char pC8[0x1a];
    unsigned short se2;                  // 0xe2
    unsigned short se4;                  // 0xe4
    unsigned short se6;                  // 0xe6
    char pe8[4];
    unsigned short sec;                  // 0xec
    unsigned short see;                  // 0xee
    int f0;                              // 0xf0
    int f4;                              // 0xf4
    int f8;                              // 0xf8
    char pfc[0x14];
    unsigned char tab110[8];             // 0x110, indexed by b68
    char p118[0x24];
    short GetNumber();              // 0x4F1D70
    Obj_4031A0 *GetObject();                  // 0x4F1D90
    int IsFreeToAct();                       // 0x4F1F10
};
extern Npc_404240 *g_NpcTable_4031A0;

struct Gm_4036A0 { void RemoveMover(int); void PlaceNpcAtNode(int, int, int); void AddMover(int, int, int, int, int); };      // *0x851340
extern Gm_4036A0 *g_gm_4036A0;
struct Cell_403840 { char p[0x20]; int f20; };
struct Cfg_403840 { char p[0xcc]; Cell_403840 *cell; };
struct GMgr_403840 { char p[0xcc]; Cell_403840 *cell; Obj_4031A0 *Avatar_GetObject(); };   // *0x850228
extern GMgr_403840 *g_gmgr_403840;
struct R3_403840 {
    float x, y, z;
    float GetLength();                         // 0x5B3BA0
};
struct Map_403840 { void GetShortestVector(R3_403840 *out, V3_403840 *a, V3_403840 *b); };
extern Map_403840 *g_maps_403840[];     // 0x91AAD8
extern int g_trigger_403840;            // 0x837BA4
struct Tm_4042C0 { char p[0xa8]; unsigned f_a8; };        // *0x83D3B0
extern Tm_4042C0 *g_tm_4042C0;
extern unsigned g_tick_403CB0;          // 0x83D3A0

#pragma pack(push,1)
struct E9_403590 { unsigned char tag; unsigned short w1; unsigned short w3; unsigned short v; unsigned short w7; };
struct H15_403590 { unsigned char p[15]; };
struct Sched_403590 {                    // 0x175 bytes, linked list node (next at +0x171)
    unsigned char b0;                    // 0x00
    unsigned char flag1;                 // 0x01
    H15_403590 hdr;                      // 0x02
    E9_403590 e[32];                     // 0x11
    unsigned short arr[32];              // 0x131
    Sched_403590 *next;                  // 0x171
    void ComputeEndTimes();
};
#pragma pack(pop)
struct Strm_403380 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual int rd(int h, void *buf, int n, int off);
    void GetUsedFlags(char *b, int x, int y);                // 0x5DFE10
};
struct Mgr_403380 {
    Strm_403380 *strm;                   // 0x00
    char *buf;                           // 0x04
    int cap;                             // 0x08
    int ctr;                             // 0x0c
    unsigned acc;                        // 0x10
    Sched_403590 *tab[0x160];            // 0x14
    void LoadAllSchedules();
    void LoadSchedules(int);
    void StartDefaultActivity(int);
    void CheckAvatarProximity(Npc_404240 *);
    void Update_403CB0();
    void StartRandomHeadTurn();
    int  StartActivity(int, int, int, int);    // 0x404AB0
    int  CreateActivity(int, int);         // 0x404D70 (this unused)
    void StartPendingActivity(int);
    void RunSchedule(int, Npc_404240 *, Sched_403590 *, int);
    int  FindCurrentEntry(int, Sched_403590 *);   // 0x4042C0 (this unused)
    void OnHighwayArrived(int);
    void CancelCurrent(Npc_404240 *);          // 0x4036A0 (this unused)
    void ReplaceSchedule(int, unsigned char);
    void g404b50(int, int);              // inline: body of ReplaceSchedule with an int value
    void PushSchedule(int, int);
    void UpdateNpc(int);                   // 0x4039D0
    Sched_403590 *find4039d0(int, int);  // inline: list search by id
    void g403760(int);                   // inline: second half of StartDefaultActivity
    void h403cb0(int);                   // inline helper (clear + 0x404920)
};
int __fastcall Random_Below_5DDDC0_3(int);                                  // 0x5DDDC0
void __fastcall HeadTurn_LookAtObject(Obj_4031A0 *a, Obj_4031A0 *b, int c);   // 0x4AF5D0
int __fastcall Map_IsLineClearInt(Point3i_403FA0 *a, Point3i_403FA0 *b, int *p3, unsigned *p4);   // 0x40F810
struct Req_403FA0 { Obj_4031A0 *a; Obj_4031A0 *b; int c; };
int __stdcall Avatar_IsControlLocked();



// ---- Area_4043D0 additions
extern Obj_4031A0 **g_NpcObj_4043D0;   // 0x98F320, index idx+1

// ---- ActivityRandomGestures_405A10 (first function 0x405A10; ctor 0x405990)
struct Base_405A10 {
    virtual ~Base_405A10();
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
    virtual void vf02C() {}
    virtual void s30() {}
    virtual void s34() {}
    virtual void s38() {}
    virtual void s3C() {}
    virtual void s40() {}
    virtual void s44() {}
    virtual void s48() {}
    virtual void s4C() {}
    virtual void s50() {}
    virtual void vf054() {}
    virtual void WindDown() {}
    virtual void vf05C() {}
    virtual void vf060(int) {}
    virtual void s64() {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
};
struct Obj_405A10 { int IsSoundPlaying(int); void Npc_PlayLoiterSound(); };
struct Rec12_405A10 { int a, b; Obj_405A10 *id; };
extern Rec12_405A10 *g_Recs_405A10;
struct ElemSlot_405A10 {
    int v;
    ElemSlot_405A10() { v = 0; }
    ~ElemSlot_405A10() { Release(v); v = 0; }
    void Release(int);
    void AssertValid();
};
struct Holder_405A10 {
    char p[0x24];
    char flag24;
    void GetEquippedItem(int, ElemSlot_405A10 *);
    unsigned short GetNumber();
};
struct G_405A10 { void AddFromCategory(int, int, Obj_405A10 *, const char *, const char *, int, int); };
extern G_405A10 *g_98f2fc_405A10;
int __fastcall Random_Below_5DDDC0_4(int);
extern "C" const char str_LoiterM_405A10[];
extern "C" const char str_Res1a_405A10[];
extern "C" const char str_LoiterF_405A10[];
extern "C" const char str_Res1b_405A10[];
struct Fields_405A10 : public Base_405A10 {
    char _b[0xf8 - 4];
    Holder_405A10 *mf8;
    ElemSlot_405A10 mfc;
    char _d[0x108 - 0x100];
    int m108;
    char _e[0x138 - 0x10c];
    int m138;
    int m13c;
    char _f[0x240 - 0x140];
    float m240;
};
class ActivityRandomGestures_405A10 : public Fields_405A10 {
public:
    virtual void WindDown();
    virtual void PickGesture(int);
};

// ---- ActivityReadBook (0x4088A0)
struct P3_4088A0 { int x, y, z; };
struct Vec3_ReadBook {
    float x, y, z;
    Vec3_ReadBook() {}
    Vec3_ReadBook(const Vec3_ReadBook &) throw();
    ~Vec3_ReadBook() {}
};
struct Obj_ReadBook {
    char p0[0x14];
    unsigned char flag14;
    Vec3_ReadBook *GetPosition(void *) throw();
    P3_4088A0 GetPosition_4BE730();
    void AddFlags(int);
    void MaskFlags(int);
};
struct Rec12_SpellDay { int a, b; Obj_ReadBook *id; };
extern Rec12_SpellDay *g_Recs;
struct Slot_ReadBook {
    int v;
    Slot_ReadBook() {}
    Slot_ReadBook(const Slot_ReadBook &) throw();
    ~Slot_ReadBook() {}
    void Release(int);
    int acquire(Obj_ReadBook *);
    void AssertValid();
    void snd(int, int);
    Obj_ReadBook *Get() throw();
    int live() { return v != 0 && g_Recs[v].id != 0; }
};
int __fastcall Anim_GetPutAnim(Slot_ReadBook, Vec3_ReadBook) throw();
int __fastcall Anim_GetTakeAnim(Slot_ReadBook, Vec3_ReadBook) throw();
extern int g_tick_4088A0;
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20(int);
extern "C" const char str_ReadBook[];
extern "C" const char str2_ReadBook[];
Obj_ReadBook * __fastcall Object_FindRandomOfTypes(Slot_ReadBook, const char *, int, int, int, int);
struct Base_ReadBook {
    Base_ReadBook(int);
    virtual ~Base_ReadBook();
    void SetName_5DDC40(const char *);
    void WalkTo(int, int, float, int);
    void RestoreIdleAnimation();
    void Terminate();
    char _b[0x14];
    int m18;
    char _c[0xfc - 0x1c];
    Slot_ReadBook mfc;
    char _d[0x108 - 0x100];
    int m108, m10c;
    char _e[0x130 - 0x110];
    int m130;
    Slot_ReadBook slot;
};
class ActivityReadBook : public Base_ReadBook {
public:
    ActivityReadBook(int);
    virtual ~ActivityReadBook();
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
    virtual void WindDown();
    virtual void OnMoveFailed();
    virtual void OnAnimEnd(int);
    virtual void vf064(P3_4088A0, int, float);
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070() throw();
    int m138, m13c, m140, m144;
    char _f[0x238 - 0x148];
    int m238, m23c;
};


// ---- ActivityLeanOnWall (0x405650)
struct Flt_405650 { float GetYaw(); };
struct P3_405650 { int x, y, z; };
struct Q_405650 {
    virtual void q00() {}
    virtual void q04() {}
    virtual void q08() {}
    virtual void q0C() {}
    virtual void q10() {}
    virtual void q14() {}
    virtual void q18() {}
    virtual void q1C() {}
    virtual void q20() {}
    virtual void q24() {}
    virtual void q28() {}
    virtual void q2C() {}
    virtual void q30() {}
    virtual void q34() {}
    virtual void q38() {}
    virtual void q3C() {}
    virtual void q40() {}
    virtual void q44() {}
    virtual void q48() {}
    virtual void q4C() {}
    virtual void q50() {}
    virtual void q54() {}
    virtual void q58() {}
    virtual void q5C() {}
    virtual void q60() {}
    virtual void q64() {}
    virtual void q68() {}
    virtual void q6C() {}
    virtual void q70() {}
    virtual void q74() {}
    virtual void q78() {}
    virtual void q7C() {}
    virtual void q80() {}
    virtual void q84() {}
    virtual void q88() {}
    virtual void q8C() {}
    virtual void q90() {}
    virtual void q94() {}
    virtual void q98() {}
    virtual void q9C() {}
    virtual void qA0() {}
    virtual void qA4() {}
    virtual void qA8() {}
    virtual void qAC() {}
    virtual void qB0() {}
    virtual void qB4() {}
    virtual void qB8() {}
    virtual void qBC() {}
    virtual void qC0() {}
    virtual void qC4() {}
    virtual void qC8() {}
    virtual void qCC() {}
    virtual float vfd0();
};
struct Own_405650 { char po[0xe8]; Q_405650 *q; };
struct Obj_LeanOnWall {
    char p0[0x14];
    unsigned char flag14;
    P3_405650 GetPosition_4BE730();
    Flt_405650 *GetRotation(float *);
    void Npc_PlayLoiterSound();
    void AddFlags(int);
    void MaskFlags(int);
};
struct Rec12_405650 { int a, b; Obj_LeanOnWall *id; };
extern Rec12_405650 *g_Recs_405650;
struct Slot_LeanOnWall {
    int v;
    void Release(int);
    int acquire(Obj_LeanOnWall *);
    void AssertValid();
    int live() { return v != 0 && g_Recs_405650[v].id != 0; }
};
int __fastcall F5d_405650(int);
float __stdcall Angle_Normalize_4B3AC0_2(float);
void __fastcall TurnToAngle_Start_4B54C0(int, int, float, int, int);
extern int g_tick_405650;
Obj_LeanOnWall * __fastcall Object_FindNearestOfTypeFrom_40FE60(Obj_LeanOnWall *, int, int, int, int, Obj_LeanOnWall *);
extern "C" const char str_LeanOnWall[];
struct Base_LeanOnWall {
    Base_LeanOnWall(int);
    virtual ~Base_LeanOnWall();
    void SetName_5DDC40(const char *);
    void WalkTo(int, int, float, int);
    void RestoreIdleAnimation();
    void vf014base();
    char _b[0x14];
    int m18;
    char _c[0xd8 - 0x1c];
    int md8;
    char _c2[0xfc - 0xdc];
};
class ActivityLeanOnWall : public Base_LeanOnWall {
public:
    ActivityLeanOnWall(int);
    virtual ~ActivityLeanOnWall();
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
    Own_405650 *m100;
    int m104;
    int m108, m10c;
    char _e[0x130 - 0x110];
    int m130;
    Slot_LeanOnWall slot;
    int m138, m13c;
    char _f[0x238 - 0x140];
    int m238, m23c;
};


// ---- 0x4043D0 interpreter
struct Res_4043D0 { void Use(Obj_4031A0 *); };
struct Scr_4043D0 { void Trigger_RunScript(Obj_4031A0 *, int, int); };
extern Scr_4043D0 *g_scr_4043D0;                 // 0xAE7C6C
Res_4043D0 * __fastcall Object_FindNearestOfTypeFrom(Obj_4031A0 *, int, int, int, int, int);

#endif
