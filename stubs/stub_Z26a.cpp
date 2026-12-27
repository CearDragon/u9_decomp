#include "magic/SpellEarthquake_646140.h"
SpellEarthquake::~SpellEarthquake() {}
extern "C" const char str_SE[] = "";
Rec12_SpellEarthquake *g_Recs;
#include "magic/SpellEarthquake_646440.h"
void Cam_SE::StartSwayShake(int, int) {}
Av_SE *g_Av_SE;
NpcMgr_SE *g_Npc_SE;
unsigned g_tick_SE;
Obj_SE * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int) { return 0; }
Obj_SE * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int) { return 0; }
void HNpc_SE::dmg(int, const V3_SE &, int, int, int) {}
HNpc_SE *Obj_SE::GetNpcRecord() { return 0; }
int Spell::RollDamage() { return 0; }
V3_SE Obj_SE::GetPosition() { V3_SE v = {0,0,0}; return v; }
int NpcMgr_SE::GetEnemyObjects(int, int *, int) { return 0; }
