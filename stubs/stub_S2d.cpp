#include "input/Command_49B7C0.h"
struct Npc_49B7C0; struct G_83D3B0; struct Rr_49C880; struct Rr_49C8E0; struct Snd_49CC40; struct Spell_49CC70;
struct Obj_49C8E0;
struct Prof_49C300;
struct ObjMgr_49C880;
struct ObjMgr_49C8E0;
Npc_49B7C0 *g_Npc_49B7C0;
G_83D3B0 *g_83d3b0_49BBE0;
float g_f78730c_49C0C0;
Prof_49C300 g_98c760_49C300;
int g_84f8e4_49C300;
ObjMgr_49C880 *g_ObjMgr_49C880;
ObjMgr_49C8E0 *g_ObjMgr_49C8E0;
Snd_49CC40 *g_Snd_49CC40;
Spell_49CC70 *g_Spell_49CC70;
Rr_49C880 *ObjMgr_49C880::GetRoot() { return 0; }
Rr_49C8E0 *ObjMgr_49C8E0::GetRoot() { return 0; }
void Prof_49C300::printlabels() {}
void Prof_49C300::Reset() {}
void Prof_49C300::conputs() {}
void Pnl_49C880::NextState() {}
void Pnl_49C880::ToggleEquipment() {}
void Slot_49C8E0::Release(int) {}
void Snd_49CC40::StopAll(int, int) {}
void Spell_49CC70::TerminateAvatarSpells() {}
