struct Rec_44E320; Rec_44E320 *g_Recs_44E320;
struct Obj_44E320; void __fastcall Object_DeleteFromMap(Obj_44E320 *, int) {}
struct Slot_44E320 { void Release(int); }; void Slot_44E320::Release(int) {}
struct Msg_5C47C0; class Wnd_5C47C0 { public: int IsPointInRect(Msg_5C47C0 *); }; int Wnd_5C47C0::IsPointInRect(Msg_5C47C0 *) { return 0; }
struct M70r_497650 { void Reset_44E320(); }; void M70r_497650::Reset_44E320() {}
struct D8_497650 { ~D8_497650(); }; D8_497650::~D8_497650() {}
struct Lr_497780 { void BeginFrame(); }; void Lr_497780::BeginFrame() {}
struct Lb_497780 { void BeginFrame(); }; void Lb_497780::BeginFrame() {}
struct Cc_497780 { void f4e1020(); }; void Cc_497780::f4e1020() {}
struct C1c_497780 { void Update_5475D0(); }; void C1c_497780::Update_5475D0() {}
struct Mc0_497780 { void AvatarView_Update(); }; void Mc0_497780::AvatarView_Update() {}
struct Av_497780 { void DrawFrame(); }; void Av_497780::DrawFrame() {}
struct A1_497780 { void Update_4B5D00(); }; void A1_497780::Update_4B5D00() {}
struct A2_497780 { void Update_403CB0(); }; void A2_497780::Update_403CB0() {}
struct Npc_497780 { void Update_4F72F0(); }; void Npc_497780::Update_4F72F0() {}
struct Cfg_497780 { void Update_5B0E10(); }; void Cfg_497780::Update_5B0E10() {}
struct Snd_497780 { void Update_5351B0(); }; void Snd_497780::Update_5351B0() {}
struct Mus_497780 { void DropExpiredSounds(); }; void Mus_497780::DropExpiredSounds() {}
struct Q_497780 { void Update_4E4C50(); }; void Q_497780::Update_4E4C50() {}
struct A3_497780 { void Update_4B6F70(); }; void A3_497780::Update_4B6F70() {}
struct Sav_497780 { void SaveWorld(const char *); void LoadFromSlot(int); void LoadWorld(const char *); }; void Sav_497780::SaveWorld(const char *) {} void Sav_497780::LoadFromSlot(int) {} void Sav_497780::LoadWorld(const char *) {}
struct Fx_497780 { void Update_5B8BA0(int *); }; void Fx_497780::Update_5B8BA0(int *) {}
struct Eng_497780 { void Update_4D7850(); }; void Eng_497780::Update_4D7850() {}
struct Omg_497780 { int GetRoot(); }; int Omg_497780::GetRoot() { return 0; }
struct P1_497780 { P1_497780(int); }; P1_497780::P1_497780(int) {}
struct P2_497780 { P2_497780(int); }; P2_497780::P2_497780(int) {}
struct P3_497780 { P3_497780(int); }; P3_497780::P3_497780(int) {}
void ObjectGump_UpdateAll() {}
void MovingSupport_UpdateAll_4EA990() {}
void World_SettleObjectsAfterLoad() {}
int g_f8d8_497780;
struct Av_497780; Av_497780 *g_av_497780;
struct Lr_497780; Lr_497780 *g_lr_497780;
struct Lb_497780; Lb_497780 *g_lb_497780;
struct A1_497780; A1_497780 *g_a1_497780;
struct A2_497780; A2_497780 *g_a2_497780;
struct Npc_497780; Npc_497780 *g_npc_497780;
struct Cfg_497780; Cfg_497780 *g_cfg_497780;
int g_1320_497780;
struct S7_497780; S7_497780 *g_s7_497780;
struct Snd_497780; Snd_497780 *g_snd_497780;
struct Mus_497780; Mus_497780 *g_mus_497780;
Q_497780 g_q_497780;
struct A3_497780; A3_497780 *g_a3_497780;
struct Sav_497780; Sav_497780 *g_sav_497780;
struct Clk_497780; Clk_497780 *g_clk_497780;
Fx_497780 g_fx_497780;
struct Eng_497780; Eng_497780 *g_eng_497780;
int g_1444_497780;
char g_c4_497780;
char g_c8_497780;
char g_cc_497780;
struct Pn_497780; Pn_497780 *g_p1_497780;
struct Pn_497780; Pn_497780 *g_p2_497780;
struct Pn_497780; Pn_497780 *g_p3_497780;
struct Omg_497780; Omg_497780 *g_om_497780;
char s_save1_497780[] = "testsave.dat"; char s_save2_497780[] = "testsave.dat";
#include "ui/WorldGump_49A6A0.h"
void Sl_49A6A0::Release(int) {}
int Sl_49A6A0::acquire(Npc_49A6A0 *) { return 0; }
void Sl_49A6A0::AddReference(int) {}
 SlC_49A6A0::SlC_49A6A0(const Sl_49A6A0 &) {}
Npc_49A6A0 * Av_49A6A0::Avatar_GetObject() { return 0; }
void Mc0_49A6A0::AvatarView_EndTargeting() {}
int Cfg_49A6A0::LeaveSeatOrBed(int) { return 0; }
Sp_49A6A0 * Spell_49A6A0::GetSpell() { return 0; }
Spell_49A6A0 * SpM_49A6A0::FindSpellByCaster(int, Sl_49A6A0) { return 0; }
unsigned short Key_49A6A0::GetKeyCode(Msg_00745B18) { return 0; }
Kv_49A6A0 * Key_49A6A0::FindByKey(unsigned short) { return 0; }
void Key_49A6A0::Dispatch(Msg_00745B18 *) {}
Vt_49A6A0 * NpcM_49A6A0::GetAI(int) { return 0; }
int Lst_49A6A0::FindNextOfKind(int, WorldGump **) { return 0; }
void Use_49A6A0::ToggleSailing(SlC_49A6A0, int) {}
char Wnd_49A6A0::HasActiveChild(Wnd_49A6A0 *) { return 0; }
char Wnd_49A6A0::IsMovementCommand(Msg_00745B18 *) { return 0; }
void Wnd_49A6A0::UpdateHandMode() {}
Rec_49A6A0 *g_recs_49A6A0;
Npc_49A6A0 *g_npct_49A6A0;
Av_49A6A0 *g_av_49A6A0;
Cfg_49A6A0 *g_cfg_49A6A0;
SpM_49A6A0 *g_spm_49A6A0;
Key_49A6A0 *g_key_49A6A0;
NpcM_49A6A0 *g_npcm_49A6A0;
char s_a_49A6A0[4];
char s_b_49A6A0[4];
char s_c_49A6A0[4];
char s_d_49A6A0[4];
char s_e_49A6A0[4];
char s_f_49A6A0[4];
char s_g_49A6A0[4];
char s_h_49A6A0[4];
Use_49A6A0 *__stdcall MovingSupport_FindByRider(Sl_49A6A0) { return 0; }
extern "C" int f711c10_49A6A0(const char *, const char *) { return 0; }
#include "world/ItemDrag_44E320_2.h"
V3_O1h * V3_O1h::sub(V3_O1h *, const V3_O1h *) { return 0; }
V3_O1h * V3_O1h::RotatedBy(V3_O1h *, const struct Qv_O1h *) { return 0; }
 Q_O1h::Q_O1h() {}
void Es_O1h::Release(int) {}
int Es_O1h::acquire(int) { return 0; }
void Es_O1h::AddReference(int) {}
void Es_O1h::AssertValid() {}
void Es_O1h::detach() {}
int Es_O1h::prop(int) { return 0; }
void Es_O1h::snd(int, int) {}
void Es_O1h::RebuildCollisionBody(int) {}
void Es_O1h::PlaceNearPoint(P3_O1h *) {}
void EsR_O1h::release(int) {}
char Npc_O1h::IsEquipSlotEmpty(int) { return 0; }
void Npc_O1h::Unequip_4F0B30(int, Es_O1h *, int) {}
V3_O1h * Pos_O1h::GetPosition() { return 0; }
Npc_O1h * Obj_O1h::GetNpcRecord() { return 0; }
P3_O1h * Obj_O1h::GetPosition(P3_O1h *) { return 0; }
Qv_O1h * Obj_O1h::GetRotation(Qv_O1h *) { return 0; }
short Obj_O1h::GetAppearanceNumber() { return 0; }
Inst_O1h * Obj_O1h::GetAppearance() { return 0; }
void Obj_O1h::AddFlags(int) {}
void Mc0_O1h::AvatarView_UpdateCrosshair(int) {}
Bg_O1h * Npcm_O1h::GetAI(int) { return 0; }
int Pnl_O1h::GetElementForItem(Es_O1h) { return 0; }
void Pnl_O1h::EnableElement(int, char) {}
void Pnl_O1h::FlashShieldSlot() {}
void Pnl_O1h::FlashWeaponSlot() {}
Gm_O1h * Om_O1h::GetRoot() { return 0; }
Rec_O1h *g_recs_O1h;
T16_O1h *g_t16_O1h;
Av_O1h *g_av_O1h;
Cfg_O1h *g_cfg_O1h;
Hld_O1h *g_hld_O1h;
Npcm_O1h *g_npcm_O1h;
Om_O1h *g_om_O1h;
void __fastcall f4c4de0_O1h(Obj_O1h *, int) {}
char __fastcall TakeOffArmor(Hld_O1h *, Es_O1h *) { return 0; }
void __fastcall ObjectGump_CloseForObject(Obj_O1h *) {}
void __stdcall ContainerGump_CloseForObject(Es_O1h) {}
Es_O1h __fastcall Item_CreateAt(unsigned short, short, P3_O1h *, Qv_O1h *, int) { return Es_O1h(); }
V3_O1h &V3_O1h::operator=(const V3_O1h &) { return *this; }
float k15_O1h = 15.0f;
#include "world/ItemDrag_44E320.h"
 V3_O1e::V3_O1e(const V3_O1e &) {}
 V3_O1e::V3_O1e(const P3_O1e &) {}
V3_O1e * V3_O1e::sub(V3_O1e *, const V3_O1e *) { return 0; }
V3_O1e * V3_O1e::rot(V3_O1e *, const struct Qv_O1e *) { return 0; }
 Q_O1e::Q_O1e() {}
 Es_O1e::Es_O1e(const Es_O1e &) {}
void Es_O1e::Release(int) {}
int Es_O1e::acquire(Obj_O1e *) { return 0; }
Obj_O1e * Es_O1e::Get_408BA0() { return 0; }
void Es_O1e::PlaceNear(P3_O1e) {}
int Es_O1e::MoveToRotated(P3_O1e *, Qv_O1e *, int) { return 0; }
void Es_O1e::AddReference(int) {}
void Es_O1e::AssertValid() {}
void Es_O1e::Destroy() {}
int Es_O1e::prop(int) { return 0; }
void Es_O1e::snd(int, int) {}
void Es_O1e::RebuildCollisionBody(int) {}
void Es_O1e::PlaceNearPoint(P3_O1e *) {}
void EsR_O1e::release(int) {}
char Npc_O1e::IsEquipSlotEmpty(int) { return 0; }
void Npc_O1e::GetEquippedItem(int, Es_O1e *) {}
void Npc_O1e::Equip(int, Es_O1e *, Es_O1e *) {}
V3_O1e * Pos_O1e::GetPosition() { return 0; }
Npc_O1e * Obj_O1e::GetNpcRecord() { return 0; }
P3_O1e * Obj_O1e::GetPosition(P3_O1e *) { return 0; }
V3_O1e * Obj_O1e::GetWorldCenter(V3_O1e *) { return 0; }
Obj_O1e * Obj_O1e::AddItem(Obj_O1e *, char *, int) { return 0; }
int Obj_O1e::GetSoundRecord(struct Loc_O1e *) { return 0; }
char Obj_O1e::CanTakeItem(Obj_O1e *, char *) { return 0; }
Qv_O1e * Obj_O1e::GetRotation(Qv_O1e *) { return 0; }
short Obj_O1e::GetAppearanceNumber() { return 0; }
Inst_O1e * Obj_O1e::GetAppearance() { return 0; }
void Obj_O1e::AddFlags(int) {}
void T16_O1e::Usecode_SendEvent(int, Obj_O1e *, int, int, int) {}
void Mc0_O1e::AvatarView_UpdateCrosshair(int) {}
void Bg_O1e::SetEquipCallback(int, int) {}
Bg_O1e * Npcm_O1e::GetAI(int) { return 0; }
char P6_O1e::CanHold(Es_O1e) { return 0; }
void P6_O1e::StoreItem(Es_O1e *) {}
char Pnl_O1e::IsElementEnabled(int) { return 0; }
void * Pnl_O1e::GetElement(int) { return 0; }
void Pnl_O1e::SignalItemTaken(Es_O1e, int, int) {}
int Pnl_O1e::GetElementForItem(Es_O1e) { return 0; }
void Pnl_O1e::EnableElement(int, char) {}
void Pnl_O1e::FlashShieldSlot() {}
void Pnl_O1e::FlashWeaponSlot() {}
void Gm_O1e::RefreshContainerGumps() {}
Gm_O1e * Om_O1e::GetRoot() { return 0; }
 Loc_O1e::Loc_O1e() {}
 Loc_O1e::~Loc_O1e() {}
char Loc_O1e::GetRecord(struct Pc_O1e *) { return 0; }
int Lk_O1e::FindByName(const char *, It_O1e *) { return 0; }
void Snd_O1e::PlayInterfaceTemplate(int, int, int, int *) {}
void Lst_O1e::Clear() {}
void Tm_O1e::AssignFromPoint(P3_O1e *) {}
void M70_O1e::PrepareItem(Es_O1e *, int, int) {}
V3_O1e * M70_O1e::FindDropPoint(V3_O1e *, Es_O1e, V3_O1e) { return 0; }
char M70_O1e::PutBack() { return 0; }
Rec_O1e *g_recs_O1e;
T16_O1e *g_t16_O1e;
Av_O1e *g_av_O1e;
Cfg_O1e *g_cfg_O1e;
Hld_O1e *g_hld_O1e;
Npcm_O1e *g_npcm_O1e;
Om_O1e *g_om_O1e;
Lk_O1e *g_lk_O1e;
Snd_O1e *g_snd_O1e;
Tm_O1e g_tm_O1e;
V3_O1e g_zero_O1e;
void __fastcall Object_DeleteFromMap_4C4DE0(Obj_O1e *, int) {}
char __fastcall f5b79d0_O1e(Hld_O1e *, Es_O1e *) { return 0; }
char __fastcall Armor_IsArmorType_413A10_2(short) { return 0; }
char __fastcall WeaponTable_IsWeapon_5B6230_5(unsigned short) { return 0; }
void __fastcall Item_FinishDrop(char, Es_O1e, char, V3_O1e) {}
char __fastcall Item_StoreInInterface(Es_O1e *) { return 0; }
void __fastcall Item_GiveToAvatar(Es_O1e *, P3_O1e, char, int) {}
void __stdcall Container_TakeGoldAndArrows(Es_O1e) {}
void __fastcall Gold_SplitForAvatar(Es_O1e *, Es_O1e *) {}
void __fastcall Arrows_SplitForAvatar(Es_O1e *, Es_O1e *) {}
void __fastcall FadeOutItem_Start(Es_O1e, short, int, int, int, int) {}
void __fastcall Avatar_PutOnArmor(Es_O1e, Es_O1e *, Lst_O1e *) {}
void __fastcall Effect_SpawnOnObject(int, int, Es_O1e, float, float, float, float, float, float, float, float, float, float, float, float) {}
P3_O1e &P3_O1e::operator=(const V3_O1e *) { return *this; }
char g_sDestroy_O1e[8] = "Destroy";
