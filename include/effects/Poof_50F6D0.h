#pragma once
#include "effects/PoofStats.h"
// random number -1..1 (the inline form of Poof_RandomSignedFloat)
static inline int RndRaw_50f6d0() { *(short *)&g_78e378 = g_78e378 * 0x6255 + 0x3619; return *(short *)&g_78e378; }
static inline float RndF_50f6d0() { float f = RndRaw_50f6d0() * (1.0f / 32768.0f); return f; }
