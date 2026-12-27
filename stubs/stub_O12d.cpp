#include "actor/NpcManager_4F7610.h"
#include "combat/StrikeZoneDebug_4F5720.h"
// O12d stubs
#include "effects/EffectListNode_5168D0.h"
NodeBase_5168D0::~NodeBase_5168D0() {}
// 4F7610
struct Reg_4F72F0; Reg_4F72F0 *g_Reg_4F72F0;
// 5342C0 (names in O12d_5342C0.h clash with others here: only the one constructor)
struct Quat_5342C0 { float w; float v[3]; Quat_5342C0(); };
Quat_5342C0::Quat_5342C0() {}
void List_SZD::RemoveAndDelete(struct Node_SZD *, int) {}
struct Hd_4F72F0 * Reg_4F72F0::GetSlot(struct Rec2_4F72F0 *) { return 0; }
void Slot_5168D0::Release(int) {}
void Inst_5168D0::Stop_5147A0(char, char) {}
