#include "movement/UAMovementCon_580D60.h"
Rec_N3fa *g_Recs_N3fa;
float g_tab_N3fa[64][64];
int g_7944e8_N3f;
char g_buf_N3f[4];
char g_fmt_N3f[4];
char g_log_N3f[4];
char g_mode_N3f[4];
char g_s_N3f[4];
extern "C" int __cdecl sprintf_N3f(char *, const char *, ...) { return 0; }
int Map_N3fa::GetWaterType(float, float) { return 0; }
float Map_N3fa::GetWaterHeight(float, float) { return 0; }
float Map_N3fa::GetWaveHeight(float, float) { return 0; }
float Npc_N3fa::FindGround(float *, V3_N3fa *, int *) { return 0; }
Npc_N3fa *ElemSlot_N3fa::GetCollisionBody() { return 0; }
Tr_N3fa *ElemSlot_N3fa::GetStore() { return 0; }
void ElemSlot_N3fa::AssertValid() {}
void Hnd_N3fa::AddFlags(int) {}
V3_N3fa &V3_N3fa::operator=(const V3_N3fa &) { return *this; }
V3_N3fa::V3_N3fa(int, int, int) {}
V3_N3fa::V3_N3fa(const V3_N3fa &) {}
