// Functions of the fog base class that only 1.05 has.
#include "render/Fog_745768.h"
#if U9_VER < 107
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)

// 1.05 493600 Fog::SetTable: Copies a table of 64 values and sends it to the hardware.
void Fog_745768::SetTable(FogTable_105 *t) { m_tab = *t; vf020(0, 1); }

// 1.05 493630 Fog::FillConstant: Fills the whole table with one value and sends it to the hardware.
void Fog_745768::FillConstant(unsigned char c) { memset(&m_tab, c, 64); vf020(0, 1); }

// 1.05 493670 Fog::GetTable: Gives a copy of the table.
void Fog_745768::GetTable(FogTable_105 *t) { *t = m_tab; }

// 1.05 493690 Fog::SetColorAndTable: Sets color and table.
void Fog_745768::SetColorAndTable(int a, FogTable_105 *t) { SetColor(a); SetTable(t); }
#endif
