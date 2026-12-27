/* O4k stubs: all final files (scratch/5688E0 565800 5700A0 565920 5650D0 56EAB0 566880) */
#define REC_DTOR_EXTERN_O4k
#include "physics/CollisionBody_5650D0.h"
#include "physics/CollisionBody_56EAB0_2.h"
int g_8515c0_O4k;
Tab_O4k *g_tab_O4k;
Glob_O4k *g_851334_O4k;
Map_O4k *g_ad127c_O4k;
Npc_O4k *g_98f324_O4k;
Names_O4k *g_ad0f5c_O4k;
int g_850220_O4k;
int g_98c7a8_O4k;
extern const char g_colbox_O4k[16] = "COLLISIONBOX";
V3_O4k::V3_O4k(int, int, int) {}
V3_O4k::V3_O4k(const V3_O4k &) {}
V3_O4k::V3_O4k(const P3_O4k &) {}
V3_O4k &V3_O4k::operator=(const V3_O4k &) { return *this; }
V3_O4k V3_O4k::operator+(const V3_O4k &) const { return *this; }
V3_O4k V3_O4k::operator-(const V3_O4k &) const { return *this; }
V3_O4k V3_O4k::operator*(float) const { return *this; }
float V3_O4k::GetLength() { return 0; }
int Obj_O4k::IsSolidItem() { return 0; }
P3_O4k Obj_O4k::GetPosition() { P3_O4k p; p.x = 0; return p; }
void Slot_O4k::Release(int) {}
int Slot_O4k::acquire(int) { return 0; }
int Res_O4k::Load() { return 0; }
void Ref_O4k::SetResource(Res_O4k *, int) {}
Mesh_O4k *__fastcall Mesh_CreateBox(float *, float *) { return 0; }
Fac_O4k::Fac_O4k() {}
#if U9_VER >= 107
void Fac_O4k::InitFromMesh(Mesh_O4k *, int) {}
#else
void Fac_O4k::InitFromMesh(Mesh_O4k *) {}
#endif
Face_O4k *Fac_O4k::GetFaces() { return 0; }
Vert_O4k *Fac_O4k::GetPoints() { return 0; }
void Xf_O4k::TransformPointTo(V3_O4k *, V3_O4k *) {}
Thing_O4k::Thing_O4k() {}
void Thing_O4k::SetMesh(Fac_O4k *) {}
void Thing_O4k::MarkDirty() {}
void Thing_O4k::TransformPoints() {}
V3_O4k *Thing_O4k::GetWorldPosition() { return 0; }
void Phys_O4k::UpdateRootMatrix() {}
void Phys_O4k::UpdateMatrices() {}
Quat_O4k *Phys_O4k::GetRotation() { return 0; }
Thing_O4k *Phys_O4k::FindElement(int, int, int) { return 0; }
int Phys_O4k::AttachElementTo(Thing_O4k *, Thing_O4k *) { return 0; }
void Rec_O4k::UpdateFaces() {}
Rec_O4k::~Rec_O4k() {}
void Ent_O4k::bubble(int) {}
void Link_O4k::Unlink_566750() {}
int Map_O4k::ActivateCollisionInRect(int, int, int, int, int) { return 0; }
int Npc_O4k::IsStandingOnNpc(int, float *) { return 0; }
int Names_O4k::FindId(const char *) { return 0; }
void Body_O4k::InsertEndpoints() {}
void Body_O4k::ComputeBounds(V3_O4k *) {}
float Body_O4k::CastSphereAgainstSelf(V3_O4k *, V3_O4k *, V3_O4k *, float, int) { return 0; }
void Body_O4k::AddTouch(int, int, int) {}
void List_O4k::DeleteAll() {}
void Best_O4k::AddSurface(float, float, float, V3_O4k *, Obj_O4k *) {}
int __fastcall Triangle_GetHeightInCylinder(V3_O4k *, float, Face_O4k *, Vert_O4k *, float *, float *, float *, V3_O4k *) { return 0; }
