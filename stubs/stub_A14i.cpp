#include "sound/SoundManager_536C00.h"
struct V3_536C00;
V3_536C00 V3_536C00::operator-(const V3_536C00 &o) const { V3_536C00 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
struct Rec_536C00;
Rec_536C00 *g_Recs_536C00;
char s_nolist_536C00[] = "";
V3_536C00::V3_536C00(struct V3_536C00 const &) {}
void EvList_536C00::MoveAfter(struct EvNode_537670 *, struct EvNode_537670 *, struct EvNode_537670 *) {}
float V3_536C00::GetLengthSquared() { return 0; }
Src_536C00::~Src_536C00() {}
int Src_536C00::SetVolume(char) { return 0; }
unsigned char Snd_536C00::GetDistanceVolume(struct V3_536C00, struct V3_536C00) { return 0; }
int Src_536C00::GetPosition(struct V3_536C00 *) { return 0; }
void Src_536C00::UpdateStream() {}
unsigned char Snd_536C00::f7a0(struct V3_536C00, struct V3_536C00, int, int, int) { return 0; }
void EvtList_536C00::MoveAfter(struct EvtNode_5373A0 *, struct EvtNode_5373A0 *, struct EvtNode_5373A0 *) {}
void V3_536C00::AssignFromPoint(struct V3_536C00 const *) {}
struct V3_536C00 * Obj_536C00::GetPosition(struct V3_536C00 *) { return 0; }
struct V3_536C00 * Inner_536C00::GetPosition() { return 0; }
struct Inner_536C00 * Obj_536C00::GetAppearance() { return 0; }
char Tbl_536C00::GetCategoryRecord(char, struct R28_536C00 *) { return 0; }
char Src_536C00::GetDirectSoundBuffer(int *) { return 0; }
// linkfix: unresolved, placeholder
struct V3_536C00 & V3_536C00::operator=(struct V3_536C00 const &) { return *this; }
V3_536C00::V3_536C00(float,float,float) {}
void __cdecl Debug_Print_556480_7(char const *) {}
