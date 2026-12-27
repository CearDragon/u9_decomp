#include "ui/ContainerGump_7534F0.h"
extern "C" int __stdcall _imp__PtInRect(const void *, long, long) { return 0; }
#include "ui/ContainerGump_753448_2.h"
struct Pt3_5C9F60 { int x, y, z; Pt3_5C9F60(int *); Pt3_5C9F60(const Pt3_5C9F60 &); };
struct Ref2_5C9F60 { int v; void AddReference(int); };
struct Pn_5C9F60 { int GetElementForItem(Ref2_5C9F60); char IsElementEnabled(int); void EnableElement(int, int); void SignalItemTaken(ElemSlot, int, int); };
struct Q_C43 { void GetEquippedItem(int, ElemSlot *); void Equip(int, ElemSlot *, ElemSlot *); };
Pt3_5C9F60::Pt3_5C9F60(int *) {}
#if U9_VER >= 107
void ElemSlot::PlaceNear(Pt3_5C9F60) {}
#endif
void Q_C43::Equip(int, ElemSlot *, ElemSlot *) {}
void Q_C43::GetEquippedItem(int, ElemSlot *) {}
Q_C43 *Obj_C43::GetNpcRecord_4BF6A0() { return 0; }
int Obj_C43::AddItem(Obj_C43 *, char *, char) { return 0; }
void __fastcall Gold_SplitForAvatar(ElemSlot *, ElemSlot *) {}
void __fastcall Arrows_SplitForAvatar(ElemSlot *, ElemSlot *) {}
void Pn_5C9F60::SignalItemTaken(ElemSlot, int, int) {}
char Obj_C43::CanTakeItem(Obj_C43 *, char *) { return 0; }
void __fastcall Object_DeleteFromMap(Obj_C43 *, int) {}
Obj_C43 *Obj_C43::GetOutermostOwner() { return 0; }
int Pn_5C9F60::GetElementForItem(Ref2_5C9F60) { return 0; }
char Pn_5C9F60::IsElementEnabled(int) { return 0; }
void Pn_5C9F60::EnableElement(int, int) {}
void Ref2_5C9F60::AddReference(int) {}
extern "C" void free(void *) {}
struct Gfx_5CF760 { int x; };
Gfx_5CF760 *g_gfx_5CF760;
struct It_5CA480 { void MoveTo_5C5100(int, int); };
void It_5CA480::MoveTo_5C5100(int, int) {}
Base753::~Base753() {}
void BackpackGump::BackpackGump_OpenSpellbook() {}
void BackpackGump::BackpackGump_OpenJournal() {}
void BackpackGump::BackpackGump_OpenMap() {}
// linkfix: unresolved, placeholder
