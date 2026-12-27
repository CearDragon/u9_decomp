/* O6b: two members of the spell base class that start a camera effect (5F28A0, 5F2A60) */
#pragma once
#include "magic/Spell_5F1E40.h"
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct Pt_O6b { int x, y; short z; };
struct V3_O6b {
    float x, y, z;
    V3_O6b() {}
    V3_O6b(const V3_O6b &);                         // 0x5B3560
    V3_O6b(const Pt_O6b &);                         // 0x5B3580
    V3_O6b &operator=(const V3_O6b &);              // 0x5B37D0
    V3_O6b &operator=(const Pt_O6b &);              // 0x5B37F0
    V3_O6b operator-(const V3_O6b &);               // 0x5B3870
    float GetYaw();                                  // 0x5B42D0
    float GetTilt();                                  // 0x5B4340
};
struct Quat_O6b { float w, x, y, z; Quat_O6b(); };  // 0x4FF5C0
struct Obj_O6b { char p0[10]; unsigned short w0a; Pt_O6b GetPosition(); };   // 0x4BE730
struct Cam_O6b {
    char p0[0xe0]; V3_O6b ve0; char pec[0x54]; float f140, f144;
    int GetDistance();
    V3_O6b gpos() { return ve0; }
    float g140() { return f140; } float g144() { return f144; }
};
struct Fx_O6b {                                     // 0xBC B
    char p0[0x9c]; int m9c; float fa0; char pa4[0xbc - 0xa4];
    Fx_O6b(Cam_O6b *, int, int, int, float, float, float, int, int, int, Obj_O6b *);   // 0x546FD0
};
struct Av_O6b { char p0[0xbc]; Cam_O6b *cam; };
extern Av_O6b *g_Av_O6b;                            // 0x850228
struct Npc_O6b { int IsAvatarWeaponDrawn(); };
extern Npc_O6b *g_Npc_O6b;                          // 0x98F324
inline Obj_O6b *obj_O6b(ElemSlot &s) { s.touch(); return (Obj_O6b *)g_Recs[s.v].id; }
inline Obj_O6b *raw_O6b(ElemSlot &s) { return (Obj_O6b *)g_Recs[s.v].id; }
struct SpellFx_O6b : public Spell {
    int m_10c;
    void StartCameraFollowEffect(ElemSlot);
    void StartCameraOrbit(ElemSlot);
};
