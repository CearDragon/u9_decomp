/* cls_stubs_O4b.cpp lines that need cls/hdr_65E4E0.h (split_stubs.py: the run's headers clash in one TU) */
#include "magic/BindRitual_65E4E0.h"
struct NpcT_BR *g_NpcT_BR;
struct SpMgr_BR *g_SpMgr_BR;
struct Mg6_BR *g_Mg6_BR;
extern "C" char str_1334298_BR[4];
extern "C" char str_1334298_BR[4] = "";
void Snd5_BR::SignalSpellBound() {}
struct Mg5_BR * Mg6_BR::GetRoot() { return 0; }
void NpcT_BR::LearnSpell(int) {}
Vf_BR::Vf_BR(struct IV_BR const &) {}
struct IV_BR  ObjE_BR::GetPosition() { return *(struct IV_BR *)0; }
struct ObjE_BR * SlotE_BR::Get_408BA0() { return 0; }
void SlotE_BR::AssignFromNpc(struct NpcT_BR *) {}
Win_BR::Win_BR(struct Obj_BR *, char *, void *, int, int, int) {}
void  __fastcall Damage_Area(int,struct Vf_BR,int,int,struct ElemSlot,int,int) {}
