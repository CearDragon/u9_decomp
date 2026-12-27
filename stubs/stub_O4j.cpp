#include "physics/RigidBody_4ECBA0.h"
V3_4ECBA0::V3_4ECBA0(const V3_4ECBA0 &) {}
V3_4ECBA0::V3_4ECBA0(float, float, float) {}
V3_4ECBA0::V3_4ECBA0(int, int, int) {}
V3_4ECBA0 &V3_4ECBA0::operator=(const V3_4ECBA0 &) { return *this; }
V3_4ECBA0 V3_4ECBA0::operator-() { return *this; }
V3_4ECBA0 V3_4ECBA0::operator+(const V3_4ECBA0 &) { return *this; }
V3_4ECBA0 V3_4ECBA0::operator-(const V3_4ECBA0 &) { return *this; }
void V3_4ECBA0::operator+=(const V3_4ECBA0 &) {}
V3_4ECBA0 V3_4ECBA0::operator*(float) { return *this; }
void V3_4ECBA0::operator*=(float) {}
V3_4ECBA0 V3_4ECBA0::cross(const V3_4ECBA0 &) { return *this; }
float V3_4ECBA0::Dot(const V3_4ECBA0 &) { return 0; }
float V3_4ECBA0::len2d() { return 0; }
void V3_4ECBA0::Normalize() {}
Hm_4ECBA0::Hm_4ECBA0() {}
void Hm_4ECBA0::TransformPointTo(const V3_4ECBA0 *, V3_4ECBA0 *) {}
Q_4ECBA0::Q_4ECBA0() {}
void Q_4ECBA0::Normalize() {}
void Q_4ECBA0::ToMatrixTransposed_Copy2(Hm_4ECBA0 *) {}
Pt3_4ECBA0::Pt3_4ECBA0(const V3_4ECBA0 &) {}
void Plane_4ECBA0::set(const V3_4ECBA0 &, const V3_4ECBA0 &) {}
void Plane_4ECBA0::set(const V3_4ECBA0 &, const V3_4ECBA0 &, const V3_4ECBA0 &) {}
float Plane_4ECBA0::dist(const V3_4ECBA0 &) { return 0; }
char *Res_4ECBA0::Load() { return 0; }
Face_4ECBA0 *Mesh_4ECBA0::faces() { return 0; }
Vert_4ECBA0 *Mesh_4ECBA0::GetPoints() { return 0; }
int Ent_4ECBA0::TestMoveAndRemember(V3_4ECBA0 *, Q_4ECBA0 *, int, int) { return 0; }
V3_4ECBA0 *Sub_4ECBA0::GetScale() { return 0; }
int Hold_4ECBA0::GetAppearance(Obj_4ECBA0 *) { return 0; }
void Reg_4ECBA0::v0() {}
void Reg_4ECBA0::place(Pt3_4ECBA0 *, Q_4ECBA0 *) {}
Hold_4ECBA0 *Reg_4ECBA0::FindSlot(Obj_4ECBA0 *) { return 0; }
void Reg_4ECBA0::UnlinkObject(Obj_4ECBA0 *) {}
int Slot_4ECBA0::FindFreePath(V3_4ECBA0 *, Q_4ECBA0 *, float *, int, float, int) { return 0; }
float Eng_4ECBA0::GetWaveHeight(float, float) { return 0; }
float Eng_4ECBA0::GetWaterHeight(float, float) { return 0; }
void Inert_4ECBA0::Rotate(float *) {}
V3_4ECBA0 Inert_4ECBA0::TransformVector(V3_4ECBA0 a) { return a; }
int Contact_4ECBA0::AddUnique(Contact_4ECBA0 *) { return 0; }
void Body_4ECBA0::Integrate(V3_4ECBA0, V3_4ECBA0, float, V3_4ECBA0 *, Q_4ECBA0 *) {}
Reg_4ECBA0 *g_Reg_4ECBA0;
Rec_4ECBA0 *g_Recs_4ECBA0;
Rec16_4ECBA0 *g_Rec16_4ECBA0;
EngP_4ECBA0 *g_Eng_4ECBA0;
float g_Tab_4ECBA0[4096];
float g_K_4ECBA0;
V3_4ECBA0 g_Zero_4ECBA0;
int g_Quads_4ECBA0[6][4];
int __fastcall Segment_NearestPoints(const V3_4ECBA0 *, const V3_4ECBA0 *, const V3_4ECBA0 *, const V3_4ECBA0 *, V3_4ECBA0 *, V3_4ECBA0 *, int) { return 0; }
