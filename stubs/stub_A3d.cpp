#include "light/Light_4D42B0.h"
Hv3_4D5E60 &Hv3_4D5E60::operator=(const Hv3_4D5E60 &o) { x = o.x; return *this; }
Hv3_4D5E60::Hv3_4D5E60(float a, float b, float c) { x = a; y = b; z = c; }
Hv3_4D5E60::Hv3_4D5E60(const Hv3_4D5E60 &o) { x = o.x; }
void ElemSlot_4D42B0::Release(int) {}
int *ElemSlot_4D42B0::acquire(int) { return 0; }
int Ob51_4D4610::FindId(const char *) { return 0; }
Ob51_4D4610 *g_ad0f5c_4D4610;
int g_78a8f0_4D4610;
Ent_4D4610 g_tab_4D4610[4];
void Fw_4D42B0::ToMatrixTransposed(float *) {}
