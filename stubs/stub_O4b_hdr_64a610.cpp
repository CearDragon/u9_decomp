/* cls_stubs_O4b.cpp lines that need cls/hdr_64A610.h (split_stubs.py: the run's headers clash in one TU) */
#include "magic/SpellSummonUndead_64A610_2.h"
struct NpcMgr_SSU *g_Npc_SSU;
struct IV_SSU; struct Q_SSU;
void NpcMgr_SSU::FreezeNpc(int, int, int) {}
int NpcMgr_SSU::GetAI(int) { return 0; }
void SlotX_SSU::SetProperty(int, int) {}
void SlotI_SSU::AddReference(int) {}
struct Obj2_SSU * Obj_SSU::GetActorControl() { return 0; }
void Obj_SSU::AddFlags(int) {}
void Obj_SSU::GetAppearance() {}
void SlotX_SSU::AddReference(int) {}
void SlotX_SSU::Release(int) {}
struct Q_SSU * Obj_SSU::GetRotation(struct Q_SSU *) { return 0; }
IV_SSU::IV_SSU(struct V3_SSU *) {}
void V3_SSU::AssignFromPoint(struct IV_SSU *) {}
struct IV_SSU * Obj_SSU::GetPosition(struct IV_SSU *) { return 0; }
void SlotX_SSU::AssertValid() {}
ElemSlot __fastcall Object_CreateByType(unsigned short, IV_SSU *, Q_SSU *, int) { return *(ElemSlot *)0; }
