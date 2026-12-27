#ifndef UAANIMCON_H
#define UAANIMCON_H
extern "C" { extern unsigned long (__stdcall *g_GetTickCount)(void); }
extern "C" const char str_UAAnimCon[];
struct UAAnimCon;
struct Hdr_UA { char _0[0xa]; unsigned short w0a; };
struct Inner_UA { virtual void *vdel(unsigned); char _4[0x10]; Hdr_UA *p14; char _18[0x10]; UAAnimCon *m28; char _2c[0x174-0x2c]; char *p174; void *FindElement(int, int, int); };
struct Obj_UA { char _0[0x14]; unsigned char fl14; Inner_UA *GetAppearance(); };
struct Rec12_UA { int a, b; Obj_UA *id; };
extern Rec12_UA *g_Recs;
struct E16_UA { int a; unsigned short w4; char _6[10]; };
extern E16_UA *g_tbl_UA;
extern int g_ae8ed4;
extern UAAnimCon *g_ae8ed8;
struct Nm_411180;
Nm_411180 *__stdcall Anim_GetUpperBodyBones();
Nm_411180 *__stdcall Anim_GetLowerBodyBones();
void operator delete(void *);
extern int g_9913ac;
extern char g_850224;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); void touch(); void AddReference(int); void Save(int); void Load(int);
    int *acquire(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct V3_UA { float x, y, z; V3_UA(float, float, float); V3_UA &operator=(const V3_UA &); };
struct Node_UA { int a; Node_UA *next; void Save_4D42C0(); };
struct Vc_UA { virtual ~Vc_UA() { DeleteAll(); } Node_UA *head; int m8; Vc_UA() { head = 0; m8 = 0; } int GetCount(); void DeleteAll(); /* 0x5E0DC0 */ };
void __fastcall Reset_557510(int *);
struct Th_UA { char _0[0x1c]; unsigned m1c; ~Th_UA(); };   // 0x556D00
struct Sub_UA {
    Th_UA *p0; int f4, f8; char _c[0x10]; int f1c; char _20[8]; int f28; char f2c, f2d; char _2e[2];
    int f30, f34; char _38[4]; int f3c, f40, f44; char _48[4]; int f4c, f50, f54; char _58[4]; int f5c, f60, f64; char _68[4]; int f6c, f70;
    Sub_UA() { Reset_557510((int *)this); } ~Sub_UA() { if (p0) { delete p0; p0 = 0; } } void Save_5575B0(); void Load_557810(struct UAAnimCon *); };
class Process {
public:
    Process();
    virtual ~Process();
    void SetRunMask(int);
    void SetName(const char *);
    char *GetName();
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
    virtual void Run(); virtual int vf008(int); virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap();
};
struct Req_UA {
    int id, m4, m8; char b0c; char p0d[3]; int f10, m14, m18, m1c, m20; char b24; char p25[3];
    int m28, m2c, m30, m34, m38, m3c, m40, m44, m48, m4c, m50, m54;
    Req_UA();   // 0x557B70
};
class UAAnimCon : public Process {
public:
    UAAnimCon();
    void Attach(Inner_UA *, char, char *, char *);
    virtual ~UAAnimCon();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad();
    virtual void Resume();
    void ReleaseAnimation(Th_UA *);   // 0x5598F0
    void TransitionToAnimation(struct Req_UA *);   // 0x558780
    void Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19();   // 0x556480
    char StopAnimation(unsigned, int);
    void UpdateTracks(int);   // 0x559CA0
    void UpdateJointTurns(int);   // 0x55D130
    void Run_557FC0();   // 0x557FC0
    void AddJointTurn(struct Anm_UA *);   // 0x55D0D0
    V3_UA m_d8;
    unsigned char m_e4, m_e5;
    char _e6[2];
    int m_e8, m_ec;
    char *m_f0, *m_f4;
    unsigned m_f8;
    int m_fc, m_100;
    Inner_UA *m_104;
    ElemSlot m_108;
    V3_UA m_10c;
    unsigned char m_118, m_119, m_11a;
    char _11b;
    int m_11c;
    V3_UA m_120, m_12c;
    unsigned char m_138;
    char _139[3];
    int m_13c;
    int *m_140, *m_144;
    int m_148, m_14c;
    Vc_UA m_150;
    int m_15c;
    Sub_UA s0, s1, s2, s3, s4;
};
struct Npc_UA { char _0[4]; char name[1]; };
Npc_UA * __fastcall GetNpcRecord_4BF6A0_2(Obj_UA *);
struct Ob51_UA { int FindId(const char *); };
extern Ob51_UA *g_ad0f5c;
char *Anim_GetUpperBodyBones_4114D0();
char *Anim_GetLowerBodyBones_4114F0();
extern "C" int sprintf(char *, const char *, ...);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
extern char g_buf_ae8e78[];
extern char s_fmt_793a4c[], s_ua_793a54[], s_pelvis_793a60[], s_hips_793a68[];
#endif
