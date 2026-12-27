#include "light/LightManager_4D7360.h"
#include "usecode/MichaelTest.h"
#include "light/LightManager_4DBC40.h"
#include "light/LightManager_4DA7B0.h"
unsigned g_9906bc, g_990708, g_990754, g_9907a0;
int g_990624, g_990670, g_9907ec, g_990838;
Stream_4DA7B0 *g_AD126C;
int NodeB_4DA7B0::vf0() { return 0; }
int NodeB_4DA7B0::vf4() { return 0; }
NodeB_4DA7B0 *NodeB_4DA7B0::vf8() { return 0; }
int Node_4DA7B0::vf0() { return 0; }
struct Map_4DFD30 { int GetCellHeight(int l, int h); };
int Map_4DFD30::GetCellHeight(int l, int h) { return 0; }
struct Gm_4D7360 *g_850228_4D7360;
float g_91afe0_4D7360[64][64];
struct Avatar_4E5210 *g_850228_4E5210;
struct World_4DBC40 *g_850228_4DBC40;
float g_91afe0_4DBC40[64][64];
float g_78a980_4DBC40 = 5.5f, g_78a984_4DBC40 = 50.0f;
int g_98c7bc_4DBC40;
float Map_4DBC40::GetWaterHeight(float, float) { return 0; }
float Map_4DBC40::GetWaveHeight(float, float) { return 0; }
struct Vert_4DBC40 * Mesh_4DBC40::GetPoints() { return 0; }
struct Node_4DBC40 * List_4DBC40::Next() { return 0; }
void Light_4DBC40::getcol(unsigned char *, unsigned char *, unsigned char *) {}
float Light_4DBC40::shine() { return 0; }
float V3_4DBC40::Dot(struct V3_4DBC40 const &) { return 0; }
void V3_4DBC40::nz() {}
void Rot_4DBC40::TransformPointTo(struct V3_4DBC40 *, struct V3_4DBC40 *) {}
Mat_4DBC40::Mat_4DBC40() {}
float Light_4DBC40::radius() { return 0; }
float V3_4DBC40::GetLength() { return 0; }
int Light_4DBC40::kind() { return 0; }
struct V3_4DBC40  Light_4DBC40::GetPosition() { return *(struct V3_4DBC40 *)0; }
V3_4DBC40::V3_4DBC40(struct V3_4DBC40 const *) {}
struct V3_4DBC40 * Obj_4DBC40::GetWorldPosition() { return 0; }
int Res_4DBC40::Load() { return 0; }
struct Node_4DBC40 * List_4DBC40::First() { return 0; }
struct Tri_4DBC40 * Mesh_4DBC40::GetFaces() { return 0; }
NodeB_4DA7B0::NodeB_4DA7B0() {}
int Col_4DA7B0::Load(int) { return 0; }
Col_4DA7B0::Col_4DA7B0() {}
void Stream_4DA7B0::Read(void *, int, int, int) {}
void Io_4DA7B0::Reset_4D68C0() {}
void Io_4DA7B0::RemoveAllLights() {}
void  __stdcall Effect_StopByObject(struct SlotI_4E5210) {}
void SlotI_4E5210::AddReference(int) {}
int  __fastcall Effect_SpawnPointToPoint(int,int,struct V3_4E5210,struct V3_4E5210,float,float,float,float,float,float,float,float,float,float,float,float) { return 0; }
V3_4E5210::V3_4E5210(struct V3_4E5210 const &) {}
struct P3_4E5210  Npc_4E5210::GetPosition() { return *(struct P3_4E5210 *)0; }
int  __fastcall Effect_SpawnSpellOnObject(int,int,struct Slot_4E5210,int,int,int,int) { return 0; }
int  __fastcall Effect_SpawnOnObject(int,int,struct Slot_4E5210,float,float,float,float,float,float,float,float,float,float,float,float) { return 0; }
Slot_4E5210::Slot_4E5210(struct Slot_4E5210 const &) {}
int Slot_4E5210::acquire(struct Npc_4E5210 *) { return 0; }
void Slot_4E5210::Release(int) {}
struct Npc_4E5210 * Avatar_4E5210::Avatar_GetObject() { return 0; }
void Fx_4E5210::SetCenterAlpha(unsigned char) {}
void Fx_4E5210::SetCornerAlpha(unsigned char) {}
void Fx_4E5210::f4323f0(char) {}
void Fx_4E5210::SetCenterColor(unsigned int) {}
void Fx_4E5210::SetCornerColor(unsigned int) {}
void Fx_4E5210::SetUsesCenter(char) {}
void Fx_4E5210::SetCenterPixels(int, int) {}
void Fx_4E5210::SetTexture_4323A0(struct Hdr_4E5210 const *) {}
void Fx_4E5210::SetVisible(char) {}
struct Nd_4D7360 * Lst_4D7360::Next() { return 0; }
int Mgr_4D68C0::LightMesh(struct Nd_4D7360 *, class Lb_4D67C0 *, int, int, int, int, int, float, float) { return 0; }
class Lb_4D67C0 * Mgr_4D68C0::CollectLights(struct Obj_4D7360 *, int) { return 0; }
struct Nd_4D7360 * Lst_4D7360::GetCurrent() { return 0; }
void Lst_4D7360::Reset() {}
float Tr_4D7360::GetWaterHeight(float, float) { return 0; }
float Tr_4D7360::GetWaveHeight(float, float) { return 0; }
void V3_4D7360::Assign(float const *) {}
float * Obj_4D7360::GetWorldCenter() { return 0; }
int Res_4D7360::Load() { return 0; }
// linkfix: unresolved, placeholder
struct V3_4DBC40 & V3_4DBC40::operator=(struct V3_4DBC40 const &) { return *this; }
struct V3_4DBC40 V3_4DBC40::operator-(struct V3_4DBC40 const &) { return *(struct V3_4DBC40 *)0; }
V3_4E5210::V3_4E5210(struct P3_4E5210 const &) {}
