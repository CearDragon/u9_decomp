#include "light/LightManager_4D8E70.h"
V3_4D8E70::V3_4D8E70(const V3_4D8E70 &) {}
V3_4D8E70 &V3_4D8E70::operator=(const V3_4D8E70 &) { return *this; }
V3_4D8E70 V3_4D8E70::operator-(const V3_4D8E70 &) { return *this; }
float V3_4D8E70::GetLength() { return 0; }
void Light_4D8E70::getcol(unsigned char *, unsigned char *, unsigned char *) {}
V3_4D8E70 Light_4D8E70::GetPosition() { return *(V3_4D8E70 *)0; }
float Light_4D8E70::amb() { return 0; }
float Light_4D8E70::radius() { return 0; }
int Light_4D8E70::kind() { return 0; }
Node_4D8E70 *List_4D8E70::First() { return 0; }
Node_4D8E70 *List_4D8E70::Next() { return 0; }
int Res_4D8E70::Load() { return 0; }
Tri_4D8E70 *Mesh_4D8E70::GetFaces() { return 0; }
Pnt_4D8E70 *Mesh_4D8E70::pnts() { return 0; }
void Mtx_4D8E70::TransformPointTo(V3_4D8E70 *, V3_4D8E70 *) {}
V3_4D8E70 *Obj_4D8E70::GetWorldPosition() { return 0; }
void Lm_4D8E70::ClearAccumulators(Mesh_4D8E70 *) {}
void Lm_4D8E70::InitFaceCorners(Mesh_4D8E70 *) {}
void Lm_4D8E70::ComputePointLightAngles(Ref_4D8E70 *, Light_4D8E70 *, V3_4D8E70 *) {}
void Lm_4D8E70::ComputeDirectionalLightAngles(Ref_4D8E70 *, Light_4D8E70 *, V3_4D8E70 *) {}
void Lm_4D8E70::LightManager_SetUnlitColors(Mesh_4D8E70 *, float, float, float) {}
float g_78a97c_4D8E70 = 3.0f;
float g_78a980_4D8E70 = 5.5f;
float g_78a984_4D8E70 = 50.0f;
int g_98c7bc_4D8E70;
int g_98c7c0_4D8E70;
int g_98c7c4_4D8E70;
int g_98c7c8_4D8E70;
int g_98c7cc_4D8E70;
