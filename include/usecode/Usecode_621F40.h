#pragma once
#include "usecode/Usecode_5F0410.h"
void *operator new(unsigned);
struct Carry_D4a { char _0[0x108]; Carry_D4a(Slot_D4a); void ToggleSailing(Slot_D4a, int); };   // 61EB40
void __stdcall MovingSupport_DeleteByCarrier(Slot_D4a);
void __stdcall MovingSupport_AddRider(Slot_D4a, Slot_D4a);
void __stdcall MovingSupport_RemoveRider(Slot_D4a, Slot_D4a);
Carry_D4a *__stdcall MovingSupport_FindByCarrier(Slot_D4a);
extern int g_1333e80_D4a;
struct Use_D4a { Slot_D4a a, b; int c, d, e; void Usecode_ShipAppear(); void Usecode_TouchShip(); void Usecode_UseShip(); };
