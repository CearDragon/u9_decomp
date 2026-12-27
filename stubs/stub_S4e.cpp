#include "effects/Effect_60C300.h"
Rec12_60C300 *g_Recs;
V3_60C300 Obj_60C300::GetPosition() { V3_60C300 r; r.x = r.y = r.z = 0; return r; }
V3_60C300::V3_60C300(const V3_60C300 &o) { x = o.x; y = o.y; z = o.z; }
void ElemSlot_60C300::Release(int) {}
ElemSlot_60C300::ElemSlot_60C300(struct ElemSlot_60C300 const &) {}
void V3_60C300::AssignFromPoint(struct V3_60C300 const &) {}
void ElemSlot_60C300::AssertValid() {}
// linkfix: unresolved, placeholder
int __fastcall Effect_Build(int,int,struct ElemSlot_60C300,struct V3_60C300,struct ElemSlot_60C300,struct V3_60C300,int,int,int,int,int,int,int,int,int,int,int,int) { return *(int *)0; }
