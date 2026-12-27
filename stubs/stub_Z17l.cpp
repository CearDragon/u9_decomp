#include "activity/ActivityBeg.h"
Rec12_ActivityBeg *g_Recs;
int *g_ABeg_tbl;
char g_strActivityBeg[1];
Base_ActivityBeg::~Base_ActivityBeg() {}
ActivityBeg::~ActivityBeg() {}
void Base_ActivityBeg::vf064(Pos3_ActivityBeg, float, float) {}
void Base_ActivityBeg::vf004() {}
void Base_ActivityBeg::vf008() {}
void Base_ActivityBeg::vf00C() {}
void Base_ActivityBeg::vf010() {}
void Base_ActivityBeg::vf014() {}
void Base_ActivityBeg::vf018() {}
void Base_ActivityBeg::vf01C() {}
void Base_ActivityBeg::vf020() {}
void Base_ActivityBeg::vf024() {}
void Base_ActivityBeg::vf028() {}
void Base_ActivityBeg::vf02C() {}
void Base_ActivityBeg::vf030() {}
void Base_ActivityBeg::vf034() {}
void Base_ActivityBeg::vf038() {}
void Base_ActivityBeg::vf03C() {}
void Base_ActivityBeg::vf040() {}
void Base_ActivityBeg::vf044() {}
void Base_ActivityBeg::vf048() {}
void Base_ActivityBeg::vf04C() {}
void Base_ActivityBeg::vf050() {}
void Base_ActivityBeg::vf068() {}
void Base_ActivityBeg::vf06C() {}
void Base_ActivityBeg::vf070() {}
float g_ABeg_f98c, g_ABeg_f990, g_ABeg_f994;
float __stdcall Map_GetDistance(Pos3_ActivityBeg, Pos3_ActivityBeg) { return 0; }
void Base_ActivityBeg::Perform() {}
void Base_ActivityBeg::WindDown() {}
void Base_ActivityBeg::OnMoveFailed() {}
void Base_ActivityBeg::OnAnimEnd(int) {}
void Obj_ActivityBeg::Use(int) {}
struct Pos3_ActivityBeg * Obj_ActivityBeg::GetPosition(struct Pos3_ActivityBeg *) { return 0; }
void Slot_ActivityBeg::AssertValid() {}

Pos3_ActivityBeg Obj_ActivityBeg::GetPosition() { Pos3_ActivityBeg p; return p; }
