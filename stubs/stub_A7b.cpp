#include "actor/NpcManager_4F8D10.h"
Rec12_4F8D10 *g_Recs_4F8D10;
Ent_4F8D10 **g_Npc_4F8D10;
Npcs_4F8D10 *g_837ba0_4F8D10;
Game_4F8D10 *g_game_4F8D10;
int g_tick_4F8D10;
Fx_4F8D10 *g_fx_4F8D10;
R16_4F8D10 *g_rec16_4F8D10;
unsigned long (__stdcall *g_GetTickCount_4F8D10)(void);
char sReserved0_4F8D10[] = "Reserved 0";
char sReserved1_4F8D10[] = "Reserved 1";
char sCombat0_4F8D10[] = "Combat Sounds";
char sCombat1_4F8D10[] = "Combat Sounds";
Obj_4F8D10 *Holder_4F8D10::Find() { return 0; }
V3p_4F8D10 *Obj_4F8D10::GetPosition() { return 0; }
Q_4F8D10 *Obj_4F8D10::GetRotation(float *) { return 0; }
Inner_4F8D10 *Obj_4F8D10::GetAppearance() { return 0; }
V3_4F8D10 *Inner_4F8D10::GetPosition() { return 0; }
Inner_4F8D10 *Fx_4F8D10::Appearance_Load(short, int) { return 0; }
Obj_4F8D10 *ElemSlot_4F8D10::get(V3p_4F8D10 *) { return 0; }
Unused_4F8D10::Unused_4F8D10() {}
V3_4F8D10::V3_4F8D10(const V3_4F8D10 &) {}
V3_4F8D10::V3_4F8D10(const V3_4F8D10 *) {}
V3_4F8D10::V3_4F8D10(float, float, float) {}
void V3_4F8D10::set(const V3_4F8D10 &) {}
void V3_4F8D10::m38a0(V3_4F8D10 *) {}
void Holder_4F8D10::dmg(int, void *, int, int, int) {}
void Npcs_4F8D10::SetCombatOverride(int, short) {}
void Sub_4F8D10::Add_5DDE60(unsigned int) {}
void Obj_4F8D10::Play(char const *, char const *, int) {}
void Pl_4F8D10::AddModel(struct Inner_4F8D10 *) {}
void Inner_4F8D10::SetPosition(struct V3_4F8D10 *) {}
void Inner_4F8D10::SetScale(struct V3_4F8D10 const &) {}
void Pl_4F8D10::RemoveModel(struct Inner_4F8D10 *) {}
void Q_4F8D10::GetEuler(float *, float *, float *) {}
void ElemSlot_4F8D10::AssertValid() {}
float  __stdcall Angle_Normalize_4B3AC0_8(float) { return 0; }
