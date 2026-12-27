#include "activity/ActivityManager_4031A0.h"
Npc_404240 *g_NpcTable_4031A0;
Gm_4036A0 *g_gm_4036A0;
GMgr_403840 *g_gmgr_403840;
Map_403840 *g_maps_403840[1];
int g_trigger_403840;
Tm_4042C0 *g_tm_4042C0;
unsigned g_tick_403CB0;
Vec_403FA0 Obj_4031A0::GetBodyCenter() { Vec_403FA0 v; v.x = 0; v.y = 0; v.z = 0; return v; }
Obj_4031A0 *GMgr_403840::Avatar_GetObject() { return 0; }
Obj_4031A0 *Npc_404240::GetObject() { return 0; }
Npc_404240 *Obj_4031A0::GetNpcRecord_4BF6A0() { return 0; }
Point3i_403FA0 &Point3i_403FA0::operator=(const Vec_403FA0 &) { return *this; }
void Gm_4036A0::RemoveMover(int) {}
short Npc_404240::GetNumber() { return 0; }
void Strm_403380::GetUsedFlags(char *, int, int) {}
void Obj_4031A0::Use(int) {}
float R3_403840::GetLength() { return 0; }
void Map_403840::GetShortestVector(struct R3_403840 *, struct V3_403840 *, struct V3_403840 *) {}
V3_403840::V3_403840(struct V3_403840 const &) {}
int Obj_4031A0::IsOnScreen() { return 0; }
int Npc_404240::IsFreeToAct() { return 0; }
// linkfix: unresolved, placeholder
int __fastcall Map_IsLineClearInt(struct Point3i_403FA0 *,struct Point3i_403FA0 *,int *,unsigned int *) { return *(int *)0; }
void __fastcall HeadTurn_LookAtObject(struct Obj_4031A0 *,struct Obj_4031A0 *,int) {}
int __fastcall Random_Below_5DDDC0_3(int) { return *(int *)0; }
