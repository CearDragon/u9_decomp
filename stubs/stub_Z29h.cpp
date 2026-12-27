#include "magic/SpellFlameThrower.h"
extern "C" const char str_SFlT[] = "SpellFlameThrower";
Rec12_SpellFlameThrower *g_Recs;
extern "C" const char str_SFT2[] = "StaticFlameThrower";
Av_SFlT *g_Av_SFlT;
SpEnt_SFlT **g_SpMgr_SFlT;
ElemSlot Pc0_SFlT::f418560() { ElemSlot e; return e; }
void Pc0_SFlT::AvatarView_EndTargeting() {}
void Pc0_SFlT::AvatarView_StartTargeting(int, int, int) {}
Npc_SFlT *Obj_SFlT::GetNpcRecord() { return 0; }
void SlotX_SFlT::AddReference(int) {}
void StaticFlameThrower::SetTarget(SlotX_SFlT) {}
extern "C" int __cdecl strcmp_SFlT(const char *, const char *) { return 0; }
