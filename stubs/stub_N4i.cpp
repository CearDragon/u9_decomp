#include "combat/SkeletonReform_524B80.h"
struct Snd; struct Lk; struct AvatarCls; struct Rec16_525E10;
Snd *g_snd_525E10;
Lk *g_lk_525E10;
char g_autouse_525E10[9];
AvatarCls *g_av_525E10;
Rec16_525E10 *g_recs16_525E10;
struct Rec16_525E10 { char _p[16]; void Usecode_SendEvent(int, Obj_524B80 *, int, int, int); };
void Rec16_525E10::Usecode_SendEvent(int, Obj_524B80 *, int, int, int) {}
struct ElemSlot { int v; int *acquire(Obj_524B80 *); };
int *ElemSlot::acquire(Obj_524B80 *) { return 0; }
void Slot_524B80::snd(int, int) {}
