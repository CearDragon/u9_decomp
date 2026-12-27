#include "ai/AI_Wyrmguard_5B52B0.h"
Ob51_5B60F0 *g_ad0f5c_5B60F0;
Slot_5B60F0 g_slots_79f000[8];
Grp_5B7020 g_grp_7a0f48[6];
int g_ib_79eb38[300];
int g_nrows_79ef2c;
AdjRow_5B6CF0 g_adj_79eb38[30];
WRec_5B6CF0 g_wt1_79f268[52];
WRec_5B6CF0 g_wt2_79f818[13];
char s_dd_79ef8c[] = "%d_%d", s_9f_79ef94[] = "%f,%f,%f,%f,%f,%f,%f,%f,%f", s_AttachAdjust_79efb0[] = "AttachAdjust", s_d_79efc0[] = "%d", s_ufmt_79efc4[] = "%u,%u,%f,%f", s_Properties_79efd0[] = "Properties", s_d2_79efdc[] = "%d", s_ufmt2_79efe0[] = "%u,%u,%f,%f", s_Bloody_79efec[] = "BloodyProperties";
unsigned short g_map_7a12c0[16];
Fac_5B7070 *g_fac_5B7070;
Rec_5B7070 *g_Recs_5B7070;
Av_5B7070 *g_avatar_5B7070;
void Guard_5B5B50::Init_4ADC90() {}
void Holder_5B5B50::Equip(int, struct ElemSlot *, struct ElemSlot *) {}
int Holder_5B5B50::FindEquipSlot(struct ElemSlot) { return 0; }
int Holder_5B5B50::FindOrCreateItemOfType(int) { return 0; }
int Ob51_5B60F0::FindId(char const *) { return 0; }
void Pb_5B6A60::SetFromEuler(float, float, float) {}
void Pa_5B6A60::Set_5B35F0(int, int, int) {}
void Inner_5B7070::MarkDirty() {}
struct Flg_5B7070 * Appr_5B7070::FindElement(int, int, int) { return 0; }
struct Flg_5B7070 * Inner_5B7070::FindElement(int, int, int) { return 0; }
void Obj_5B7070::GetNpcRecord_4BF6A0() {}
struct Appr_5B7070 * Fac_5B7070::Appearance_Load(unsigned short, int) { return 0; }
struct Inner_5B7070 * Obj_5B7070::GetAppearance() { return 0; }
int Av_5B7070::Avatar_GetObject() { return 0; }
// linkfix: unresolved, placeholder
void __fastcall Avatar_EquipArmor_413A50_4(int *) {}
short __fastcall Armor_FindType_413930(int,int) { return *(short *)0; }
void __fastcall Armor_GetLevels_413A30_4(int *) {}
