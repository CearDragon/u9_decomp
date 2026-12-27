#include "movement/UAMovementCon_57EF00.h"
Sys_57EF00 *g_sys_57EF00;
#include "movement/UAMovementCon_57B9D0.h"
Glob_57B9D0 *g_ad127c_57B9D0;
float g_131f6a8_57B9D0[3];
Hv3_57B9D0 Hv3_57B9D0::Times(float) { return *this; }
Hv3_57B9D0 Hv3_57B9D0::Plus(const Hv3_57B9D0 &) { return *this; }
Hv3_57B9D0 Mgr_57B9D0::k(const Hv3_57B9D0 &a) { return a; }
struct S2_57B9D0 { int v; S2_57B9D0(const S2_57B9D0 &) throw(); ~S2_57B9D0() {} };
S2_57B9D0::S2_57B9D0(const S2_57B9D0 &o) throw() { v = o.v; }
void Hv3_57B9D0::nz() {}
float Hv3_57B9D0::GetLength() { return x; }
int Hv3_57B9D0::EqualsRounded(const float *) { return 0; }
Hv3_57B9D0 &Hv3_57B9D0::operator=(const Hv3_57B9D0 &) { return *this; }
void Mgr_57B9D0::GetShortestVector(Hv3_57B9D0 *, Hv3_57B9D0 *, Hv3_57B9D0 *) {}
Hv3_57B9D0 *Mgr_57B9D0::k(Hv3_57B9D0 *a, Hv3_57B9D0 *) { return a; }
#include "ui/Gump_4196B0.h"
Rec12_4196B0 *g_Recs_4196B0;
int g_Tbl781590_4196B0[4];
int g_Tbl7815A0_4196B0[3];
#include "movement/AvatarMovementCon_418B80.h"
Rec12_418B80 *g_Recs_418B80;
SpellMgr_418B80 *g_Spells_418B80;
Mgr850228_418B80 *g_Mgr_418B80;
NpcT_418B80 *g_NpcT_418B80;
ObjMgr_418B80 *g_ObjMgr_418B80;
Snd_418B80 *g_Snd_418B80;
unsigned g_dt_418B80;
int g_7494d8_418B80;
int g_838f1c_418B80;
int __fastcall Avatar_GetShieldDefense_5B6830(char) { return 0; }
int __fastcall Avatar_RollArmorDefense_413CA0(char) { return 0; }
#include "movement/UAMovementCon_5796E0.h"
char g_UAMCName_5796E0[16];
int g_9913ac_5796E0;
Process_5796E0::Process_5796E0() {}
Process_5796E0::~Process_5796E0() {}
UAC_5796E0::~UAC_5796E0() {}
V3_5796E0::V3_5796E0(float, float, float) {}
V3_5796E0 &V3_5796E0::operator=(const V3_5796E0 &) { return *this; }
Q_5796E0::Q_5796E0() {}
void Process_5796E0::SetName(const char *) {}
void Process_5796E0::SetRunMask(int) {}
void ElemSlot_5796E0::Release(int) {}
int *ElemSlot_5796E0::acquire(int) { return 0; }
void Tgt_4196B0::SetIdleAnimation(int) {}
void Tgt_4196B0::Do(struct EvReq_4196B0 *) {}
struct HObj_4196B0 * Obj_4196B0::GetAppearance() { return 0; }
int HNpc_4196B0::get_bit28() { return 0; }
struct HNpc_4196B0 * Obj_4196B0::GetNpcRecord() { return 0; }
void Slot_4196B0::AssertValid() {}
EvReq_4196B0::EvReq_4196B0() {}
Slot_57EF00::Slot_57EF00(struct Slot_57EF00 const &) {}
void V3_57EF00::Assign(struct V3_57EF00 const *) {}
struct V3_57EF00 * Mgr_57EF00::k(struct V3_57EF00 *, struct V3_57EF00 *) { return 0; }
struct V3_57EF00 * V3_57EF00::Plus(struct V3_57EF00 *, struct V3_57EF00 *) { return 0; }
struct V3_57EF00 * V3_57EF00::Times(struct V3_57EF00 *, float) { return 0; }
void V3_57EF00::init3(int, int, int) {}
void Hm_57EF00::Rotate(int, float) {}
void Hm_57EF00::SetIdentity() {}
Hm_57EF00::Hm_57EF00() {}
void AvatarMovementCon_418B80::base004() {}
void HNpc_418B80::dmg(int, void *, int, int, int) {}
void HP_418B80::SubtractHP(int) {}
struct Node_418B80 * SpellMgr_418B80::FindSpellByCaster(int, struct SlotV_418B80) { return 0; }
void NpcT_418B80::ApplyPoison(void *, int) {}
void * NpcT_418B80::GetAI(int) { return 0; }
struct HNpc_418B80 * HRec_418B80::GetNpcRecord() { return 0; }
void SlotV_418B80::AssertValid() {}
int Snd_418B80::StopObjectSound(struct SlotV_418B80) { return 0; }
void SlotV_418B80::AddReference(int) {}
int Snd_418B80::PlayObjectSound(struct SlotV_418B80, unsigned char, int) { return 0; }
SlotV_418B80::SlotV_418B80(struct SlotV_418B80 const &) {}
void Q5_418B80::ShowElement(int, int) {}
struct Rr_418B80 * ObjMgr_418B80::GetRoot() { return 0; }
