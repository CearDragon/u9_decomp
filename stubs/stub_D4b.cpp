/* stubs and data of worker D4b (all_628500, all_62BEE0, all_631090, 6336A0_best) */
#include "usecode/Usecode_628500.h"
IV_D4b::IV_D4b(const V3_D4b &) {}
IV_D4b::IV_D4b(const IV_D4b &) {}
V3_D4b::V3_D4b(const P3_D4b &) {}
V3_D4b::V3_D4b(const V3_D4b &) {}
V3_D4b::V3_D4b(int, int, int) {}
V3_D4b &V3_D4b::operator=(const V3_D4b &) { return *this; }
void V3_D4b::Scale(float) {}
void V3_D4b::Add(const V3_D4b &) {}
V3_D4b V3_D4b::operator-(const V3_D4b &) { return V3_D4b(); }
float V3_D4b::GetLength() { return 0; }
V3_D4b *V3_D4b::RotatedBy(V3_D4b *, const Q_D4b &) { return 0; }
void V3_D4b::AssignFromPoint(const P3_D4b &) {}
I3_D4b::I3_D4b(const P3_D4b &) {}
R3_D4b::R3_D4b(int, int, int) {}
void Q16_D4b::SetAxisAngle(const V3_D4b &, float) {}
Req_D4b::Req_D4b() {}
char Anim_D4b::TransitionToAnimation(Req_D4b *) { return 0; }
void Anim_D4b::SetIdleAnimation(int) {}
void Joint_D4b::SetRotation(Q16_D4b *) {}
Joint_D4b *Hold_D4b::FindElement(int, int, int) { return 0; }
P3_D4b Obj_D4b::GetPosition() { P3_D4b p; return p; }
Q_D4b Obj_D4b::GetRotation() { Q_D4b q; return q; }
void Obj_D4b::AddFlags(int) {}
void Obj_D4b::MaskFlags(int) {}
unsigned short Obj_D4b::GetLinkNumber() { return 0; }
Npc_D4b *Obj_D4b::GetNpcRecord_4BF6A0() { return 0; }
Hold_D4b *Obj_D4b::GetAppearance() { return 0; }
Anim_D4b *Obj_D4b::GetAnimCon() { return 0; }
Rec_D4b *g_Recs_D4b;
Slot_D4b::Slot_D4b(const Slot_D4b &) {}
void Slot_D4b::Release(int) {}
void Slot_D4b::AddReference(int) {}
void Slot_D4b::AssertValid() {}
void Slot_D4b::Destroy() {}
int Slot_D4b::getprop(int) { return 0; }
void Slot_D4b::snd(int, int) {}
SlotN_D4b::SlotN_D4b(const SlotN_D4b &) throw() {}
int Iter_D4b::CollectOfTypeNear(Obj_D4b **, int, const IV_D4b &, int, int, unsigned) { return 0; }
int Iter_D4b::findT(Obj_D4b **, int, Map_D4b *, const P3_D4b &, int, int, unsigned) { return 0; }
void R16_D4b::Usecode_SendEvent(int, Obj_D4b *, int, int, int) {}
R16_D4b *g_R16_D4b;
void __fastcall Light_RemoveFromItem(int, SlotN_D4b) {}
void __fastcall Light_CreateForItem(int, SlotN_D4b, float) {}
void Torch_D4b::SetFlameHeight(float) {}
void Trig_D4b::Trigger_RunScript(Obj_D4b *, int, int) {}
Trig_D4b *g_Trig_D4b;
int __fastcall MovingSupport_AddRider(Slot_D4b, SlotI_D4b) { return 0; }
int __fastcall MovingSupport_RemoveRider(Slot_D4b, SlotI_D4b) { return 0; }
void __stdcall MovingSupport_DeleteByCarrier(SlotI_D4b) {}
Mover_754FF8_D4b::Mover_754FF8_D4b(SlotI_D4b) {}
Mover_755088_D4b::Mover_755088_D4b(SlotI_D4b) {}
Lanthorn_D4b::Lanthorn_D4b(SlotI_D4b) {}
Light_D4b::Light_D4b(unsigned char, unsigned char, unsigned char, V3_D4b, float, float, int) {}
void Lights_D4b::RemoveLightOfObject(Slot_D4b, int) {}
void Lights_D4b::AttachLight(Light_D4b *, Slot_D4b, int) {}
Lights_D4b g_Lights_D4b;
Teleport_D4b::Teleport_D4b(Slot_D4b, P3_D4b, int) {}
Teleport_D4b::Teleport_D4b(Slot_D4b, IV_D4b, int) {}
int __fastcall ObjectArray_RemoveDeleted(Obj_D4b **, int) { return 0; }
Obj_D4b *__fastcall Map_FindByClassAndLinkNear(Map_D4b *, unsigned, unsigned, const P3_D4b &, int) { return 0; }
void Av_D4b::ChangeMap(int, int, int, V3_D4b *, Q_D4b *, int) {}
Av_D4b *g_Av_D4b;
void Flags_D4b::Set_6159F0(int, char) {}
Flags_D4b *g_Flags_D4b;
Rr_D4b *Win_D4b::GetRoot() { return 0; }
Win_D4b *g_Win_D4b;
int Sect_D4b::FindId(const char *) { return 0; }
Sect_D4b *g_Sect_D4b;
extern "C" const char s_Sect_1_D4b[8] = "Sect_1";
int g_Shrines_D4b[36];
void Item_D4b::Usecode_TriggerLever() {}
NpcEnt_D4b *NpcMgr_D4b::GetAI(int) { return 0; }
void NpcMgr_D4b::ApplyPoison(NpcEnt_D4b *, int) {}
NpcMgr_D4b *g_Npcs_D4b;
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40(int) { return 0; }
int __fastcall GetId_5DDC90_5(void *) { return 0; }
void Potion_D4b::CastInvisibility() {}
void Potion_D4b::CastManaBreath() {}
void Potion_D4b::MakeInvulnerable() {}
void Potion_D4b::CastCure() {}
void Potion_D4b::CastLightHeal() {}
void Potion_D4b::CastInfernalArmor() {}
void Potion_D4b::RestoreEverything() {}
void Potion_D4b::StartSerpentVenom() {}
Obj_D4b *NpcRec_D4b::GetObject_4F1D90() { return 0; }
NpcRec_D4b *g_NpcTable_D4b;
Gate_D4b::~Gate_D4b() {}
Gates_D4b::Gates_D4b() {}
QE_D4b::QE_D4b() {}
Q_D4b *QT_D4b::SetAxisAngle(const V3_D4b &, float) { return 0; }
Q_D4b *__fastcall Quaternion_Multiply(QT_D4b *, QE_D4b *, QE_D4b *) { return 0; }
int __fastcall Map_GetManager_4DF250_9(int) { return 0; }
void __fastcall Effect_StopByKey_50BEE0_4(int, char) {}
Obj_D4b *__fastcall Object_FindNearestOfType(int, int, P3_D4b, int, int, int, int) { return 0; }
V3_D4b::V3_D4b(float, float, float) {}
