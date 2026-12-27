#include "usecode/DrinkPotionProcess_62C4A0.h"
Process_DPP::Process_DPP() {}
Process_DPP::~Process_DPP() {}
void Process_DPP::SetName(const char *) {}
void Process_DPP::SetRunMask(int) {}
DrinkPotionProcess::~DrinkPotionProcess() {}
void DrinkPotionProcess::CastInvisibility() {}
void DrinkPotionProcess::CastManaBreath() {}
void DrinkPotionProcess::MakeInvulnerable() {}
void DrinkPotionProcess::CastCure() {}
void DrinkPotionProcess::CastLightHeal() {}
void DrinkPotionProcess::CastInfernalArmor() {}
void DrinkPotionProcess::StartSerpentVenom() {}
Slot_DPP::Slot_DPP(const Slot_DPP &) {}
void Slot_DPP::Release(int) {}
void Slot_DPP::AddReference(int) {}
void Slot_DPP::AssertValid() {}
void Slot_DPP::Destroy() {}
void Slot_DPP::SetType(unsigned short) {}
void Npc_DPP::AddHP(int) {}
Req_DPP::Req_DPP() {}
unsigned char Anim_DPP::TransitionToAnimation(Req_DPP *) { return 0; }
Npc_DPP *Obj_DPP::GetNpcRecord() { return 0; }
Hold_DPP *Obj_DPP::hold() { return 0; }
void Obj_DPP::PlaySoundByName(const char *, const char *, int) {}
int NpcMgr_DPP::IsAvatarWeaponDrawn() { return 0; }
Ent_DPP *NpcMgr_DPP::GetAI(int) { return 0; }
void NpcMgr_DPP::poison(Ent_DPP *, int) {}
void NpcMgr_DPP::CurePoison(Ent_DPP *) {}
void NpcMgr_DPP::EndCharm(Obj_DPP *) {}
void Rr_DPP::RefreshContainerGumps() {}
Rr_DPP *Mgr_DPP::GetRoot() { return 0; }
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41(int) { return 0; }
int __fastcall GetId(Process_DPP *) { return 0; }
Fx_DPP *__fastcall Effect_SpawnSpellOnObject(int, int, Slot_DPP, int, int, int, int) { return 0; }
Rec12_DPP *g_Recs_DPP;
NpcMgr_DPP *g_Npc_DPP;
Mgr_DPP *g_Mgr_DPP;
extern "C" const char s_DrinkPotion_DPP[20] = "DrinkPotionProcess";
extern "C" const char s_Avatar_DPP[8] = "Avatar";
extern "C" const char s_Reserved2_DPP[12] = "Reserved 2";
#include "usecode/ShrineCleansing_62E100.h"
Process_SHC::Process_SHC() {}
Process_SHC::~Process_SHC() {}
void Process_SHC::SetName(const char *) {}
void Process_SHC::SetRunMask(int) {}
ShrineCleansing::~ShrineCleansing() {}
void Slot_SHC::Release(int) {}
int Slot_SHC::acquire(Obj_SHC *) { return 0; }
void Slot_SHC::AssertValid() {}
P3_SHC Obj_SHC::GetPosition() { P3_SHC p = { 0, 0, 0 }; return p; }
unsigned short Obj_SHC::GetLinkNumber() { return 0; }
void Obj_SHC::ReleaseCollisionBody() {}
int Iter_SHC::CollectOfTypeNearInMap(Obj_SHC **, int, Map_SHC *, const P3_SHC &, int, int, unsigned) { return 0; }
int __fastcall ObjectArray_RemoveDeleted(Obj_SHC **, int) { return 0; }
Obj_SHC *__fastcall Map_FindByClassAndLinkNear(Map_SHC *, unsigned, unsigned, const P3_SHC &, int) { return 0; }
Rec12_SHC *g_Recs_SHC;
Av_SHC *g_Av_SHC;
extern "C" const char s_ShrineCleansing_SHC[16] = "ShrineCleansing";
