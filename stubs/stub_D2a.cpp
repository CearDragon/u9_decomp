// D2a stubs and data for all final files
#include "world/GameObject_4BE6B0.h"
#include "world/ObjectIterator_4C1BC0.h"
#include "world/ObjectHandle_4C4660.h"
#include "light/LightManager_4D1530.h"
int g_850220_D2a;
Root_D2a *g_root_D2a;
R16_D2a *g_r16_D2a;
Reg_D2a *g_reg_D2a;
Store_D2a *g_store_D2a;
Npc_D2a *g_npc_D2a;
Flx_D2a *g_flx_D2a;
Mgr_ItD2a *g_mgr_ItD2a;
Root_ItD2a *g_root_ItD2a;
Rec_SlD2a *g_recs_SlD2a;
Map_SlD2a *g_maps_SlD2a[256];
Map_SlD2a *g_store_SlD2a;
Npc_SlD2a *g_npc_SlD2a;
Preset_D2a g_presets_D2a[57];
Sn_D2a *g_snd_D2a;
unsigned char g_sndtab_D2a[256];
Prov_D2a *g_prov_D2a;
char *g_static_D2a;
char s_cmp_D2a[4];
char s_terrain_D2a[12];
char s_tex16_D2a[16];
char s_tex8_D2a[12];
char g_path1_D2a[256];
char g_path2_D2a[256];
P3s_D2a Nd_D2a::GetPosition() { return P3s_D2a(); }
P3s_D2a Nd_D2a::GetOutermostPosition() { return P3s_D2a(); }
char *__fastcall Path_Build(char *, char *, char *, int) { return 0; }
extern "C" void f713ad0_D2a(const char *, char *, char *, char *, char *) {}
extern "C" int f711510_D2a(const char *, const char *) { return 0; }
extern "C" char *f713900_D2a(char *) { return 0; }
struct Nd_ItD2a * Iter_D2a::FirstNearInMap(struct Map_ItD2a *, struct P3_ItD2a *, int, unsigned int, int) { return 0; }
V3_D2a::V3_D2a(struct V3_D2a const &) {}
void Ent_D2a::SetAlpha(int) {}
struct Ent_D2a * Hold_D2a::GetAppearance(struct Nd_D2a *) { return 0; }
struct Hold_D2a * Reg_D2a::GetSlot(struct Nd_D2a *) { return 0; }
void Flx_D2a::IsPointInArea(struct P3s_D2a *, int) {}
void Reg_D2a::ChangeAppearance(struct Nd_D2a *, short, int) {}
void R16_D2a::Usecode_SendEvent(int, struct Nd_D2a *, int, int, int) {}
int Reg_D2a::GetProperty(struct Nd_D2a *, int) { return 0; }
void Reg_D2a::SetProperty(struct Nd_D2a *, int, int) {}
struct Nd_D2a * Reg_D2a::FindContainedByClassAndLink(struct Nd_D2a *, unsigned int, unsigned int) { return 0; }
void P3s_D2a::SetFromFloats(float const *) {}
int Nd_D2a::FindReachablePosition(struct V3p_D2a *, struct Q_D2a *) { return 0; }
V3p_D2a::V3p_D2a(struct V3p_D2a const &) {}
struct Nd_D2a * Nd_D2a::GetOwner() { return 0; }
void Iter_D2a::NextFilledChunk() {}
struct Head_ItD2a * Head_ItD2a::GetCellHead(int, int) { return 0; }
void Iter_D2a::InitPools(struct Map_ItD2a *, unsigned int) {}
struct P3_ItD2a * Nd_ItD2a::GetPosition(struct P3_ItD2a *) { return 0; }
void Reg_SlD2a::ApplyImpulse(struct Nd_SlD2a *, struct V3_SlD2a, struct V3_SlD2a) {}
struct Reg_SlD2a * Slot_D2a::GetStore() { return 0; }
V3_SlD2a::V3_SlD2a(int, int, int) {}
struct Hold_SlD2a * Reg_SlD2a::FindSlot(struct Nd_SlD2a *) { return 0; }
void Reg_SlD2a::AddToContainer(struct Nd_SlD2a *, struct Nd_SlD2a *, int, int) {}
int Slot_D2a::MoveToRotated(struct P3_SlD2a *, struct Q_SlD2a *, int) { return 0; }
struct Q_SlD2a * Nd_SlD2a::GetRotation(struct Q_SlD2a *) { return 0; }
void Reg_SlD2a::RemoveFromContainer(struct Nd_SlD2a *, int, int) {}
struct P3_SlD2a * Nd_SlD2a::GetPosition(struct P3_SlD2a *) { return 0; }
struct Nd_SlD2a * Nd_SlD2a::GetOutermostOwner() { return 0; }
int Slot_D2a::PlaceNearPoint(struct P3_SlD2a *) { return 0; }
void P3_SlD2a::SetFromFloats(float const *) {}
void V3_SlD2a::Scale(float) {}
void V3_SlD2a::div(float) {}
float V3_SlD2a::GetLength() { return 0; }
void Reg_SlD2a::UnlinkObject(struct Nd_SlD2a *) {}
void Nd_SlD2a::AddFlags(int) {}
void Reg_SlD2a::DestroyInstance(struct Nd_SlD2a *, int) {}
void Reg_SlD2a::SetProperty(struct Nd_SlD2a *, int, unsigned int) {}
unsigned int Reg_SlD2a::GetProperty(struct Nd_SlD2a *, int) { return 0; }
int Gr_D2a::LoadHeader(struct Fh_D2a *, int) { return 0; }
int Gr_D2a::SaveHeader(struct Fh_D2a *, int) { return 0; }
struct KNd_D2a * KSub_D2a::First() { return 0; }
void Snd_D2a::MarkAllDirty(int, int) {}
struct LNd_D2a * LLst_D2a::First() { return 0; }
int Lt_D2a::IsDirectional() { return 0; }
float Lt_D2a::GetRadius() { return 0; }
int Sn_D2a::PlayObjectSound(struct Es_D2a, unsigned char, int) { return 0; }
Es_D2a::Es_D2a(struct Es_D2a const &) {}
// linkfix: unresolved, placeholder
V3p_D2a::V3p_D2a(struct P3s_D2a const &) {}
void V3_SlD2a::operator+=(struct V3_SlD2a const &) {}
V3_SlD2a::V3_SlD2a(struct P3_SlD2a const &) {}
