#include "ai/AI_Humanoid_7483E8_2.h"
Rec12_O8c *g_Recs_O8c;
NpcMgr_O8c *g_NpcMgr_O8c;
Snd_O8c *g_Snd_O8c;
unsigned char g_84e548_O8c[16];
float g_7483e0_O8c;
V3_O8c g_131f6a8_O8c;
Glob_O8c *g_850228_O8c;
Rec16_O8c *g_Recs16_O8c;
EvReq_O8c::EvReq_O8c() {}
V3_O8c::V3_O8c(const V3_O8c &) {}
V3_O8c::V3_O8c(const V3_O8c *) {}
void V3_O8c::Assign(const V3_O8c *) {}
void V3_O8c::nz() {}
void V3_O8c::Scale(float) {}
int V3_O8c::EqualsRounded(const V3_O8c &) { return 0; }
void ElemSlot_O8c::AssertValid() {}
void ElemSlot_O8c::Release(int) {}
int *ElemSlot_O8c::acquire(int) { return 0; }
void ElemSlot_O8c::AddReference(int) {}
void ElemSlot_O8c::Destroy() {}
void ElemSlot_O8c::RebuildCollisionBody(int) {}
ElemSlot_O8c::ElemSlot_O8c(const ElemSlot_O8c &) {}
V3_O8c Obj_O8c::GetPosition() { return V3_O8c(); }
void Obj_O8c::AddFlags(int) {}
Inner_O8c *Obj_O8c::GetAppearance() { return 0; }
Joint_O8c *Inner_O8c::FindElementById(int, int) { return 0; }
void Npc_O8c::GetEquippedItem(int, ElemSlot_O8c *) {}
void Npc_O8c::Unequip_4F0B30(int, ElemSlot_O8c *, char) {}
void Npc_O8c::Equip(int, ElemSlot_O8c *, ElemSlot_O8c *) {}
Obj_O8c *Npc_O8c::GetObject_4F1D90() { return 0; }
void Npc_O8c::ReplaceEquipModel(int, unsigned short) {}
void Anim_O8c::TransitionToAnimation(EvReq_O8c *) {}
void __fastcall Anim_GetBodyPartMask(int, EvInfo_O8c *) {}
int __fastcall Combat_GetHitReactionAnim_414360(int, int) { return 0; }
int __fastcall Random_Range_5E88A0_4(int, int) { return 0; }
ElemSlot_O8c __fastcall Object_CreateAt(unsigned short, const V3_O8c &, int) { return ElemSlot_O8c(); }
bool __fastcall WeaponClass_GetRecord_5B6140(int, WCRec_O8c *) { return 0; }
bool __fastcall WeaponTable_CopyRecord_5B6170(unsigned short, WRec_O8c *) { return 0; }
bool __fastcall WeaponTrailTable_CopyRecord(unsigned short, Item65_O8c *) { return 0; }
bool __fastcall WeaponTable_IsWeapon_5B6230_4(unsigned short) { return 0; }
bool __fastcall WeaponTable_GetBloodyType_5B62E0(unsigned short, unsigned short *) { return 0; }
bool __fastcall WeaponTable_GetCleanType_5B6340(unsigned short, unsigned short *) { return 0; }
unsigned short __fastcall WeaponTable_GetBowDrawType_5B6460_2(unsigned short, int) { return 0; }
NpcRec_O8c *NpcMgr_O8c::GetAI_4F7260(int) { return 0; }
void NpcMgr_O8c::NaturalAttackHit(EvBase_O8c *, int) {}
void NpcMgr_O8c::WeaponHit(EvBase_O8c *, ElemSlot_O8c, int) {}
int Snd_O8c::PlayObjectSound(ElemSlot_O8c, unsigned char, int) { return 0; }
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27_556480_28_556480_29(const char *) {}
bool EvBase_O8c::IsStunned() { return 0; }
void EvBase_O8c::PlaySound_43FD30_2(int) {}
void EvBase_O8c::OnHit_43F410(EvBase_O8c *, int, int, int, int, int) {}
V3_O8c EvBase_O8c::GetShortestVector(V3_O8c &, const V3_O8c &) { return V3_O8c(); }
SpellMgr_O8c *g_SpellMgr_O8c;
ObjMgr_O8c *g_ObjMgr_O8c;
V3_O8c::V3_O8c(float, float, float) {}
void V3_O8c::Set(float, float, float) {}
void V3_O8c::operator=(const V3_O8c &) {}
V3_O8c V3_O8c::Plus(const V3_O8c &) { return V3_O8c(); }
V3_O8c V3_O8c::sub(const V3_O8c &) { return V3_O8c(); }
P3i_O8c::P3i_O8c(const float *) {}
Q_O8c::Q_O8c() {}
void Q_O8c::MultiplyBy(const Q_O8c *) {}
Obj_O8c *ElemSlot_O8c::Get() { return 0; }
int ElemSlot_O8c::GetNoTouch() { return 0; }
int ElemSlot_O8c::MoveToRotated(V3_O8c *, QR_O8c *, int) { return 0; }
void ElemSlot_O8c::IgnoreCollisionWith(SlB_O8c) {}
int Obj_O8c::FindContainedType(int) { return 0; }
void Obj_O8c::PlaySoundByName(const char *, const char *, int) {}
int Obj_O8c::RemoveFromContainerTo(int, P3i_O8c, int) { return 0; }
unsigned short Obj_O8c::Object_GetType() { return 0; }
QR_O8c Obj_O8c::GetRotation() { QR_O8c q; return q; }
Joint_O8c *Inner_O8c::FindElement(int, int, int) { return 0; }
void Inner_O8c::UpdatePose(int, int) {}
Q_O8c *Inner_O8c::GetRotation() { return 0; }
V3_O8c *Inner_O8c::GetPosition() { return 0; }
V3_O8c *Joint_O8c::GetWorldPosition() { return 0; }
int __fastcall EquipSlot_GetBone_5B6120_5(int) { return 0; }
short SpellMgr_O8c::SpendMana(unsigned char, SlA_O8c) { return 0; }
void Rr_O8c::RefreshContainerGumps() {}
Rr_O8c *ObjMgr_O8c::GetRoot() { return 0; }
void __fastcall Effect_SpawnOnObject(int, int, ElemSlot_O8c, float, float, float, int, float, float, float, float, float, float, float, float) {}
int __fastcall Object_AttachModelAtMarker(int, ElemSlot_O8c) { return 0; }
Arrow_O8c::Arrow_O8c(short, short, int, V3_O8c, int, float, int) {}
void NpcMgr_O8c::ApplyEnvironmentDamage(int, int, V3_O8c, int, int, int) {}
char g_788920_O8c[8] = "Arrow";
char g_788928_O8c[16] = "Spell Pitch 2";
char g_788938_O8c[8] = "Arrow";
char g_788940_O8c[16] = "Spell Fizzle 1";
char g_788950_O8c[8] = "Arrow";
char g_788958_O8c[16] = "Spell Pitch 1";
char g_788968_O8c[8] = "Arrow";
char g_788970_O8c[16] = "Spell Fizzle 1";
