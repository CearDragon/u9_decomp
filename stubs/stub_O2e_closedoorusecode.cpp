/* cls_stubs_O2e.cpp lines that need cls/CloseDoorUsecode.h (split_stubs.py: the run's headers clash in one TU) */
#include "usecode/CloseDoorUsecode_63C310.h"
Rec12_CDU *g_Recs_CDU;
Rec16_CDU *g_Recs16_CDU;
Ent_CDU g_tbl_CDU[7];
Snd_CDU *g_Snd_CDU;
Lk_CDU *g_Lk_CDU;
char g_strClose_CDU[6] = "Close";
Base_CloseDoorUsecode *__fastcall ItemMover_StartRotate(ElemSlot_CDU, V3_CDU *, int, float, float) { return 0; }
void ElemSlot_CDU::Release(int) {}
void Base_CloseDoorUsecode::SetName(char const *) {}
V3_CDU::V3_CDU(int, int, int) {}
void Obj_CDU::MaskFlags(int) {}
void ElemSlot_CDU::AssertValid() {}
void Snd_CDU::PlayObjectSound(struct ElemSlot_CDU, int, int) {}
ElemSlot_CDU::ElemSlot_CDU(struct ElemSlot_CDU const &) {}
int Lk_CDU::FindByName(char const *, int *) { return 0; }
float  __stdcall Door_GetClosedAngle(struct SlotI_CDU) { return 0; }
void  __fastcall Door_GetSwingAxis(struct V3_CDU *,struct Obj_CDU *) {}
void Q4_CDU::GetEulerTransposed(float *, float *, float *) {}
struct Q4_CDU * Obj_CDU::GetRotation(struct Q4_CDU *) { return 0; }
void Snd_CDU::StopObjectSound(struct SlotI_CDU) {}
void ElemSlot_CDU::AddReference(int) {}
// linkfix: unresolved, placeholder
int V3_CDU::operator==(struct V3_CDU const &) { return *(int *)0; }
