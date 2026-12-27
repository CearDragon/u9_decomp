#include "ai/AI_Humanoid_7483E8.h"
struct Rec12b { unsigned short w; unsigned short p; unsigned lim; unsigned x; }; Rec12b g_4ad830tab[4];
struct S9fNpcT; struct S9fSnd { int PlayObjectSound(ElemSlot, unsigned char, int); }; S9fNpcT *g_S9fNpc; S9fSnd *g_S9fSnd;
int S9fSnd::PlayObjectSound(ElemSlot, unsigned char, int) { return 0; }
struct S9fObj { void MaskFlags(int); }; void S9fObj::MaskFlags(int) {}
int Ev0c::f4f41d0_S9f() { return 0; }
struct HObj { void doit(); }; void HObj::doit() {}
char g_str788bac[1], g_str788bbc[1];
struct Node_4BEB20; struct Hd_S9f; struct En_S9f;
struct Reg2_S9f { Hd_S9f *GetSlot(Node_4BEB20 *); }; Hd_S9f *Reg2_S9f::GetSlot(Node_4BEB20 *) { return 0; }
struct Hd_S9f { En_S9f *GetAppearance(Node_4BEB20 *); }; En_S9f *Hd_S9f::GetAppearance(Node_4BEB20 *) { return 0; }
struct V3q_S9f { float x, y, z; V3q_S9f() {} V3q_S9f(const V3q_S9f &); V3q_S9f(int, int, int); V3q_S9f &operator=(const V3q_S9f &); };
V3q_S9f::V3q_S9f(const V3q_S9f &) {}
V3q_S9f::V3q_S9f(int, int, int) {}
V3q_S9f &V3q_S9f::operator=(const V3q_S9f &) { return *this; }
struct Qt_S9f { float w; V3q_S9f v; Qt_S9f(); Qt_S9f(const Qt_S9f &); };
Qt_S9f::Qt_S9f() {}
Qt_S9f::Qt_S9f(const Qt_S9f &) {}
struct Grid_S9f { char TestPlacement(int, V3q_S9f *, Qt_S9f, int, int); };
char Grid_S9f::TestPlacement(int, V3q_S9f *, Qt_S9f, int, int) { return 0; }
Grid_S9f *g_Grid_S9f;
void EvBase::vs26(struct EvS) {}
