#pragma once
extern "C" { extern unsigned long (__stdcall *g_GetTickCount)(void); }
extern "C" void *f711870(const char *, const char *);
extern "C" int f712c50(void *, const char *, ...);
extern "C" int f711600(void *);
struct V3_Z29a {
    float x, y, z;
    V3_Z29a() {}
    V3_Z29a(const V3_Z29a &);
    void Vector3(float, float, float);
};
class NewPathfinder;
extern NewPathfinder *g_ActivePathfinder;
NewPathfinder *__fastcall Pathfinder_Create(int, int, V3_Z29a, int, int, int, int, float, int, int, int, int, int, int);
NewPathfinder *__fastcall Pathfinder_Create(int, V3_Z29a, int, int, int, int, int, float, int, int, int, int, int, int);
struct NpcT_Z29a { char _p[0x53]; unsigned char b53; };
extern NpcT_Z29a *g_Npc_Z29a;
extern V3_Z29a g_pts_Z29a[5];
extern float g_k1000_Z29a, g_k0001_Z29a;
extern char g_guard_Z29a;
extern "C" const char str_Z29a[];
extern char g_s0[], g_s1[], g_s2[], g_s3[], g_s4[], g_s5[];
extern char g_frt_s0[2], g_frt_s1[16], g_frt_s2[28], g_frt_s3[24], g_frt_s4[20], g_frt_s5[20];
struct Base_Z29a {
    Base_Z29a();
    virtual ~Base_Z29a();
    virtual void Run(); virtual int vf008(int); virtual int vf00C(int); virtual int vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual int vf02C(); virtual int vf030();
    virtual int vf034();
    void SetName(const char *);
    char _04[0xa8 - 4];
};
class FrameRateTestProc : public Base_Z29a {
public:
    FrameRateTestProc();
    virtual ~FrameRateTestProc();
    virtual void Run();
    unsigned m_a8, m_ac, m_b0, m_b4;
    int m_b8, m_bc;
};
