/* placeholders for worker O8b: 5510A0 */
#include "world/Trigger_5510A0.h"
Q_5510A0 Obj_5510A0::GetRotation() { return Q_5510A0(); }
V3_5510A0 Map_5510A0::GetShortestVector(const V3_5510A0 &, const V3_5510A0 &) { return V3_5510A0(0, 0, 0); }
P3_5510A0 Obj_5510A0::GetPosition() { P3_5510A0 p; p.x = 1; return p; }
P3_5510A0 Npc_5510A0::GetPosition() { P3_5510A0 p; p.x = 2; return p; }
Slot_5510A0 __fastcall Object_CreateAt(int, const P3_5510A0 &, int) { Slot_5510A0 s; return s; }
Av_5510A0 *g_Av_5510A0;
Ctx_5510A0 *g_Pool_5510A0;
R16_5510A0 *g_R16_5510A0;
Rec12_5510A0 *g_Recs_5510A0;
Snd_5510A0 *g_Snd_5510A0;
Cam_5510A0 g_cam_5510A0;
int g_dx_5510A0[8];
int g_dy_5510A0[8];
int g_flag_5510A0;
char g_fxon_5510A0[64];
unsigned g_in_5510A0[12];
Lst_5510A0 g_lst_5510A0;
Mgr_5510A0 *g_mgr_5510A0;
Npc_5510A0 *g_npcs_5510A0;
unsigned g_out_5510A0[12];
int g_prop_5510A0[4];
Q844_5510A0 *g_q844_5510A0;
Rd_5510A0 *g_rd_5510A0;
int g_snd_5510A0[16];
int g_sndon_5510A0;
int g_spd_5510A0[8];
Spm_5510A0 *g_spm_5510A0;
Trig_5510A0 *g_trig_5510A0;
unsigned g_use_5510A0;
Wld_5510A0 *g_wld_5510A0;
AbsItemMover_5510A0::AbsItemMover_5510A0(unsigned, Obj_5510A0 *, int) {}
Floating_5510A0::Floating_5510A0(unsigned, Obj_5510A0 *) {}
ItemMover_5510A0::ItemMover_5510A0(unsigned, Obj_5510A0 *, Obj_5510A0 *) {}
PathEgg_5510A0::PathEgg_5510A0(unsigned, Obj_5510A0 *) {}
Q_5510A0::Q_5510A0() {}
float Q_5510A0::angle() { return 0; }
Slot_5510A0::Slot_5510A0(const Slot_5510A0 &) {}
void Slot_5510A0::Release(int) {}
int Slot_5510A0::acquire(int) { return 0; }
void Slot_5510A0::AddReference(int) {}
void Slot_5510A0::AssertValid() {}
void SlotI_5510A0::AddReference(int) {}
void SlotI_5510A0::release(int) {}
V3_5510A0::V3_5510A0(const V3_5510A0 &) {}
V3_5510A0::V3_5510A0(const P3_5510A0 &) {}
V3_5510A0::V3_5510A0(int, int, int) {}
V3_5510A0 &V3_5510A0::operator=(const V3_5510A0 &) { return *this; }
void V3_5510A0::from(const P3_5510A0 &) {}
void V3_5510A0::Set(float, float, float) {}
float V3_5510A0::GetLength() { return 0; }
Npc_5510A0 *Av_5510A0::Avatar_GetObject() { return 0; }
void Spm_5510A0::CastSpell(Slot_5510A0, int, Slot_5510A0, int, int, int) {}
Sp_5510A0 *Spm_5510A0::FindSpellByCaster(int, SlotI_5510A0) { return 0; }
Ref_5510A0 *Sp_5510A0::GetSpell() { return 0; }
Npc_5510A0 *__fastcall Object_FindNearestOfType(int, int, P3_5510A0, int, int, int, int) { return 0; }
Npc_5510A0 *__fastcall Object_FindNearestByLink(int, int, P3_5510A0, int, int, int, int) { return 0; }
float __stdcall Angle_Normalize_4B3AC0_10(float) { return 0; }
void __fastcall TurnToAngle_Start_4B54C0_3(int, int, float, int, int) {}
void Q844_5510A0::Add_4B6EF0(Obj_5510A0 *) {}
void Obj_5510A0::ObjectGump_CloseForObject() {}
void Obj_5510A0::AddFlags(int) {}
void Obj_5510A0::MaskFlags(int) {}
void Obj_5510A0::SetLinkNumber(unsigned short) {}
unsigned short Obj_5510A0::GetLinkNumber() { return 0; }
void Obj_5510A0::Use(int) {}
int Obj_5510A0::GetProperty(int) { return 0; }
void Obj_5510A0::SetProperty(int, int) {}
int Obj_5510A0::CanBePlacedAt(P3_5510A0 *, Q_5510A0 *) { return 0; }
Npc_5510A0 *Obj_5510A0::GetNpcRecord_4BF6A0() { return 0; }
Lit_5510A0 *Obj_5510A0::GetAppearance() { return 0; }
Body_5510A0 *Obj_5510A0::GetActorControl() { return 0; }
void Obj_5510A0::ApplyImpulse(const V3_5510A0 &, const V3_5510A0 &) {}
void Obj_5510A0::SetScale(const V3_5510A0 &, int) {}
V3_5510A0 *Obj_5510A0::GetScale() { return 0; }
Obj_5510A0 *__fastcall Map_FindByClassAndLinkNear(Map_5510A0 *, unsigned, unsigned, const P3_5510A0 &, int) { return 0; }
void Reg_5510A0::UnlinkObject(Obj_5510A0 *) {}
void Reg_5510A0::LinkObjectToCells(Obj_5510A0 *, int, int, int, int, int) {}
void Reg_5510A0::ChangeAppearance(Obj_5510A0 *, unsigned short, int) {}
void Reg_5510A0::ApplyImpulse(Obj_5510A0 *, V3_5510A0, V3_5510A0) {}
void Lst_5510A0::Light_MarkModelDirty(Lit_5510A0 *, int) {}
void Npc_5510A0::AddHP(int) {}
void Npc_5510A0::TakeEnvironmentDamage(int, const V3_5510A0 *, int, int, int) {}
void Mgr_5510A0::StartFight(Obj_5510A0 *, Npc_5510A0 *) {}
void __stdcall Effect_StopByObject(SlotI_5510A0) {}
void __fastcall Trigger_SpecialFunction(unsigned, Obj_5510A0 *) {}
void Wld_5510A0::RemoveObjectLinks(Obj_5510A0 *) {}
void __fastcall Process_StopByObject(Obj_5510A0 *, int) {}
void Cam_5510A0::MoveStorm(V3_5510A0, float, float, int) {}
void R16_5510A0::Usecode_SendEvent(int, Obj_5510A0 *, Obj_5510A0 *, int, int) {}
void __fastcall Effect_SpawnOnObject(int, int, Slot_5510A0, float, float, float, float, float, float, float, float, float, float, float, float) {}
void __fastcall Effect_SpawnObjectToObject(int, int, Slot_5510A0, Slot_5510A0, float, float, float, float, float, float, float, float, float, float, float, float) {}
void Trig_5510A0::Trigger_ConcealObject(int, unsigned, Obj_5510A0 *, int) {}
void Trig_5510A0::Trigger_RunScript(Obj_5510A0 *, int, int) {}
void Trig_5510A0::Trigger_RevealObject(int, unsigned, Obj_5510A0 *) {}
void Trig_5510A0::turn(Obj_5510A0 *, unsigned, int) {}
int Snd_5510A0::PlayObjectSound(Slot_5510A0, int, int) { return 0; }
int Snd_5510A0::StopObjectSound(SlotI_5510A0) { return 0; }
int Rd_5510A0::ReadRecord(unsigned char, void *) { return 0; }
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(unsigned) { return 0; }
void Ctx_5510A0::SaveState() {}
