#include "stubs/Stub_AI_GoblinGrunt_Z04d.h"
NpcMgr_AI_GoblinGrunt *g_Npc_AI_GoblinGrunt;
void NpcMgr_AI_GoblinGrunt::NaturalAttackHit(AI_GoblinGrunt *, int) {}
StreamSaver_AI_GoblinGrunt *g_saver_AI_GoblinGrunt;
void StreamSaver_AI_GoblinGrunt::Write(void *, int, int, int) {}
void StreamSaver_AI_GoblinGrunt::Read(void *, int, int, int) {}
int AI_GoblinGrunt::Save_4B7A30(int) { return 0; }
int AI_GoblinGrunt::Load_4B7B00(int) { return 0; }
V3_AI_GoblinGrunt::V3_AI_GoblinGrunt(int, int, int) {}
V3_AI_GoblinGrunt &V3_AI_GoblinGrunt::operator=(const V3_AI_GoblinGrunt &) { return *this; }
