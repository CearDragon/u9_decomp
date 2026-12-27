#include "movement/NewItemMover_4B0920.h"
NewItemMover::~NewItemMover() {}
extern "C" char str_NIM_a[] = "NewItemMover";
Z140_NewItemMover::Z140_NewItemMover() {}
extern "C" char str_NIM_b[] = "NewItemMover";
extern "C" char str_NIM_c[] = "NewItemMover";
extern "C" char str_NIM_d[] = "NewItemMover";
Av_NIM *g_Av_NIM;
void Pt_NIM::init(const void *) {}
Pt_NIM *Obj_NIM::GetPosition(Pt_NIM *) { return 0; }
void W_NIM::AssignFromPoint(const Pt_NIM *) {}
W_NIM &W_NIM::operator=(const W_NIM &) { return *this; }
float W_NIM::GetLength() { return 0; }
void W_NIM::Scale(float) {}
void W_NIM::Set(int, int, int) {}
U_NIM::U_NIM(int) {}
int NewItemMover::Load(int) { return 0; }
