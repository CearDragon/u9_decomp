#include "activity/Misc.h"
void operator delete(void *); void *operator new(unsigned);
// 401020 MemoryBuffer::Free: Frees the memory of the buffer and clears its pointer.
void Buf_401020::Free() { if (p) { delete p; p = 0; } }
// 401110 MemoryBuffer::Reserve: Frees the old memory and allocates a buffer of the given size.
void Buf_401020::grow(int n) {
    if (n >= cap) { delete p; cap = n; p = new char[n]; a = 0; b = 0; }
}
// 4011D0 not named: Second animation callback of the activities (entry 0x15 of table 78F640); only looks the process up and does nothing with it.
void __fastcall f4011d0(int unused, int id, ElemSlot_401150 s, int extra) {
    if (id == -1) return;
    ProcessTable_Get(id);
}
// 401D90 ActivityBase::Perform: Called every frame while activity time remains; empty in the base.
void Empty_401D90::Perform() {}
// 401DB0 ActivityBase::OnMoveFailed: Called when a walk ended too far from its goal; empty in the base.
void Empty_401D90::OnMoveFailed() {}
// 401DC0 ActivityBase::OnAnimEnd: Called when the animation of the activity has ended; empty in the base.
void Empty_401D90::OnAnimEnd(int) {}
// 401DD0 ActivityBase::OnAnimEvent: Called for an event inside the animation of the activity; empty in the base.
void Empty_401D90::d(int, int) {}
// 402840 ActivityCoordinator::PostLoad: Empty; same slot as ActivityBase::OnLoaded.
void Empty_402840::PostLoad() {}
// 402850 ActivityCoordinator::StartActivity: Starts the next sub-activity when none is running; empty in the base.
void Empty_402840::StartActivity() {}
// 402860 ActivityCoordinator::UpdateRunning: Called every frame while a sub-activity runs; empty in the base.
void Empty_402840::UpdateRunning() {}
