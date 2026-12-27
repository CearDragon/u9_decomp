// O10e stubs
#include "actor/PlayerControl_523EE0.h"
#include "world/ActiveChunk_52C520.h"
#include "world/TerrainMeshCache.h"
#include "world/ChunkGrid_52CFD0.h"
#include "world/ActiveChunk_52A1F0.h"
#include "world/ActiveChunk_52B770.h"
Rec_O10e *g_Recs_O10e;
Self_O10e *g_Npc_O10e;
Ty_O10e *g_Types_O10e;
int g_List_O10e[1];
void *g_Path_O10e;
int g_7876f8_O10e;
P3_O10e Obj_O10e::GetPosition() { P3_O10e p; return p; }
V3_O10e V3_O10e::operator-(const V3_O10e &) { return *this; }
Q_O10e *Obj_O10e::GetRotation(Q_O10e *q) { return q; }
Mesh_O10e *Obj_O10e::mesh() { return 0; }
Anim_O10e *Obj_O10e::anim() { return 0; }
Npc_O10e *Obj_O10e::GetNpcRecord() { return 0; }
V3_O10e *V3_O10e::Plus(V3_O10e *p, const V3_O10e *) { return p; }
V3_O10e *V3_O10e::Times(V3_O10e *p, float) { return p; }
V3_O10e *Mesh_O10e::GetScale() { return 0; }
V3_O10e *Spot_O10e::GetCornerPosition(V3_O10e *p) { return p; }
Q_O10e *Spot_O10e::GetRotation(Q_O10e *p) { return p; }
Obj_O10e *__fastcall Object_FindNearestOfType(int, int, P3_O10e, int, int, int, int) { return 0; }
V3_O10e *__fastcall Object_GetUsePoint(V3_O10e *p, Obj_O10e *) { return p; }
void *__fastcall Pathfinder_Create(V3_O10e, int, int, int, int, int, int, float, int, int, int, int, int, int) { return 0; }
V3_O10e::V3_O10e(V3_O10e const &) { }
void __fastcall MarkerPolygon_FindFirstInObject(Spot_O10e *, Obj_O10e *, int, int) { }
void Mesh_O10e::UpdatePose(int, int) { }
void Slot_O10e::AddReference(int) { }
void ESlot_O10e::Release(int) { }
void Slot_O10e::Release(int) { }
void V3_O10e::Assign(V3_O10e const *) { }
void Obj_O10e::setf(int) { }
void Slot_O10e::snd(int, int) { }
void ESlot_O10e::AssertValid() { }
void Slot_O10e::AssertValid() { }
Req_O10e::Req_O10e() { }
void __fastcall Clock_SetFrameTime(int) { }
void Ship_O10e::EndSitting() { }
void Ship_O10e::EndSleeping() { }
void Anim_O10e::SetIdleAnimation(int) { }
char Anim_O10e::TransitionToAnimation(Req_O10e *) { return 0; }
Mx_O10e::Mx_O10e() { }
V3_O10e::V3_O10e(float, float, float) { }
int Slot_O10e::acquire(Obj_O10e *) { return 0; }
void V3_O10e::addTo(V3_O10e const *) { }
void V3_O10e::div(float) { }
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17(float) { return 0; }
void Mx_O10e::ident() { }
void V3_O10e::Scale(float) { }
void V3_O10e::nz() { }
void Mx_O10e::Rotate(int, float) { }
float Q_O10e::GetYaw() { return 0; }
P3_O10e::P3_O10e(V3_O10e const *) { }
V3_O10e::V3_O10e(P3_O10e const &) { }
float V3_O10e::Dot(V3_O10e const &) { return 0; }
void Ship_O10e::StartUseAnimation() { }
void Ship_O10e::FinishUse() { }
float V3_O10e::GetLength() { return 0; }
void Q_O10e::ToMatrixTransposed(Mx_O10e *) { }
int Slot_O10e::prop(int) { return 0; }
void V3_O10e::AssignFromPoint(V3_O10e const *) { }
void V3_O10e::Subtract(V3_O10e const *) { }
V3_52C520 g_v3_52C520 = *(V3_52C520 *)0;
Tri_52C520 * Mesh_52C520::GetFaces() { return 0; }
V3_52C520::V3_52C520(V3_52C520 const &) { }
void V3_52C520::Assign(V3_52C520 const *) { }
Assoc_52AE70 * MapB_52AE70::GetAssocAt(unsigned int *, unsigned int *) { return 0; }
Assoc_52AE70 * MapA_52AE70::GetAssocAt(unsigned int *, unsigned int *) { return 0; }
int MapA_52AE70::Lookup(unsigned int *, LNode_52AE70 **) { return 0; }
int MapA_52AE70::RemoveKey(unsigned int *) { return 0; }
void MapB_52AE70::Init(unsigned int, int) { }
void MapA_52AE70::Init(unsigned int, int) { }
Assoc_52AE70 * MapB_52AE70::NewAssoc() { return 0; }
Assoc_52AE70 * MapA_52AE70::NewAssoc() { return 0; }
void MapB_52CFD0::RemoveAll() { }
void MapA_52CFD0::RemoveAll() { }
Cell_52CFD0::~Cell_52CFD0() { }
void MapB_52CFD0::GetNextAssoc(Assoc_52CFD0 *&, int &, void *&) { }
void __fastcall Plex_FreeDataChain(Blk_52CFD0 *) { }
void Root_52CFD0::FinishAllRequests() { }
void Chain_52CFD0::DeleteAll() { }
void Cell_52A1F0::CopyEdgeNormals(Mesh_52A1F0 *, Mesh_52A1F0 *, int, int, int) { }
Cell_52A1F0 * Root_52A1F0::cell(int, int) { return 0; }
V3_52A1F0 * Mesh_52A1F0::pts() { return 0; }
void Obj_52A1F0::SetPosition(V3_52A1F0 *) { }
V3_52A1F0 * Obj_52A1F0::GetPosition() { return 0; }
Assoc_52B770 * MapB_52B770::GetAssocAt(unsigned int *, unsigned int *) { return 0; }
int MapA_52B770::Lookup(unsigned int *, LNode_52B770 **) { return 0; }
int MapA_52B770::RemoveKey(unsigned int *) { return 0; }
int Cache_52B770::Add(unsigned int *, Res_52B770 *, int) { return 0; }
void Cache_52B770::Remove(unsigned int *, int) { }
void Cache_52B770::Touch(LNode_52B770 *) { }
void Cell_52B770::CopyEdgeNormals(Mesh_52B770 *, Mesh_52B770 *, int, int, int) { }
Cell_52B770 * Root_52B770::cell(int, int) { return 0; }
Res_52B770 * Map_52B770::Terrain_BuildMesh(int, int, int, int) { return 0; }
void * Mesh_52B770::Clone() { return 0; }
void Mesh_52B770::ComputeNormals(int) { }
