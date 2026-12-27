#include "world/ScaleItem.h"
Rec12_ScaleItem *g_Recs;
StreamSaver_ScaleItem *g_saver;
Tele_ScaleItem *g_tele_SI;
unsigned g_tick_SI;
extern "C" const char str_ScaleItem[] = "ScaleItem";
ScaleItem::~ScaleItem() {}
Base_ScaleItem::Base_ScaleItem() {}
Base_ScaleItem::~Base_ScaleItem() {}
void Base_ScaleItem::Run() {}
int Base_ScaleItem::Save(int) { return 0; }
int Base_ScaleItem::Load(int) { return 0; }
int Base_ScaleItem::vf010() { return 0; }
void Base_ScaleItem::Terminate() {}
int Base_ScaleItem::vf018() { return 0; }
int Base_ScaleItem::vf01C() { return 0; }
int Base_ScaleItem::vf020() { return 0; }
int Base_ScaleItem::vf024() { return 0; }
int Base_ScaleItem::vf028() { return 0; }
void Base_ScaleItem::vf02C() {}
int Base_ScaleItem::vf030() { return 0; }
int Base_ScaleItem::vf034() { return 0; }
int Base_ScaleItem::vf038() { return 0; }
void Base_ScaleItem::AddObject(int) {}
int Base_ScaleItem::vf040() { return 0; }
int Base_ScaleItem::vf044() { return 0; }
int Base_ScaleItem::vf048() { return 0; }
int Base_ScaleItem::vf04C() { return 0; }
void Base_ScaleItem::SetCurrentMap() {}
void Base_ScaleItem::SetName(const char *) {}
void Base_ScaleItem::SetRunMask(int) {}
void StreamSaver_ScaleItem::Write(void *, int, int, int) {}
void StreamSaver_ScaleItem::Read(void *, int, int, int) {}
Hv3_ScaleItem &Hv3_ScaleItem::operator=(const Hv3_ScaleItem &) { return *this; }
void Obj_ScaleItem::SetScale(Hv3_ScaleItem *, int) {}
void Tele_ScaleItem::Trigger_ConcealObject(int, int, Obj_ScaleItem *, unsigned) {}
Hv3_ScaleItem Hv3_ScaleItem::operator-(const Hv3_ScaleItem &) { Hv3_ScaleItem r; return r; }
Hv3_ScaleItem Hv3_ScaleItem::Plus(Hv3_ScaleItem &) { Hv3_ScaleItem r; return r; }
void Hv3_ScaleItem::Scale(float) {}
Hv3_ScaleItem __fastcall Npc_GetPosition(int) { Hv3_ScaleItem r; return r; }
Hv3_ScaleItem __fastcall Npc_TeleportNear(int, Hv3_ScaleItem, float) { Hv3_ScaleItem r; return r; }
float __fastcall Npc_GetYaw_4B3BD0_3(int) { return 0; }
float kneg1_SI = -1.0f, khalf_SI = 0.5f, k1_SI = 1.0f;
