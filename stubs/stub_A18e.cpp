#include "world/ActiveChunk_52B4E0.h"
Root851334_52B4E0 *g_851334_52B4E0;
Root8515E8_52B4E0 *g_8515E8_52B4E0;
Snd_52B4E0 *g_snd_52B4E0;
Sys_52B4E0 *g_sys_52B4E0;
int g_flag_52B4E0;
int g_flag2_52B4E0;
int g_98fcb4_52B4E0;
V3_52B4E0 g_v3_52B4E0(0, 0, 0);
Cls_52B4E0 *Core_52B4E0::GetChunk(int, int) { return 0; }
Res_52B4E0 *Fac_52B4E0::Terrain_BuildMesh(int, int, int, int) { return 0; }
R240_52B4E0 *Mesh_52B4E0::Clone() { return 0; }
Row_52B4E0 *Mesh_52B4E0::GetFaces() { return 0; }
V3_52B4E0::V3_52B4E0(float a, float b, float c) { x = a; y = b; z = c; }
V3_52B4E0::V3_52B4E0(const V3_52B4E0 &o) { x = o.x; y = o.y; z = o.z; }
void V3_52B4E0::Assign(const V3_52B4E0 *) {}
float V3_52B4E0::len() { return 0; }
float P3_52B4E0::GetLength() { return 0; }
V3d_52B4E0::V3d_52B4E0(float a, float b, float c) { x = a; y = b; z = c; }
Rec16_52B4E0::Rec16_52B4E0() {}
void Eng_52B4E0::GetShortestVector(P3_52B4E0 *, V3_52B4E0 *, V3_52B4E0 *) {}
void Mesh_52B4E0::ComputeNormals(int) {}
Obj_52B4E0::~Obj_52B4E0() {}
Res_52B4E0::~Res_52B4E0() {}
ObjA_52B4E0::ObjA_52B4E0() {}
ObjA_52B4E0::~ObjA_52B4E0() {}
char ObjA_52B4E0::AddElement(Cls144_52B4E0 *) { return 0; }
void ObjA_52B4E0::SetCenter(Hv3_52B4E0 *) {}
void ObjA_52B4E0::SetScale(const V3d_52B4E0 &) {}
void ObjA_52B4E0::SetPosition(V3_52B4E0 *) {}
void ObjA_52B4E0::MarkDirty() {}
void ObjA_52B4E0::UpdateRootMatrix() {}
void ObjA_52B4E0::UpdatePose(int, int) {}
Proc_52B4E0::Proc_52B4E0() {}
#if U9_VER >= 107
void Proc_52B4E0::InitFromMesh(R240_52B4E0 *, int) {}
#else
void Proc_52B4E0::InitFromMesh(R240_52B4E0 *) {}
#endif
Cls144_52B4E0::Cls144_52B4E0() {}
void Cls144_52B4E0::SetMesh(Proc_52B4E0 *) {}
void Sub56D770_52B4E0::RemoveBody(Flags_52B4E0 *, int) {}
void Sub55FA60_52B4E0::AddModel(ObjA_52B4E0 *) {}
int Snd_52B4E0::RemovePlacedSound(int) { return 0; }
Assoc_52B4E0 *MapA_52B4E0::GetAssocAt(unsigned *, unsigned *) { return 0; }
int MapA_52B4E0::Lookup(unsigned *, int *) { return 0; }
int MapA_52B4E0::RemoveKey(unsigned *) { return 0; }
Assoc_52B4E0 *MapB_52B4E0::GetAssocAt(unsigned *, unsigned *) { return 0; }
int MapB_52B4E0::Lookup(unsigned *, int *) { return 0; }
int MapB_52B4E0::RemoveKey(unsigned *) { return 0; }
int Cache_52B4E0::Add(unsigned *, int, int) { return 0; }
void Cls_52B4E0::StartAmbientSound() {}
void Cls_52B4E0::StitchEdge(int) {}
V3_52B4E0::V3_52B4E0() {}
int Cls_52B4E0::SetDetailLevel(int) { return 0; }
