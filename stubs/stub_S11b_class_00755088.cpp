/* cls_stubs_S11b.cpp lines that need cls/LiftSupport.h (split_stubs.py: the run's headers clash in one TU) */
#include "movement/LiftSupport_755088.h"
void Obj_00755088::AddFlags(int) {}
int M_00755088::Build(struct ElemSlot, int) { return 0; }
unsigned short Obj_00755088::GetLinkNumber() { return 0; }
void Obj_00755088::MaskFlags(int) {}
void B_007550C0::vf010() {}   // this header declares the base without the arguments (LevitationSupport.h has them since N2d)
