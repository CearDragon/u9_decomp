#include "usecode/Usecode_63A2E0.h"
#include "usecode/Usecode_63B2A0.h"
#include "magic/MagicEyeProcess_63DD00.h"
V3_63A2E0_D4d::V3_63A2E0_D4d(const P3_63A2E0_D4d &) {}
V3_63A2E0_D4d::V3_63A2E0_D4d(int, int, int) {}
V3_63A2E0_D4d::V3_63A2E0_D4d(const V3_63A2E0_D4d &) {}
V3_63A2E0_D4d V3_63A2E0_D4d::RotatedBy(const Q_63A2E0_D4d &) { return *this; }
V3_63A2E0_D4d V3_63A2E0_D4d::Plus(const V3_63A2E0_D4d &) { return *this; }
P3_63A2E0_D4d::P3_63A2E0_D4d(const V3_63A2E0_D4d &) {}
Q_63A2E0_D4d::Q_63A2E0_D4d(const V3_63A2E0_D4d &, float) {}
Q_63A2E0_D4d __fastcall Quaternion_Multiply(const Q_63A2E0_D4d &a, const Q_63A2E0_D4d &) { return a; }
P3_63A2E0_D4d Ob_63A2E0_D4d::GetPosition() { return *(P3_63A2E0_D4d *)this; }
Q_63A2E0_D4d Ob_63A2E0_D4d::GetRotation() { return *(Q_63A2E0_D4d *)this; }
void Ob_63A2E0_D4d::AddFlags(int) {}
Rec12_63A2E0_D4d *g_Recs_63A2E0_D4d;
Slot_63A2E0_D4d::Slot_63A2E0_D4d(const Slot_63A2E0_D4d &) {}
void Slot_63A2E0_D4d::Release(int) {}
void Slot_63A2E0_D4d::AssertValid() {}
int Slot_63A2E0_D4d::prop(int) { return 0; }
void SlotF_63A2E0_D4d::AddReference(int) {}
Slot_63A2E0_D4d __fastcall Object_CreateByType(int, const P3_63A2E0_D4d &, const Q_63A2E0_D4d &q, int) { return *(Slot_63A2E0_D4d *)&q; }
Rot_63A2E0_D4d::Rot_63A2E0_D4d(Slot_63A2E0_D4d, Slot_63A2E0_D4d, V3_63A2E0_D4d, const char *) {}
extern "C" const char str_63A2E0a_D4d[] = "WindmillBlade";
extern "C" const char str_63A2E0b_D4d[] = "WindmillStone";
Npc_63AAD0_D4d *NpcMgr_63AAD0_D4d::GetAI(int) { return 0; }
void Sub_63AAD0_D4d::AvatarView_EndTargeting() {}
int SpellMgr_63AAD0_D4d::GetSpellOfScrollType(unsigned short) { return 0; }
void SpellMgr_63AAD0_D4d::SetScrollInUse(SlotF_63A2E0_D4d) {}
NpcMgr_63AAD0_D4d *g_98f324_D4d;
Av_63AAD0_D4d *g_850228b_D4d;
SpellMgr_63AAD0_D4d *g_84f810_D4d;
void Q_63B2A0_D4d::GetEulerTransposed(float *, float *, float *) {}
int Proc_63B2A0_D4d::GetType() { return 0; }
void Ob_63B2A0_D4d::GetRotation(Q_63B2A0_D4d *) {}
int Ob_63B2A0_D4d::GetLinkNumber() { return 0; }
int Ob_63B2A0_D4d::FindContainedByClassAndLink(int, int) { return 0; }
void Ob_63B2A0_D4d::MaskFlags(int) {}
void __fastcall Door_GetSwingAxis(V3_63B2A0_D4d *, Ob_63B2A0_D4d *) {}
Row_63B2A0_D4d g_tbl_63B2A0_D4d[7];
Rec16_63B2A0_D4d *g_Recs16_63B2A0_D4d;
Pair_63B2A0_D4d g_pairs_63B2A0_D4d[13];
Rec12_63B2A0_D4d *g_Recs_63B2A0_D4d;
void Slot_63B2A0_D4d::Release(int) {}
int Slot_63B2A0_D4d::acquire(int) { return 0; }
void Slot_63B2A0_D4d::AddReference(int) {}
void Slot_63B2A0_D4d::AssertValid() {}
void Slot_63B2A0_D4d::Destroy() {}
SlotC_63B2A0_D4d::SlotC_63B2A0_D4d(const Slot_63B2A0_D4d &) {}
void SlotF_63B2A0_D4d::AddReference(int) {}
Slot_63B2A0_D4d __fastcall Door_FindPartner(SlotF_63B2A0_D4d) { Slot_63B2A0_D4d s; return s; }
char __stdcall Door_IsGate(SlotF_63B2A0_D4d) { return 0; }
Proc_63B2A0_D4d *__fastcall Process_FindFirstByObject(Ob_63B2A0_D4d *, int) { return 0; }
Proc_63B2A0_D4d *__fastcall Process_FindNextByObject(Ob_63B2A0_D4d *, int) { return 0; }
void __cdecl del_63B2A0_D4d(void *) {}
const char *Txt_63B2A0_D4d::GetText() { return 0; }
Txt_63B2A0_D4d::~Txt_63B2A0_D4d() {}
Txt_63B2A0_D4d *__fastcall MiscText_Get(int, const char *) { return 0; }
void __fastcall Subtitle_ShowReplacing(Ob_63B2A0_D4d *, int, const char *, int, int) {}
void Win_63B2A0_D4d::RefreshContainerGumps() {}
Win_63B2A0_D4d *WinMgr_63B2A0_D4d::GetRoot() { return 0; }
WinMgr_63B2A0_D4d *g_13259c4_D4d;
int Bank_63B2A0_D4d::FindByName(const char *, Tr_63B2A0_D4d *) { return 0; }
void Snd_63B2A0_D4d::PlayObjectSound(SlotC_63B2A0_D4d, int, int) {}
void Trig_63B2A0_D4d::Trigger_RunScript(Ob_63B2A0_D4d *, int, int) {}
Bank_63B2A0_D4d *g_ad1310_D4d;
Snd_63B2A0_D4d *g_ad1324_D4d;
Trig_63B2A0_D4d *g_ae7c6c_D4d;
void Use_63B8E0_D4d::Usecode_TriggerDoor() {}
void Process_63DD00_D4d::SetName(const char *) {}
Rec12_63DD00_D4d *g_Recs_63DD00_D4d;
Slot_63DD00_D4d::Slot_63DD00_D4d(const Slot_63DD00_D4d &) throw() {}
void Slot_63DD00_D4d::Release(int) {}
int Slot_63DD00_D4d::acquire(int) { return 0; }
void Slot_63DD00_D4d::AddReference(int) {}
void Slot_63DD00_D4d::AssertValid() {}
int Ob_63DD00_D4d::GetActorControl() { return 0; }
P3_63DD00_D4d Ob_63DD00_D4d::GetPosition() { return *(P3_63DD00_D4d *)this; }
void Ctl_64EB60_D4d::SetControlledObject(Slot_63DD00_D4d, int) {}
void Ev_64EB60_D4d::SetMode(int) {}
void Cam_64EB60_D4d::SetDisabled(int) {}
Ctl_64EB60_D4d *g_131f668_D4d;
Av_64EB60_D4d *g_850228_D4d;
int g_787310_D4d;
int __fastcall Object_FindNearestByLink(P3_63DD00_D4d, int, int, int, int, Ob_63DD00_D4d *, int) { return 0; }
int g_83d39c_D4d, g_83d3a0_D4d, g_83d3a4_D4d, g_83d3a8_D4d, g_83d3ac_D4d;
extern "C" const char str_63B8E0_0_D4d[] = "";
extern "C" const char str_63B8E0_1_D4d[] = "";
extern "C" const char str_63B8E0_2_D4d[] = "";
extern "C" const char str_63B8E0_3_D4d[] = "";
extern "C" const char str_63B8E0_4_D4d[] = "";
extern "C" const char str_63B8E0_5_D4d[] = "";
extern "C" const char str_63B8E0_6_D4d[] = "";
extern "C" const char str_63DD00_D4d[] = "";
extern "C" const char str_63F9B0_D4d[] = "";
extern "C" const char str_63FE10_D4d[] = "";
extern "C" const char str_640550_D4d[] = "";
extern "C" const char str_640EF0_D4d[] = "";
extern "C" const char str_642B90_D4d[] = "";
extern "C" const char str_643190_D4d[] = "";
extern "C" const char str_6442F0_D4d[] = "";
extern "C" const char str_644940_D4d[] = "";
extern "C" const char str_644ED0_D4d[] = "";
extern "C" const char str_645650_D4d[] = "";
extern "C" const char str_645F90_D4d[] = "";
extern "C" const char str_646290_D4d[] = "";
extern "C" const char str_6468B0_D4d[] = "";
extern "C" const char str_6474A0_D4d[] = "";
extern "C" const char str_648EE0_D4d[] = "";
extern "C" const char str_649B80_D4d[] = "";
extern "C" const char str_64A200_D4d[] = "";
extern "C" const char str_64A9C0_D4d[] = "";
extern "C" const char str_64AF40_D4d[] = "";
extern "C" const char str_64BD60_D4d[] = "";
extern "C" const char str_64DB20_D4d[] = "";
extern "C" const char str_64E290_D4d[] = "";
extern "C" const char str_64F4C0_D4d[] = "";
extern "C" const char str_64FDA0_D4d[] = "";
extern "C" const char str_650260_D4d[] = "";
extern "C" const char str_651020_D4d[] = "";
extern "C" const char str_6521A0_D4d[] = "";
extern "C" const char str_63E8D0a_D4d[] = "";
extern "C" const char str_63E8D0b_D4d[] = "";
