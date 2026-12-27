#include "magic/Spell_5F2C60.h"
Av_O11d *g_Av_O11d;
Npc_O11d *g_Npc_O11d;
V3_O11d::V3_O11d(const V3_O11d &) {}
V3_O11d::V3_O11d(float, float, float) {}
V3_O11d &V3_O11d::operator=(const V3_O11d &) { return *this; }
V3_O11d &V3_O11d::operator=(const Pt_O11d &) { return *this; }
V3_O11d V3_O11d::operator+(const V3_O11d &) { V3_O11d r; return r; }
V3_O11d V3_O11d::operator-(const V3_O11d &) { V3_O11d r; return r; }
V3_O11d V3_O11d::operator*(float) { V3_O11d r; return r; }
V3_O11d V3_O11d::operator/(float) { V3_O11d r; return r; }
V3_O11d V3_O11d::cross(const V3_O11d &) { V3_O11d r; return r; }
void V3_O11d::Normalize() {}
float V3_O11d::GetLength() { return 0; }
float V3_O11d::GetYaw() { return 0; }
float V3_O11d::GetTilt() { return 0; }
Pt_O11d Obj_O11d::GetPosition() { Pt_O11d r; return r; }
Body_O11d *Obj_O11d::GetAppearance() { return 0; }
int Npc_O11d::IsAvatarWeaponDrawn() { return 0; }
float Tri_O11d::CastSphere(V3_O11d *, V3_O11d *, V3_O11d *, float, int) { return 0; }
Tri_O11d *Slot_O11d::GetCollisionBody() { return 0; }
Fx_O11d::Fx_O11d(Cam_O11d *, int, int, int, float, float, float, int, int, int, Obj_O11d *) {}
