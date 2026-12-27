#include "render/Camera_55DCF0.h"
V3_55DCF0 g_v_55DCF0;
unsigned char g_sf_55DCF0;
extern float g_K_55DCF0; float g_K_55DCF0 = (float)0.0;
void __cdecl tcf_560280(void) {}
V3_55DCF0 *Pl_55DCF0::GetWorldCenter() { return 0; }
V3_55DCF0 &V3_55DCF0::operator=(const V3_55DCF0 &) { return *this; }
void C_55DCF0::UpdateFrustumCorners() {}
Mgr_55DCF0 *g_Mgr_55DCF0; char g_Cat_55DCF0; Inst_55DCF0 *g_Inst_55DCF0;
Mgr_55DCF0::~Mgr_55DCF0() {}
void Mgr_55DCF0::Release() {}
void Inst_55DCF0::Free(Obj_55DCF0 *) {}
Elem_55DCF0::~Elem_55DCF0() {}
void L_55DCF0::Unlink(void *) {}
void L_55DCF0::Clear() {}
void C_55DCF0::vf000(int, int, int, int, int, void *, int, int, int, int) {}
void C_55DCF0::vf004(V3_55DCF0 *) {}
void C_55DCF0::vf008(float, float, float) {}
int C_55DCF0::vf00C(int) { return 0; }
void C_55DCF0::vf010() {}
int g_98c770, g_98c774;
struct V3_5624E0 { float x, y, z; V3_5624E0(float, float, float); V3_5624E0(const V3_5624E0 &); V3_5624E0 &operator=(const V3_5624E0 &); };
V3_5624E0::V3_5624E0(float, float, float) {}
V3_5624E0::V3_5624E0(const V3_5624E0 &) {}
V3_5624E0 &V3_5624E0::operator=(const V3_5624E0 &) { return *this; }
struct Hm_5624E0 { void TransformPointTo(const V3_5624E0 *, V3_5624E0 *); };
void Hm_5624E0::TransformPointTo(const V3_5624E0 *, V3_5624E0 *) {}
struct Pl_5624E0 { float GetSignedDistance(V3_5624E0 *); };
float Pl_5624E0::GetSignedDistance(V3_5624E0 *) { return 0; }
struct Grp_5624E0; struct Tri_5624E0; struct Vert_5624E0;
struct Mesh_5624E0 { Grp_5624E0 *GetMaterialStates(); Tri_5624E0 *GetFaces(); Vert_5624E0 *GetPoints(); };
Grp_5624E0 *Mesh_5624E0::GetMaterialStates() { return 0; }
Tri_5624E0 *Mesh_5624E0::GetFaces() { return 0; }
Vert_5624E0 *Mesh_5624E0::GetPoints() { return 0; }
