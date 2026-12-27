#include "world/ActiveChunk_52A910.h"
Root851334_52A910 *g_851334_52A910;
Root8515E8_52A910 *g_8515E8_52A910;
Snd_52A910 *g_snd_52A910;
int g_flag_52A910;
Res_52A910 *Fac_52A910::Terrain_BuildMesh(int, int, int, int) { return 0; }
Flags_52A910 *Sub56D770_52A910::AddModel(Obj_52A910 *) { return 0; }
V3p_52A910::V3p_52A910(float, float, float) {}
V3d_52A910::V3d_52A910(float, float, float) {}
Rec16_52A910::Rec16_52A910() {}
Proc_52A910::Proc_52A910() {}
Cls144_52A910::Cls144_52A910() {}
Obj_52A910::Obj_52A910() {}
Obj_52A910::~Obj_52A910() {}
Res_52A910::~Res_52A910() {}
Obj_52AE70::~Obj_52AE70() {}
V3p_52A910::V3p_52A910() {}
void Flags_52A910::InsertInSpace() {}
void Flags_52A910::ComputeBounds(struct V3p_52A910 *) {}
void Obj_52A910::UpdatePose(int, int) {}
void Obj_52A910::UpdateRootMatrix() {}
void Obj_52A910::MarkDirty() {}
void Obj_52A910::SetPosition(struct V3p_52A910 *) {}
void V3p_52A910::Assign(struct V3p_52A910 const *) {}
void Obj_52A910::SetCenter(struct Hv3_52A910 *) {}
void Obj_52A910::SetScale(struct V3d_52A910 const &) {}
char Obj_52A910::AddElement(class Cls144_52A910 *) { return 0; }
void Cls144_52A910::SetMesh(class Proc_52A910 *) {}
#if U9_VER >= 107
void Proc_52A910::InitFromMesh(struct Sub578ED0_52A910 *, int) {}
#else
void Proc_52A910::InitFromMesh(struct Sub578ED0_52A910 *) {}
#endif
void Sub578ED0_52A910::ComputeNormals(int) {}
