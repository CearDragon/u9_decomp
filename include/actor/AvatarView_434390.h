/* Anon_434390: the camera controller (g_Av850228->c0): 434390 = per-frame update, 435650 = pick / cursor update */
#pragma once
struct P3_434390 { int x, y; short z; };
struct V3_434390 {
    float x, y, z;
    V3_434390() {}
    V3_434390(const V3_434390 &);                    // 5B3560
    V3_434390(int, int, int);                        // 5B35D0
    V3_434390(float, float, float);                  // 5B35B0
    void Vector3(const P3_434390 &);                     // 5B3580
    V3_434390 &operator=(const V3_434390 &);         // 5B37D0
    V3_434390 operator+(const V3_434390 &);          // 5B3840
    V3_434390 operator-(const V3_434390 &);          // 5B3870
    V3_434390 operator*(float);                      // 5B3900
    void operator+=(const V3_434390 &);              // 5B38A0
    void operator*=(float);                          // 5B3980
    int operator==(const V3_434390 &);               // 5B39E0
    float Dot(const V3_434390 &);                    // 5B3B70
    float GetLength();                                     // 5B3BA0
    void nz();                                       // 5B3630
};
struct Q_434390 {
    float a, b, c, d;
    Q_434390();                                      // 4FF5C0
    Q_434390(const V3_434390 &, float);              // 4FF600
    void SetFromEuler(float, int, float);
    void ToMatrixTransposed_Copy2(struct M_434390 *);
};
Q_434390 __fastcall Quaternion_Multiply(const Q_434390 &, const Q_434390 &);
struct M_434390 { float m[12]; M_434390(); void TransformPointTo(V3_434390 *, V3_434390 *); };

/* the drawn body of an entity: position, rotation, colour */
struct Body_434390 {
    char _0[0xc8]; float fc8, fcc;
    void SetRotation(const Q_434390 &);
    void SetPosition(const V3_434390 &);
    V3_434390 *GetPosition();
    void SetScale(const V3_434390 &);
};
#define V4_(n) virtual void a##n(); virtual void b##n(); virtual void c##n(); virtual void d##n();
#define V16_(n) V4_(n##0) V4_(n##1) V4_(n##2) V4_(n##3)
struct Inst_434390 { V16_(0) V16_(1) V16_(2) V4_(30) virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual V3_434390 *vdc(); };
struct Mid_434390 { char _0[0xe8]; Inst_434390 *me8; };
struct Obj_434390 {
    char _0[0x14]; unsigned f14;
    Mid_434390 *GetActorControl();
    int IsUsable();
    char IsMovable();
    int IsSolidItem();
    P3_434390 GetPosition();
    int water();
};
struct Rec_434390 { int a, b; Obj_434390 *id; };
extern Rec_434390 *g_Recs_434390;
extern int g_8515c0_434390;
inline int Obj_434390::water() { if (g_8515c0_434390 == 0) return f14 & 2; return IsSolidItem(); }
struct Es_434390 {
    int v;
    Es_434390() { v = 0; }
    ~Es_434390() { Release(v); v = 0; }
    void operator=(const Es_434390 &o) { Release(v); v = o.v; AddReference(v); }
    void set(void *id) { Release(v); v = acquire(id); }
    void Release(int);
    int acquire(void *);
    void AddReference(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_434390[v].id != 0; }
    Obj_434390 *obj() { AssertValid(); return g_Recs_434390[v].id; }
};
struct Hit_434390 { char _0[0x14]; Obj_434390 *m14; };
struct Spr_434390 {
    char _0[0x50]; Body_434390 *m50;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _54[0x110 - 0x54];
#else
    char _54[0x10c - 0x54];
#endif
    Hit_434390 *m110; int m114, m118;
    float CastSphereDistance(V3_434390 *, V3_434390 *, float, unsigned);
};
struct Hold_434390 { Spr_434390 *GetOrCreateBody(int); };
struct Reg_434390 { Hold_434390 *GetSlot(Obj_434390 *); };
extern Reg_434390 *g_Reg_434390;
struct NpcMgr_434390 { void *GetLockedTarget(); };
extern NpcMgr_434390 *g_Npc_434390;
struct Glob_434390 { Mid_434390 *m0; Es_434390 m4; char _8[0x18]; int m20; };
void __stdcall Ship_ApplySailingView_622B10();
void __stdcall Ship_RestoreNormalView_622B60();
extern Glob_434390 *g_Glob_434390;
/* the camera */
struct Cam_434390 {
    virtual void v00(); virtual void v04(); virtual void v08(float, float, float);
    char _4[4]; float f8, fc;
    char _10[0xa4 - 0x10]; float fa4, fa8;
    char _ac[0xb8 - 0xac]; V3_434390 mb8, mc4;
    char _d0[0xe0 - 0xd0]; V3_434390 me0;
    int fec, ff0;
    char _f4[0x10c - 0xf4]; float f10c, f110;
    char _114[0x140 - 0x114]; float f140, f144; float g140() { return f140; } float g144() { return f144; }
    char _148[0x160 - 0x148]; float f160, f164, f168;
    void SetYaw(float);
    void SetPitch(float);
    void UpdateMatrices();
};
/* the 3-D cursor / mode object */
struct Cur_434390 {
    Body_434390 *m0; int f4, f8, fc, f10;
    char _14[0x24 - 0x14]; V3_434390 m24;
    char _30[8]; Obj_434390 *f38; Hit_434390 *f3c; int f40, f44;
    int GetMode();
    void SetDisabled(int);
    int IsDisabled();
};
struct Bc_434390 { char _0[0x160]; float f160; };
struct Cc_434390 { char _0[0x2c]; int f2c, f30; char _34[0xb8 - 0x34]; unsigned char fb8; };
class Anon_434390;
struct Av_434390 { char _0[0xbc]; Bc_434390 *mbc; Anon_434390 *mc0; int mc4; Cur_434390 *mc8; Cc_434390 *mcc; };
extern Av_434390 *g_Av_434390;
extern Hit_434390 *g_hit_434390;       // AE90FC
extern int g_hit4_434390;              // AE9100
extern int g_hit8_434390;              // AE90E8
extern float g_78f578_434390, g_78f57c_434390;

class Anon_434390 {
public:
    char _0[0x10]; Cam_434390 *m10; int m14; Body_434390 *m18; int m1c;
    V3_434390 m20; int m2c;
    V3_434390 m30; char _3c[8];
    float m44, m48, m4c, m50, m54, m58, m5c, m60, m64;
    int _68, m6c, _70, _74, m78, m7c;
    V3_434390 m80, m8c;
    int m98, m9c; float ma0, ma4, ma8, mac; int _b0, mb4;
    V3_434390 mb8; float mc4, mc8, mcc, md0; int md4, md8;
    V3_434390 mdc, me8;
    float mf4, mf8; int mfc;
    char _100[0x118 - 0x100]; V3_434390 m118;
#if U9_VER < 107    // 1.05 keeps the underwater effect here, later versions have a global for it
    struct Uw_434390 *m124;
#endif
    void AvatarView_Update();
    void yaw(float dt);
    void pitch(float to, float dt);
    void AvatarView_UpdateCrosshair(int);
};

/* ---- 434390 only */
extern "C" double sin(double); extern "C" double cos(double); extern "C" double asin(double); extern "C" double atan2(double, double);
extern "C" int rand();
#pragma intrinsic(sin, cos, asin, atan2)
void *operator new(unsigned);
void operator delete(void *);
inline int ftoi_434390(float f)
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
extern float g_noise_434390[64 * 64];            // 91AFE0
struct Map_434390 {
    char _0[0xe4]; float fe4, fe8;
    float GetWaterHeight(float, float);
    float GetWaveHeight(float, float);
    float height(float x, float y)
    {
        int iy = ftoi_434390((ftoi_434390(y) / 128 + fe8) * 8.0f);
        int ix = ftoi_434390((ftoi_434390(x) / 128 + fe4) * 8.0f);
        return GetWaveHeight(x, y) * g_noise_434390[(ix & 63) + ((iy & 63) << 6)] + GetWaterHeight(x, y);
    }
    V3_434390 WrapPosition(const V3_434390 &);
    V3_434390 GetShortestVector(const V3_434390 &, const V3_434390 &);
};
struct Root_434390 { char _0[0x64]; Map_434390 *m64; void Update_572D60(Cam_434390 *, Map_434390 *, int, int); };
extern Root_434390 *g_Root_434390;               // AD127C
struct Spc_434390 { void UpdateVisibility(Cam_434390 *); };
extern Spc_434390 *g_Spc_434390;                 // AD1340
struct Gfx_434390 { void UpdateFog(); void UpdateSunlight(); };
extern Gfx_434390 g_Gfx_434390;                  // 13206D8
struct Uw_434390 { char _0[0x118]; Uw_434390(); void Stop_5B08E0(); };
extern Uw_434390 *g_Uw_434390;                   // 131F664
extern int g_787310_434390, g_84f8d4_434390, g_8515c0_434390, g_83d3b8_434390, g_83d3bc_434390;
extern unsigned g_83d39c_434390, g_83d3a0_434390;
float __stdcall Angle_Normalize_4B3AC0_4(float);
