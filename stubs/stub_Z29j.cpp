#include "magic/SpellFullHeal.h"
extern "C" const char str_SFH[] = "SpellFullHeal";
Rec12_SpellFullHeal *g_Recs;
unsigned g_tick_SFH;
SpellFullHeal::~SpellFullHeal() {}
void Npc_SFH::AddHP(int) {}
Npc_SFH *Obj_SFH::GetNpcRecord() { return 0; }
void SlotX_SFH::AddReference(int) {}
void Spell::StartCameraOrbit(struct SlotX_SFH) {}
