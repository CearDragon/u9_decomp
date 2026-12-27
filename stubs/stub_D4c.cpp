#include "usecode/Usecode_6351F0.h"
#include "usecode/Usecode_637890.h"
#include "usecode/Usecode_639470.h"
Rec_D4c *g_Recs_D4c;
Trig_D4c *g_Trig_D4c;
NpcMgr_D4c *g_Npcs_D4c;
P3_D4c::P3_D4c(const V3_D4c &) {}
void P3_D4c::SetFromFloats(const V3_D4c &) {}
void P3n_D4c::operator=(const V3_D4c &) {}
V3_D4c::V3_D4c(const V3_D4c &) {}
V3_D4c::V3_D4c(int, int, int) {}
V3_D4c::V3_D4c(const P3_D4c &) {}
V3_D4c &V3_D4c::operator=(const V3_D4c &) { return *this; }
V3_D4c V3_D4c::operator+(const V3_D4c &) const { return *this; }
V3_D4c V3_D4c::operator*(const Qr_D4c &) const { return *this; }
Hm_D4c::Hm_D4c() {}
void Hm_D4c::xf(const V3_D4c *, V3_D4c *) {}
Q_D4c::Q_D4c() {}
void Q_D4c::SetYaw(float) {}
void Q_D4c::ToMatrixTransposed_Copy2(Hm_D4c *) {}
void Q_D4c::fromAxis(const V3_D4c &, float) {}
Q_D4c __fastcall Quaternion_Multiply(const Q_D4c &a, const Q_D4c &) { return a; }
void Get_D4c::UpdatePose(int, int) {}
P3_D4c *Obj_D4c::GetPosition(P3_D4c *p) { return p; }
P3_D4c Obj_D4c::pos() { P3_D4c p; return p; }
void Obj_D4c::GetRotation(Qr_D4c *) {}
Qr_D4c Obj_D4c::rot() { Qr_D4c q; q.w = 0; return q; }
unsigned short Obj_D4c::cond() { return 0; }
void Obj_D4c::setCond(unsigned short) {}
void Obj_D4c::AddFlags(int) {}
void Obj_D4c::MaskFlags(int) {}
Get_D4c *Obj_D4c::GetAppearance() { return 0; }
Npc_D4c *Obj_D4c::GetNpcRecord() { return 0; }
void Trig_D4c::Trigger_RunScript(Obj_D4c *, int, int) {}
SlotN_D4c::SlotN_D4c(const SlotN_D4c &) throw() {}
void SlotN_D4c::AssertValid() {}
int SlotN_D4c::RotateTo(Q_D4c *, int) { return 0; }
P3_D4c SlotN_D4c::GetPointAlongLine(P3_D4c *p, P3_D4c *, int) { return *p; }
int SlotN_D4c::PlaceAlongLine(P3_D4c *, P3_D4c *, int) { return 0; }
Slot_D4c::Slot_D4c(const Slot_D4c &) {}
Slot_D4c &Slot_D4c::ObjectRef_Assign(const Slot_D4c &) { return *this; }
void Slot_D4c::Release(int) {}
int Slot_D4c::acquire(Obj_D4c *) { return 0; }
void Slot_D4c::AddReference(int) {}
void Slot_D4c::AssertValid() {}
void Slot_D4c::snd(int, int) {}
int Slot_D4c::MoveToRotated(P3_D4c *, Qr_D4c *, int) { return 0; }
void Slot2_D4c::AssertValid() {}
int Fill_D4c::CollectByLinkNear(Obj_D4c **, int, P3_D4c *, int, unsigned) { return 0; }
void Proc_D4c::SetName(const char *) {}
Proc_D4c *__fastcall ItemMover_StartMove(SlotN_D4c, P3_D4c *, int, float) { return 0; }
Proc_D4c *__fastcall ItemMover_StartRotate(Slot_D4c, const V3_D4c &, int, float, int) { return 0; }
Slot_D4c __fastcall Object_CreateAt(int, P3n_D4c *, int) { Slot_D4c s; return s; }
Slot_D4c __fastcall Object_CreateByType(int, P3_D4c *, Qr_D4c *, int) { Slot_D4c s; return s; }
V3_D4c L_D4c::GetCornerPosition() { V3_D4c v; return v; }
L_D4c *__fastcall MarkerPolygon_FindFirstInObject(L_D4c *l, Obj_D4c *, int, int) { return l; }
UP_D4c::UP_D4c(Use_D4c *) {}
UP_D4c::~UP_D4c() {}
void UP_D4c::SetName(const char *) {}
void UP_D4c::SetRunMask(int) {}
Globe_D4c::~Globe_D4c() {}
Txt_D4c::~Txt_D4c() {}
char *Txt_D4c::GetText() { return 0; }
Txt_D4c *__fastcall MiscText_Get(int, const char *) { return 0; }
Npc_D4c *NpcMgr_D4c::GetAI(int) { return 0; }
void NpcMgr_D4c::poison(Npc_D4c *, int) {}
void __fastcall Subtitle_ShowReplacing(Obj_D4c *, const char *, const char *, int, int) {}
Rot_D4c::Rot_D4c(Slot_D4c, Slot_D4c, V3_D4c, const char *) {}
struct TxtA_D4c { ~TxtA_D4c(); void operator delete(void *); };
struct TxtB_D4c { ~TxtB_D4c(); void operator delete(void *); };
TxtA_D4c::~TxtA_D4c() {}
TxtB_D4c::~TxtB_D4c() {}
void TxtA_D4c::operator delete(void *) {}
void TxtB_D4c::operator delete(void *) {}
