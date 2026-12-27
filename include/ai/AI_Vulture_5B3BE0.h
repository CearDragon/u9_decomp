#ifndef AREA_5B3BE0_H
#define AREA_5B3BE0_H
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

inline int ftoi_5B3BE0(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
struct V3_5B3BE0 {
    float x, y, z;
    V3_5B3BE0(float, float, float);
    float len2d();
    void round3();
    int near_(V3_5B3BE0 *a, V3_5B3BE0 *b);
};
// ---- shared value types
struct Vec3_5B4380;
struct Point3i_5B4380 { int x; int y; short z; };
struct Vec3_5B4380 {
    float x, y, z;
    Vec3_5B4380() {}
    Vec3_5B4380(const Vec3_5B4380 &);
    Vec3_5B4380(int, int, int);
    void AssignFromPoint(const Point3i_5B4380 &);
    Vec3_5B4380(const Point3i_5B4380 &);
    Vec3_5B4380 operator-(const Vec3_5B4380 &);
    Vec3_5B4380 add(Vec3_5B4380 &);
    void Scale(float);
    void nz();
    float GetLength();
};
struct Eo_5B4380 { char _0[0xc8]; float mc8; };
struct Obj_5B4380 { Point3i_5B4380 GetPosition(); Eo_5B4380 *GetAppearance(); };
struct Rec12_5B4380 { int a, b; Obj_5B4380 *id; };
extern Rec12_5B4380 *g_Recs_5B4380;
struct ElemSlot_5B4380 {
    int v;
    ElemSlot_5B4380() { v = 0; }
    void release(int);
    void AssertValid();
    ~ElemSlot_5B4380() { release(v); v = 0; }
};
struct NpcX_5B4380 { char _0[0x3c]; float m3c; };
extern NpcX_5B4380 **g_Npc_5B4380;
struct Mgr_5B4380 { Obj_5B4380 *Avatar_GetObject(); };
extern Mgr_5B4380 *g_Mgr_5B4380;
int __fastcall Random_Range_5B4380(int a, int b);
#define RR Random_Range_5B4380
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

struct Obj_5B4380;
struct Ev0c_5B4380 { char _0[0x54]; unsigned short w54; Obj_5B4380 *GetObject_4F1D90(); };
struct NpcM_5B4380 { char _0[0xc]; Ev0c_5B4380 *m0c; };
extern NpcM_5B4380 **g_NpcM_5B4380;
struct Ev14_5B4380 {
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060(int, int);
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070(Vec3_5B4380 *, int, int, int);
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual void s084(Vec3_5B4380 *, float);
    virtual void s088(float);
    virtual void s08c(Vec3_5B4380 *, int);
    virtual void s090(float, int, int);
    virtual void s094();
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual void s0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0(float *, float *);
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual float s0c8();
    virtual float s0cc();
    virtual void s0d0();
    virtual Vec3_5B4380 *s0d4();
    virtual void s0d8();
    virtual void s0dc();
    virtual void s0e0();
    virtual void s0e4(Vec3_5B4380 *, float, int, int);
    virtual void s0e8();
    virtual int s0ec();
    virtual void s0f0();
    virtual void s0f4(int, int);
    virtual void s0f8(void *, int);
    virtual void s0fc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138(int);
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16c();
    virtual void s170();
    virtual void s174();
    virtual void s178();
    virtual void s17c();
    virtual void s180();
    virtual void s184();
    virtual void s188();
    virtual void s18c();
    virtual void s190();
    virtual void s194();
    virtual void s198();
    virtual void s19c();
    virtual void s1a0();
    virtual void s1a4();
    virtual void s1a8();
    virtual void s1ac();
    virtual void s1b0();
    virtual void s1b4();
    virtual void s1b8();
    virtual void s1bc();
    virtual void s1c0();
    virtual void s1c4();
    virtual void s1c8();
    virtual void s1cc();
    virtual void s1d0();
    virtual void s1d4();
    virtual void s1d8();
    virtual void s1dc();
    virtual void s1e0();
    virtual void s1e4();
    char _4[0xd4];
    unsigned md8;
    char _dc[4];
    float me0;
    char _e4[0x10];
    float mf4;
    char _f8[0x668 - 0xf8];
    float m668;
    float m66c;
    float ge0() { return me0; }
    float gf4() { return mf4; }
};
class EvBase_5B4380 {
public:
    EvBase_5B4380(int);
    virtual ~EvBase_5B4380();
    virtual void StartAttack() = 0;
    virtual void s008() = 0;
    virtual void s00c() = 0;
    virtual void s010() = 0;
    virtual void s014() = 0;
    virtual void s018() = 0;
    virtual void s01c() = 0;
    virtual void v020() = 0;
    virtual void s024() = 0;
    virtual void s028() = 0;
    virtual void s02c() = 0;
    virtual void s030() = 0;
    virtual void s034() = 0;
    virtual void s038() = 0;
    virtual void s03c() = 0;
    virtual void s040() = 0;
    virtual void s044() = 0;
    virtual void s048() = 0;
    virtual void s04c() = 0;
    virtual void s050() = 0;
    virtual void s054() = 0;
    virtual void s058() = 0;
    virtual void s05c() = 0;
    virtual void s060() = 0;
    virtual void s064() = 0;
    virtual void s068() = 0;
    virtual void s06c() = 0;
    virtual void s070() = 0;
    virtual void s074() = 0;
    virtual void s078() = 0;
    virtual void s07c() = 0;
    virtual void s080() = 0;
    virtual void s084() = 0;
    virtual char v088(int) = 0;
    virtual void s08c() = 0;
    virtual void s090() = 0;
    virtual void s094() = 0;
    virtual void s098() = 0;
    virtual void s09c() = 0;
    virtual void s0a0() = 0;
    virtual void s0a4() = 0;
    virtual void s0a8() = 0;
    virtual void s0ac() = 0;
    virtual void s0b0() = 0;
    virtual void s0b4() = 0;
    virtual void s0b8() = 0;
    virtual void s0bc() = 0;
    virtual void s0c0() = 0;
    virtual void v0c4(int, int) = 0;
    virtual void s0c8() = 0;
    virtual void s0cc() = 0;
    virtual void s0d0() = 0;
    virtual void s0d4() = 0;
    virtual void s0d8() = 0;
    virtual void s0dc() = 0;
    virtual void s0e0() = 0;
    virtual void s0e4() = 0;
    virtual void s0e8() = 0;
    virtual void s0ec() = 0;
    virtual void s0f0() = 0;
    virtual void s0f4() = 0;
    virtual void s0f8() = 0;
    virtual void s0fc() = 0;
    virtual void s100() = 0;
    virtual void s104() = 0;
    virtual void s108() = 0;
    virtual void s10c() = 0;
    virtual void s110() = 0;
    virtual void s114() = 0;
    virtual void s118() = 0;
    virtual void s11c() = 0;
    virtual char v120() = 0;
    virtual void s124() = 0;
    virtual int v128(int, int) = 0;
    virtual void s12c() = 0;
    virtual void s130() = 0;
    virtual void s134() = 0;
    virtual void s138() = 0;
    virtual void s13c() = 0;
    virtual void s140() = 0;
    virtual void s144() = 0;
    virtual void s148() = 0;
    virtual void s14c() = 0;
    virtual void s150() = 0;
    virtual void s154() = 0;
    virtual void s158() = 0;
    virtual void s15c() = 0;
    virtual void s160() = 0;
    virtual void s164() = 0;
    virtual void s168() = 0;
    virtual void s16c() = 0;
    virtual void s170() = 0;
    virtual void v174() = 0;
    virtual void v178(int) = 0;
    virtual void s17c() = 0;
    virtual void FlyToLandingSpot() = 0;
    virtual void s184() = 0;
    virtual void s188() = 0;
#if U9_VER < 107
    virtual void onHit105_99();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual void s18c() = 0;
    virtual void v190() = 0;
    virtual int v194() = 0;
    virtual void v198(int) = 0;
    virtual void s19c() = 0;
    virtual int v1a0(int, int, int, float, int) = 0;
    virtual void s1a4() = 0;
    virtual void s1a8() = 0;
    virtual void s1ac() = 0;
    virtual void s1b0() = 0;
    virtual void s1b4() = 0;
    virtual void s1b8() = 0;
    virtual void s1bc() = 0;
    virtual void s1c0() = 0;
    virtual void s1c4() = 0;
    virtual void s1c8() = 0;
    virtual void s1cc() = 0;
    char _04[8];
    Ev0c_5B4380 *m0c; void *m10;
    Ev14_5B4380 *m14;
    char _18[0x3c - 0x18];
    float m3c;
    int m40;
    char b44;
    char _45[0x104 - 0x45];
    int m104;
    char _108[0x214 - 0x108];
    void PlaySound_43FD30_2(int);
};
class Fly_5B4380 : public EvBase_5B4380 {
public:
    int m214;
    char _218[0x224 - 0x218];
    unsigned m224;
    unsigned m228;
    int m22c;
    unsigned m230;
    union { int m234; unsigned char b234; };
    Ev14_5B4380 *m238;
    ElemSlot_5B4380 m23c;
    int m240, m244, m248, m24c;
    float m250;
    int m254, m258, m25c;
    float m260;
    int m264, m268, m26c, m270;
    float m274;
    int m278, m27c;
    unsigned m280, m284;
    float m288;
    int m28c, m290, m294, m298;
    float m29c;
    Fly_5B4380(int);
    virtual ~Fly_5B4380();
    virtual void v020();
    virtual void v0c4(int, int);
    virtual char v120();
    virtual void v174();
    virtual void FlyToLandingSpot();
};

extern char g_79ea28_5B4380[], g_79ea58_5B4380[], g_79ea88_5B4380[];
class Vulture_5B4380 : public Fly_5B4380 {
public:
    int m2a0, m2a4;
    short m2a8;
    char _2aa[2];
    float m2ac;
    int m2b0, m2b4;
    Vulture_5B4380(int);
    virtual void StartAttack();
    virtual void FlyToLandingSpot();
};
#endif
