#include "movement/UAAnimCon_557BD0.h"
struct Obj_WTH;
struct V3f_W { float x, y, z; V3f_W(float, float, float); V3f_W(const V3f_W &); float GetLength(); void Scale(float); };
struct Cl_W { void ApplyImpulse(Obj_WTH *, V3f_W, V3f_W); };
Cl_W *g_Reg_W;
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24(int) { return 0; }
V3f_W::V3f_W(float, float, float) {}
V3f_W::V3f_W(const V3f_W &) {}
float V3f_W::GetLength() { return 0; }
void V3f_W::Scale(float) {}
void Cl_W::ApplyImpulse(Obj_WTH *, V3f_W, V3f_W) {}
/* S5a 558020 */
char g_buf_ae8e78[0x100];
char s_fmt_793a4c[] = "%s(%s)";
char s_ua_793a54[] = "UAAnimCon";
char s_pelvis_793a60[] = "PELVIS";
char s_hips_793a68[] = "HIPS";
int Ob51_UA::FindId(const char *) { return 0; }
Ob51_UA *g_ad0f5c;
struct Npc_UA; struct Obj_UA;
Npc_UA * __fastcall GetNpcRecord_4BF6A0_2(Obj_UA *) { return 0; }
char *Anim_GetUpperBodyBones_4114D0() { return 0; }
char *Anim_GetLowerBodyBones_4114F0() { return 0; }
void *Inner_UA::FindElement(int, int, int) { return 0; }
char *Process::GetName() { return 0; }
V3_UA &V3_UA::operator=(const V3_UA &) { return *this; }
// kept from the previous promotion (linkfix placeholders)
void Vc_UA::DeleteAll() {}
Th_UA::~Th_UA() {}
