#include "effects/EffectTemplate.h"
#include "effects/Poof_50A030.h"
#if U9_VER < 107
// 5083E0 (1.05): the state of the particle system is created at program start; from 1.07 on by Poof_InitTables.
State_O3f *g_993268s_O3f = new State_O3f;
#endif
