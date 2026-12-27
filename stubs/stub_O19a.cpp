// O19a: placeholders and data of the final files
#include "usecode/Usecode_65B2D0.h"
Rec_O19a65B *g_Recs_O19a65B;
void P3_O19a65B::set(const V3_O19a65B &) {}
void V3_O19a65B::AssignFromPoint(const P3_O19a65B &) {}
P3_O19a65B Obj_O19a65B::GetPosition() { P3_O19a65B p; p.x = p.y = p.z = 0; return p; }
void Slot_O19a65B::AddReference(int) {}
void Slot_O19a65B::Release(int) {}
int Slot_O19a65B::acquire(Obj_O19a65B *) { return 0; }
void Slot_O19a65B::AssertValid() {}
Obj_O19a65B *Near_O19a65B::FirstOfTypeNear(P3_O19a65B *, int, int, int) { return 0; }
Obj_O19a65B *Iter_O19a65B::FirstNear(P3_O19a65B *, int, int, int) { return 0; }
Obj_O19a65B *Iter_O19a65B::NextNear() { return 0; }
Proc_O19a65B::Proc_O19a65B(Slot_O19a65B, Slot_O19a65B, Slot_O19a65B, Slot_O19a65B, Slot_O19a65B) {}
void Use_65B2D0::Usecode_DamageLight() {}
#include "physics/RigidBody_4EC6D0.h"
Reg_4EC6D0 *g_8515e8_4EC6D0;
Grid_4EC6D0 **g_851334_4EC6D0;
Vec3 g_131f6a8_4EC6D0;
float g_91afe0_4EC6D0[4096];
Vz_4EC6D0::Vz_4EC6D0(float, float, float) {}
void Sub44::TransformPointTo(Vec3 *, void *) {}
IVec3_4EC6D0 Obj_C43::GetPosition() { IVec3_4EC6D0 v; v.x = v.y = v.z = 0; return v; }
float Grid_4EC6D0::GetWaveHeight(float, float) { return 0; }
float Grid_4EC6D0::GetWaterHeight(float, float) { return 0; }
Own_4EC6D0 *Reg_4EC6D0::FindSlot(void *) { return 0; }
void *Own_4EC6D0::GetAppearance(void *) { return 0; }
void Flags_52A910::SetPosition(Vz_4EC6D0 *) {}
void Flags_52A910::ResortEndpoints() {}
void Mx_4EC6D0::SetFromBox(const Vec3 *, const Vec3 *, float) {}
float g_7497a0_4EC6D0 = 1.0f;
void Vec3::operator=(const Vec3 &) {}
