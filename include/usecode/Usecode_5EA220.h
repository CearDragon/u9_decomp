#pragma once
struct Big2_5EA590;
// Area_5EA220 header (A9a)
struct Cls_5EA410;
struct Obj_5EA220 {                         // record object behind an ElemSlot handle
    char _0[0xa]; unsigned short type; char _c[8]; unsigned flags;   // type +0xa, flags +0x14
};
struct Rec12_5EA220 { int a, b; Obj_5EA220 *id; };
extern Rec12_5EA220 *g_Recs_5EA220;           // 0x8515D0
struct Rec16_5EA220 { char _0[16]; void Usecode_SendEvent(int, Obj_5EA220 *, Obj_5EA220 *, int, int); };
extern Rec16_5EA220 *g_Recs16_5EA220;         // 0xAE7C7C
struct Slot_5EA220 {
    int v;
    void AssertValid();                              // 0x4C4E30
    void AddReference(int);                           // 0x4C60A0
#ifndef SLOTIN_BODY
#define SLOTIN_BODY { v = o.v; AddReference(v); }
#endif
    Slot_5EA220(const Slot_5EA220 &o) SLOTIN_BODY
    ~Slot_5EA220() {}
    int live() { return v != 0 && g_Recs_5EA220[v].id != 0; }
};
// the object whose first dword is a slot handle
struct Cls_5EA410 {
    int a;               // +0 handle
    Slot_5EA220 b;       // +4
    int _8, _c;
    int m10;
    int getprop(int);    // 0x4C5640
    void Usecode_DropBucket();
    struct Big_5EAA60 *GetCollisionBody();   // 0x4C4E40
    void Usecode_DropFlaskOfWater();
    void Usecode_UseSink();
    void Usecode_DropFlask();
    Big2_5EA590 *get2();   // 0x4C4E40 (other result type)
    void Usecode_UseFlaskOfWater();
    void Usecode_UseFlour();
    void f4c4250s(int);
    void Usecode_DropFlour();
    void Usecode_DropEgg();
    void Destroy();   // 0x4C4210
    void SetType(int);   // 0x4C4250
    void AssertValid();        // 0x4C4E30
    void Usecode_TouchSpike();
};

// ---- process-like class with a slot at +0xd8 (first function 5EA220)
struct Vf3_5EA220 { float x, y, z; Vf3_5EA220(float, float, float); };
struct Vi3_5EA220 { int x, y, z; Vi3_5EA220() {} Vi3_5EA220(int, int, int); void set(int, int, int); };      // 0x5B35D0
struct V3_5EA220 { float x, y, z; };                                 // plain 12-byte vector
struct SlotCp_5EA220 {                                               // by-value slot copy, out-of-line ctor 0x408870
    int v;
    SlotCp_5EA220(const SlotCp_5EA220 &);
};
void __stdcall Effect_StopByObject(Slot_5EA220) throw();
struct Obj2_5EA220 : Obj_5EA220 {
    void MaskFlags(int);                                               // clear/set flags
    void ApplyImpulse(const void *, const void *);
    V3_5EA220 *GetPosition(V3_5EA220 *);
};
struct List_5EA220 { void AddImageAtObject(int, SlotCp_5EA220, const Vi3_5EA220 &, int, int); };
extern List_5EA220 *g_List_5EA220;                                   // 0x8513C4
extern unsigned g_83d3a0_5EA220;
void __fastcall Explosion_Apply(int, V3_5EA220, float);
class Proc_5EA220 {
public:
    virtual ~Proc_5EA220();
    char _body[0xd4];
    Slot_5EA220 m_d8;
    int m_dc;
    float m_e0;
    char _e4[0x10c - 0xe4];
    float m_10c;
    char _110[0x158 - 0x110];
    int m_158;
    unsigned m_15c;
    void Cannonball_OnFlightStep(int);
    void Cannonball_OnImpact(int, int);
};

// ---- 5EA410 family: objects whose first dword is a slot handle (this == &slot)
inline int ftoi_5EA220(float f)
{
    int i;
    struct { unsigned short a, b; } w;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw w.a
        fwait
        mov ax, w.a
        or ah, 0Ch
        mov w.b, ax
        fldcw w.b
        fistp i
        fldcw w.a
    }
#endif

    return i;
}
struct Vp_5EA590;
struct Big2_5EA590;
struct Vf_5EA410 { float x, y, z; Vf_5EA410() {} Vf_5EA410(const Vf_5EA410 &); Vp_5EA590 add(Vp_5EA590 &);  /* 0x5B3840 */ };   // copy ctor 0x5B3580
struct Map_5EA410 {
    char _0[0xe4]; float fe4; float fe8;
    float GetWaterHeight(float, float);
    float GetWaveHeight(float, float);
    int GetWaterType(float, float);
};
struct Mgr_5EA410 { char _0[0xcc]; Map_5EA410 *map; };
extern Mgr_5EA410 *g_Mgr_5EA410;                                     // 0x850228
extern float g_sintab_5EA410[64][64];                                // 0x91AFE0
struct Obj3_5EA410 : Obj_5EA220 { Vf_5EA410 *GetPosition(Vf_5EA410 *); };

// ---- 5EAA60 family: raycast + slot of the hit object
struct Vx_5EAA60 {                                                    // 12-byte vector, assign helpers
    float x, y, z;
    void AssignFromPoint(const Vx_5EAA60 &);                                      // 0x5B37F0
    Vx_5EAA60 &operator=(const Vx_5EAA60 &);                          // 0x5B37D0
};
struct Obj4_5EAA60 : Obj_5EA220 { Vx_5EAA60 *GetPosition(Vx_5EAA60 *); };
struct SlotS_5EAA60 {                                                 // slot with ctor, dtor, inline assign
    int v;
    SlotS_5EAA60() { v = 0; }
    SlotS_5EAA60(const SlotS_5EAA60 &);                               // 0x408870
    ~SlotS_5EAA60() { Release(v); }
    void Release(int);                                                // 0x4C3B90
    int acquire(Obj_5EA220 *);                                        // 0x4C3910
    void touch();                                                     // 0x4C4E30
    void SetType(int);                                                // 0x4C4250
    void set(Obj_5EA220 *o) { Release(v); v = acquire(o); }
    SlotS_5EAA60 &operator=(Obj_5EA220 *o) { Release(v); v = acquire(o); return *this; }
    int live() { return v != 0 && g_Recs_5EA220[v].id != 0; }
};
struct Hold_5EAA60 { char _0[0x14]; Obj_5EA220 *m14; };
struct Big_5EAA60 {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _0[0x110];
#else
    char _0[0x10c];
#endif
    Hold_5EAA60 *m110;
    float CastSphere(float *, Vx_5EAA60 *, Vx_5EAA60 *, float, int);        // 0x566880
};
struct Res_5EAA60 { int FindByName(const char *, int *); };
struct Snd_5EAA60 { int PlayObjectSound(SlotS_5EAA60, int, int); };
extern Res_5EAA60 *g_Res_5EAA60;                                      // 0xAD1310
extern Snd_5EAA60 *g_Snd_5EAA60;                                      // 0xAD1324
extern char s_Reserved2_5EAA60[];                                     // 0x7A2DCC
extern char s_Reserved3_5EAA60[];                                     // 0x7A2DD8
extern float g_m10_5EAA60;                                            // 0x754538 (-10.0)
extern char s_Reserved4_5EAE00[];                                     // 0x7A2DFC
extern char s_Reserved5_5EAE00[];                                     // 0x7A2E08
extern char s_Reserved6_5EB1A0[];                                     // 0x7A2E2C
struct Obj5_5EB1A0 : Obj_5EA220 {
    void AddFlags(int);
    void MaskFlags(int);
    void SetLinkNumber(int);
};

// ---- 5EA8E0 family: iterate the map around the object
struct Node_5EA8E0;
struct Map_5EA8E0 { int _x; };
struct V3p_5EA8E0 { float x, y, z; };
struct Iter_5EA8E0 {                                                  // 0x64-byte iterator, filled by 0x4C1CF0
    char _0[0x64];
    Node_5EA8E0 *FirstNearInMap(Map_5EA8E0 *, V3p_5EA8E0 *, int, unsigned, int);
    Node_5EA8E0 *NextNear();
};
struct Mgr2_5EA8E0 { char _0[0xcc]; Map_5EA8E0 *map; };
extern Mgr2_5EA8E0 *g_Mgr_5EA8E0;                                     // 0x850228
struct Obj6_5EA8E0 : Obj_5EA220 { V3p_5EA8E0 *GetPosition(V3p_5EA8E0 *); };
struct SlotN_5EA8E0 {                                                 // slot with ctor, dtor, node assign
    int v;
    SlotN_5EA8E0() { v = 0; }
    SlotN_5EA8E0(const SlotN_5EA8E0 &);                               // 0x408870
    ~SlotN_5EA8E0() { Release(v); }
    void Release(int);                                                // 0x4C3B90
    int acquire(Node_5EA8E0 *);                                       // 0x4C3910
    void AssertValid();                                                     // 0x4C4E30
    void SetType(int);                                                // 0x4C4250
    Big2_5EA590 *get();                                               // 0x4C4E40
    SlotN_5EA8E0 &operator=(Node_5EA8E0 *n) { Release(v); v = acquire(n); return *this; }
    int live() { return v != 0 && g_Recs_5EA220[v].id != 0; }
};
struct Wtc_5EA8E0 { void Trigger_RunScript(Obj_5EA220 *, int, int); };             // 0x54F850
extern Wtc_5EA8E0 *g_Wtc_5EA8E0;                                      // 0xAE7C6C
struct Res_5EAC20 { int FindByName(const char *, int *); };             // 0x530EC0
struct Snd_5EAC20 { int PlayObjectSound(SlotN_5EA8E0, int, int); };          // 0x537D40
extern Res_5EAC20 *g_Res_5EAC20;                                      // 0xAD1310
extern Snd_5EAC20 *g_Snd_5EAC20;                                      // 0xAD1324
extern char s_Reserved2_5EAC20[];                                     // 0x7A2DE4
extern char s_Reserved3_5EAC20[];                                     // 0x7A2DF0

// ---- 5EA590 pieces
struct Vp_5EA590 {                                                    // vector with ctor, add (5B35B0 / 5B3840)
    float x, y, z;
    Vp_5EA590(float, float, float);
};
struct Big2_5EA590 { float cast(float *, Vf_5EA410 *, Vp_5EA590 *, int, int); };  // 0x567350
struct Obj7_5EA590 : Obj_5EA220 {
    void AddFlags(int);
    void MaskFlags(int);
    Vf_5EA410 *GetPosition(Vf_5EA410 *);
};
extern char s_Reserved7_5EAFB0[];                                     // 0x7A2E14
extern char s_Reserved8_5EAFB0[];                                     // 0x7A2E20
