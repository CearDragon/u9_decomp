#include "world/Trigger_548900.h"
Rec12_548900 *g_Recs_548900;
Rec16_548900 *g_Recs16_548900;
Lights_548900 g_Lights_548900;
Av_548900 *g_Av_548900;
Npc_548900 *g_NpcTable_548900;
NpcMgr_548900 *g_NpcMgr_548900;
ObjMgr_548900 *g_ObjMgr_548900;
Obj6_548900 *g_Obj6_548900;
Spells_548900 *g_Spells_548900;
Glob_548900 *g_Glob_548900;
Tele_548900 *g_Tele_548900;
int g_ae7c58_548900;
int g_ae7c5c_548900;
P3i_548900 Obj_548900::GetPosition() { return P3i_548900(); }
P3p_548900 Obj_548900::GetPosition_4BE730_2() { P3p_548900 p; p.x = 0; return p; }
Obj_548900 *Obj_548900::FirstChild() { return 0; }
Obj_548900 *Obj_548900::NextSibling() { return 0; }
HObj_548900 *Obj_548900::GetAppearance() { return 0; }
Ent_548900 *Obj_548900::GetActorControl() { return 0; }
Obj_548900 *Obj_548900::RemoveFromContainer(int, int) { return 0; }
Obj_548900 *Obj_548900::RemoveFromContainerTo(int, P3p_548900, int) { return 0; }
AI_548900 *__stdcall MovingSupport_FindByCarrier(SlotI_548900) { return 0; }
Obj_548900 *Npc_548900::GetObject_4F1D90() { return 0; }
Wdg_548900 *D8_548900::GetElement(int) { return 0; }
Rr_548900 *ObjMgr_548900::GetRoot() { return 0; }
Quat_548900 L1_548900::GetRotation() { Quat_548900 q; q.w = 0; return q; }
#include "world/Terrain_573800.h"
Flx_573800 *g_Flx_573800;
Root_573800 *g_Root_573800;
float g_wave_573800[4096];
Tri_573800 *Mesh_573800::p50() { return 0; }
V3_573800 *Mesh_573800::p58() { return 0; }
Grp_573800 *Mesh_573800::alloc60(int) { return 0; }
Pr_573800 Flx_573800::AllocateMemoryBitmap() { Pr_573800 p; p.a = 0; p.b = 0; return p; }
void *Flx_573800::GetMemoryBitmap(int) { return 0; }
char *Map_573800::Terrain_LoadChunkTexture(int, int) { return 0; }
unsigned short *Map_573800::GetCell(int, int) { return 0; }
void VBase_573800::v00() {}
void Res_573800::SetTexture_543B70(struct Pr_573800 *) {}
void Mesh_573800::bounds6f0(int) {}
void Mesh_573800::run240() {}
char Lists_573800::Clear() { return 0; }
void Lists_573800::Terrain_SortFaces(struct Mesh_573800 *) {}
void Lists_573800::TerrainMeshLists() {}
void Ent_573800::SetPoint(struct V3_573800 *) {}
float Map_573800::GetWaterHeight(float, float) { return 0; }
float Map_573800::GetWaveHeight(float, float) { return 0; }
Res_573800::Res_573800(int, int, int, int) {}
void Flx_573800::FreeMemoryBitmap(struct Pr_573800) {}
void Flx_573800::SetMemoryBitmap(struct Pr_573800, char *) {}
float Quat_548900::GetYaw() { return 0; }
P3i_548900::P3i_548900(float const *) {}
float * L1_548900::GetCornerPosition(float *) { return 0; }
void HObj_548900::UpdatePose(int, int) {}
void SlotI_548900::AddReference(int) {}
int Npc_548900::IsInConversation() { return 0; }
void Npc_548900::IncreaseMaxMana(unsigned short) {}
void Npc_548900::IncreaseStrength(unsigned char) {}
void Npc_548900::IncreaseDexterity(unsigned char) {}
void Npc_548900::IncreaseIntelligence(unsigned char) {}
unsigned char Obj6_548900::Get_6159D0(int) { return 0; }
void Npc_548900::SetIntelligence(unsigned char) {}
void Npc_548900::SetDexterity(unsigned char) {}
void Npc_548900::SetStrength(unsigned char) {}
Conv_548900::~Conv_548900() {}
void Conv_548900::ReleaseControl() {}
void Wdg_548900::OpenJournal() {}
void Glob_548900::LeaveSeatOrBed(int) {}
void Glob_548900::PlaceInNearestBed() {}
void D8_548900::PlaySound_5AF190(int) {}
void D8_548900::SetSoundsEnabled(char) {}
void D8_548900::SetEffectsEnabled(char) {}
void Spells_548900::TerminateAllSpells() {}
void Obj6_548900::Set_6159F0(int, char) {}
void Rr_548900::RefreshContainerGumps() {}
void D8_548900::EnableElement(int, char) {}
int Obj_548900::AddItem(struct Obj_548900 *, char *, char) { return 0; }
void ElemSlot_548900::snd(int, int) {}
void ElemSlot_548900::Destroy() {}
L20_548900::L20_548900(int, int, int, int, int, int, int) {}
int NpcMgr_548900::IsAvatarWeaponDrawn() { return 0; }
void Lights_548900::RemoveLightOfObject(struct ElemSlot_548900, int) {}
void Lights_548900::AttachLight(struct Light_548900 *, struct ElemSlot_548900, int) {}
ElemSlot_548900::ElemSlot_548900(struct ElemSlot_548900 const &) {}
void Light_548900::SetOffset(struct V3f_548900) {}
V3f_548900::V3f_548900(float, float, float) {}
Light_548900::Light_548900(int, int, int, struct V3f_548900, float, float, int) {}
void ElemSlot_548900::AssertValid() {}
int ElemSlot_548900::acquire(struct Obj_548900 *) { return 0; }
void ElemSlot_548900::Release(int) {}
void Hero_548900::SetRoll(float) {}
void Lights_548900::MarkAllDirty(int, int) {}
// linkfix: unresolved, placeholder
void __fastcall MarkerPolygon_FindFirstInObject(struct L1_548900 *,struct Obj_548900 *,int,int) {}
void __fastcall StartScreenEffect(struct Conv_548900 *) {}
void __fastcall Object_DeleteFromMap(struct Obj_548900 *,int) {}
void __fastcall Inventory_GiveBackMarkedItems(struct Obj_548900 *,struct Obj_548900 *) {}
void __fastcall KeyCommand_ToggleWeapon(char *,struct L20_548900) {}
V3f_548900::V3f_548900(struct V3f_548900 const &) {}
V3f_548900::V3f_548900(struct P3i_548900 const &) {}
void __fastcall ShrineCleansing_Start_630EC0(int) {}
