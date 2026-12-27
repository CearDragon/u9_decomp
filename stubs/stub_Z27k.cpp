#include "world/HangingItem_5E6910.h"
extern "C" const char str_HI_a[] = "HangingItem";
extern "C" const char str_HI_b[] = "HangingItem";
StreamSaver_HI *g_saver_HI;
V4_HI::V4_HI() {}
Base_HI::Base_HI() {}
Base_HI::Base_HI(int) {}
Base_HI::~Base_HI() {}
void Base_HI::Run() {}
int Base_HI::Save(int) { return 0; }
int Base_HI::Load(int) { return 0; }
int Base_HI::vf010() { return 0; }
void Base_HI::vf014() {}
int Base_HI::vf018() { return 0; }
int Base_HI::vf01C() { return 0; }
int Base_HI::vf020() { return 0; }
int Base_HI::vf024() { return 0; }
int Base_HI::vf028() { return 0; }
void Base_HI::vf02C() {}
int Base_HI::vf030() { return 0; }
int Base_HI::vf034() { return 0; }
int Base_HI::vf038() { return 0; }
void Base_HI::vf03C(int) {}
int Base_HI::vf040() { return 0; }
int Base_HI::vf044(Obj_HI *) { return 0; }
int Base_HI::vf048() { return 0; }
int Base_HI::vf04C() { return 0; }
void Base_HI::vf050() {}
void Base_HI::SetName(const char *) {}
void Base_HI::SetRunMask(int) {}
HangingItem::~HangingItem() {}
Rec12_HI *g_Recs_HI;
int g_132077c;
int Slot_HI::getprop(int) { return 0; }
void Slot_HI::AssertValid() {}
int __fastcall HangingItem_DefaultSwing(unsigned) { return 0; }
int __fastcall HangingItem_DefaultTurn(unsigned) { return 0; }
T1_HI Obj_HI::GetRotation() { T1_HI t = {0, 0, 0, 0}; return t; }
V3b_HI &V3b_HI::operator=(const V3b_HI &) { return *this; }
Mat_HI::Mat_HI() {}
void V4_HI::ToMatrixTransposed(Mat_HI *) {}
void StreamSaver_HI::Write(void *, int, int, int) {}
void StreamSaver_HI::Read(void *, int, int, int) {}
