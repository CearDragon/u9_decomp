#pragma once
// Area_5BC6F0.h : one class (Cls_5BC6F0) + helpers
struct Obj_5BC6F0;
struct Rec12_5BC6F0 { int a, b; Obj_5BC6F0 *id; };
extern Rec12_5BC6F0 *g_Recs_5BC6F0;
struct Slot_5BC6F0 {
    int v;
    void Release(int);
    void AddReference(int);
    void AssertValid();
    int getprop(int);
    Slot_5BC6F0() { v = 0; }
    Slot_5BC6F0(const Slot_5BC6F0 &o) { v = o.v; AddReference(o.v); }
    ~Slot_5BC6F0() { Release(v); v = 0; }
    Slot_5BC6F0 &operator=(const Slot_5BC6F0 &o) { Release(v); v = o.v; AddReference(o.v); return *this; }
};
struct Vec3_5BC6F0 {
    float x, y, z;
    Vec3_5BC6F0() {}
    Vec3_5BC6F0(const Vec3_5BC6F0 &);
    Vec3_5BC6F0(float, float, float);
    void Assign(const Vec3_5BC6F0 *);
    void m38a0(const Vec3_5BC6F0 &);
    Vec3_5BC6F0 operator-(const Vec3_5BC6F0 &);
    Vec3_5BC6F0 *Plus(Vec3_5BC6F0 *, Vec3_5BC6F0 &);
    Vec3_5BC6F0 *Times(Vec3_5BC6F0 *, float);
    float Dot(const Vec3_5BC6F0 &);
    float GetLength();
};
struct Pos_5BC6F0 { int x, y; short z; };
struct Dv_5BC6F0 { float x, y, z; void AssignFromPoint(const Pos_5BC6F0 &); float GetLengthSquared(); };
struct Obj_5BC6F0 { Pos_5BC6F0 *GetPosition(Pos_5BC6F0 *); };
struct Pr_5BC6F0 { int a, k; };
extern Pr_5BC6F0 *g_pr_5BC6F0;
extern "C" double sqrt(double);
extern "C" double fabs(double);
struct Col_5BC6F0 {
    char _p[0x50];
    Col_5BC6F0(unsigned char, unsigned char, unsigned char, Vec3_5BC6F0, float, float, int);
    void SetColor(int, int, int);
};
struct Cat_5BC6F0 {
    void GetSkyLevels(float *, float *);
    int SetSkyLevels(float, float);
    void RemoveLight(Col_5BC6F0 *, int);
    void MarkAllDirty(int, int);
    void AddLight(Col_5BC6F0 *, int);
};
extern Cat_5BC6F0 g_cat_5BC6F0;
struct Snd_5BC6F0 {
    int f240(int);
    int f300(int, int);
    void f160(int, char, int, int *);
};
extern Snd_5BC6F0 *g_Snd_5BC6F0;
struct Node_5BC6F0 { Node_5BC6F0 *next; int key; float f; Vec3_5BC6F0 v; };
int __stdcall Avatar_IsControlLocked_4974A0_4();

struct Pl_5BC6F0 { char _p0[0xb8]; Vec3_5BC6F0 vb8, vc4; char _pd0[0xe8 - 0xd0]; float e8; int ec; };
struct NpcInner_5BC6F0 { Vec3_5BC6F0 *GetPosition(); };
struct NpcRec_5BC6F0 { NpcInner_5BC6F0 *getb(); };
struct Mgr_5BC6F0 { char _p[0xbc]; Pl_5BC6F0 *pl; NpcRec_5BC6F0 *Avatar_GetObject(); };
extern Mgr_5BC6F0 *g_Mgr_5BC6F0;
struct MSub_5BC6F0 { int FindSpace(Vec3_5BC6F0 *); };
struct Mgr2_5BC6F0 { char _p[0x10008]; MSub_5BC6F0 *sub; };
extern Mgr2_5BC6F0 *g_Mgr2_5BC6F0;
extern "C" int rand(void);
int __fastcall Effect_SpawnPointToPoint(int, int, Vec3_5BC6F0, Vec3_5BC6F0, float, float, float, float, float, float, float, float, float, float, float, float);
class Cls_5BC6F0 {
public:
    char _p0[4]; int m4;
    char _p8[0x14]; int m1c;
    char _p20[0x6c - 0x20]; float m6c, m70;
    char _p74[0x9c - 0x74]; float m9c, ma0;
    char _pa4[0x40c8 - 0xa4]; int m40c8; float m40cc;
    Col_5BC6F0 *m40d0; float m40d4, m40d8; Node_5BC6F0 *m40dc;
    char _p40e0[0x4144 - 0x40e0]; int m4144; char _p4148; char m4149;
    char _p414a[0x414c - 0x414a]; int m414c;
    char _p4150[0x4158 - 0x4150]; Slot_5BC6F0 slots[100];
    int n; char _p42ec[0x430c - 0x42ec]; int m430c;
    char _p4310[0x52d8 - 0x4310]; int m52d8;

    int UpdateSkyLightLevel();
    void AddDarknessSource(Slot_5BC6F0);
    void RemoveDarknessSource(Slot_5BC6F0);
    int f9e0();
    void stopSnd();
    void f870(float, Vec3_5BC6F0, int);
    void f8d0(int);
    void StrikeLightning(float, Vec3_5BC6F0);
    void UpdateRain(float);
};
