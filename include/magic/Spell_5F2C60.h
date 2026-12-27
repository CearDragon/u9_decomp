/* O11d: two more members of the spell base class that start a camera effect (5F2C60, 5F2EA0) */
#pragma once
#include "magic/Spell_5F1E40.h"
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct Pt_O11d { int x, y; short z; };
struct V3_O11d {
    float x, y, z;
    V3_O11d() {}
    V3_O11d(const V3_O11d &);                       // 0x5B3560
    V3_O11d(const Pt_O11d &);                       // 0x5B3580
    V3_O11d(float, float, float);                   // 0x5B35B0
    V3_O11d &operator=(const V3_O11d &);            // 0x5B37D0
    V3_O11d &operator=(const Pt_O11d &);            // 0x5B37F0
    V3_O11d operator+(const V3_O11d &);             // 0x5B3840
    V3_O11d operator-(const V3_O11d &);             // 0x5B3870
    V3_O11d operator*(float);                       // 0x5B3900
    V3_O11d operator/(float);                       // 0x5B3940
    V3_O11d cross(const V3_O11d &);                 // 0x5B3B10
    void Normalize();                               // 0x5B3630
    float GetLength();                                    // 0x5B3BA0
    float GetYaw();                                  // 0x5B42D0
    float GetTilt();                                  // 0x5B4340
};
struct Body_O11d { char p0[0xc8]; float fc8; };
struct Obj_O11d { char p0[10]; unsigned short w0a; Pt_O11d GetPosition(); Body_O11d *GetAppearance(); };   // 0x4BE730, 0x4BF7B0
struct Cam_O11d;
struct Fx_O11d {                                    // 0xBC B
    char p0[0x9c]; int m9c; char pa0[0xbc - 0xa0];
    Fx_O11d(Cam_O11d *, int, int, int, float, float, float, int, int, int, Obj_O11d *);   // 0x546FD0
};
struct Av_O11d { char p0[0xbc]; Cam_O11d *cam; };
extern Av_O11d *g_Av_O11d;                          // 0x850228
struct Npc_O11d { int IsAvatarWeaponDrawn(); };
extern Npc_O11d *g_Npc_O11d;                        // 0x98F324
struct Tri_O11d { float CastSphere(V3_O11d *, V3_O11d *, V3_O11d *, float, int); };          // where a line hits the object
struct Slot_O11d : public ElemSlot { Tri_O11d *GetCollisionBody(); };
inline Obj_O11d *obj_O11d(ElemSlot &s) { s.touch(); return (Obj_O11d *)g_Recs[s.v].id; }
inline Obj_O11d *raw_O11d(ElemSlot &s) { return (Obj_O11d *)g_Recs[s.v].id; }
struct SpellFx_O11d : public Spell {
    int m_10c;
    void StartCameraBehindObject(ElemSlot, ElemSlot);
    void StartCameraSideView(V3_O11d, V3_O11d, ElemSlot);
};
