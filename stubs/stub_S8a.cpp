#include "ui/MonoConsole_4E2600.h"
void *g_hDev_4E5C40;
char g_buf_4E5C40[2000];
extern "C" int __stdcall _imp__DeviceIoControl(void *, unsigned long, void *, unsigned long, void *, unsigned long, unsigned long *, void *) { return 0; }
Item_4EA0D0 *g_List_4EA0D0;
Rec12_4EA0D0 *g_Recs_4EA0D0;
void Slot_4EA0D0::release(int) {}
Mgr_4F5830 *g_Mgr_4F5830;
char sReserved1_4F5830[11];
char sCombat1_4F5830[14];
void Mgr_4F5830::ShowTargetMarker(char, int) {}
void Mgr_4F5830::LockNextTarget() {}
void Obj_4F5830::Play(const char *, const char *, int) {}
Obj_4F5830 *Holder_4F5830::Find() { return 0; }
V3_501470::V3_501470(float, float, float) {}
V3_501470::V3_501470(const V3_501470 &) {}
V3_501470 &V3_501470::operator=(const V3_501470 &) { return *this; }
float V3_501470::Dot(const V3_501470 &) const { return 0; }
V3_501470 V3_501470::cross(const V3_501470 &) const { return *this; }
V3_501470 V3_501470::Times(float) const { return *this; }
V3_501470 V3_501470::Plus(const V3_501470 &) const { return *this; }
