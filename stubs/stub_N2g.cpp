#include "actor/Appearance_5805A0.h"
#include "math/Vector3_5AFE40.h"
#include "actor/Avatar_5B6830.h"
#include "light/Weather_5B79D0_2.h"
BMgr_5AB400 *g_bm_5AB400;
Con_5AB400 g_con_5AB400;
extern "C" char s_pct_5AB400[] = "%5.5ld";
Snd_5ADD30 *g_snd_5ADD30;
ObjMgr_5ADD30 *g_om_5ADD30;
Rec12_5B6830 *g_Recs_5B6830;
NpcMgr_5B6830 *g_npcs_5B6830;
CRec_5B6830 g_cls_5B6830[7];
WRec_5B6830 g_wt1_5B6830[52];
WRec_5B6830 g_wt2_5B6830[13];
Av_5B8A10 *g_av_5B8A10;
Clk_5B8A10 *g_clk_5B8A10;
Key_5A8450 *Anim_5A8450::GetMaterialState(int) { return 0; }
BRec_5AB400 *BMgr_5AB400::GetHeader(int) { return 0; }
Rr_5ADD30 *ObjMgr_5ADD30::GetRoot() { return 0; }
Npc_5B6830 *NpcMgr_5B6830::GetAI(int) { return 0; }
V3_5B8A10 V3_5B8A10::operator-(const V3_5B8A10 &) { V3_5B8A10 r; return r; }
V3_5B8A10 V3_5B8A10::Times(float) { V3_5B8A10 r; return r; }
void Slot_5B6830::Release(int) {}
int  __fastcall Random_Range_5B6830(int,int) { return 0; }
void Slot_5B6830::AssertValid() {}
void Holder_5B6830::GetEquippedItem(int, struct Slot_5B6830 *) {}
void Sub_5A7E40::SetAlpha(int, int) {}
void Win_5ADD30::Flash(int, int) {}
void Snd_5ADD30::PlayInterfaceTemplate(int, char, char, int *) {}
void Pnl_5ADD30::EnableElement(int, char) {}
// linkfix: unresolved, placeholder
struct V3_5B8A10 & V3_5B8A10::operator=(struct V3_5B8A10 const &) { return *this; }
