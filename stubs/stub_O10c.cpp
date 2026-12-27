extern "C" int __stdcall _imp__SetRect(int,int,int,int,int) { return 0; }
#include "world/Item_44CB20_2.h"
Rec12_O10c *g_Recs_O10c;
T16_O10c *g_T16_O10c;
Om_O10c *g_Om_O10c;
Av_O10c *g_Av_O10c;
Cfg_O10c *g_Cfg_O10c;
Npcs_O10c *g_Npcs_O10c;
V3_O10c g_v3_O10c;
V3_O10c::V3_O10c(const V3_O10c &) {}
Q_O10c::Q_O10c() {}
P3_O10c *Obj_O10c::GetPosition(P3_O10c *) { return 0; }
V3_O10c *Obj_O10c::GetWorldCenter(V3_O10c *) { return 0; }
Q_O10c *Obj_O10c::GetRotation(char *) { return 0; }
Inst_O10c *Obj_O10c::GetAppearance() { return 0; }
Hold_O10c *Obj_O10c::GetNpcRecord_4BF6A0() { return 0; }
Big_O10c *Es_O10c::GetCollisionBody() { return 0; }
Gm_O10c *Om_O10c::GetRoot() { return 0; }
NpcRec_O10c *Npcs_O10c::GetAI(int) { return 0; }
void Es_O10c::Release(int) {}
void Es_O10c::AssertValid() {}
void Es_O10c::AddReference(int) {}
int Es_O10c::acquire(int) { return 0; }
Es_O10c::Es_O10c(const Es_O10c &) {}
V3_O10c::V3_O10c(const P3_O10c *) {}
V3_O10c *V3_O10c::Assign(const V3_O10c *) { return 0; }
#include "debug/DebugDrawList_449BA0.h"
V3_449BA0 V3_449BA0::plus(const V3_449BA0 &o) { return o; }
Hmtx_449BA0::Hmtx_449BA0() {}
void V3_449BA0::Add(const V3_449BA0 &) {}
void V3_449BA0::Set(float, float, float) {}
void V3_449BA0::sc2(float) {}
float V3_449BA0::GetLength() { return 0; }
void Hmtx_449BA0::TransformPointTo(float *, V3_449BA0 *) {}
void Hmtx_449BA0::Rotate(int, float) {}
void Hmtx_449BA0::SetIdentity() {}
extern "C" int __stdcall _imp__lstrcmpiA(const char *, const char *) { return 0; }
extern struct Node_O10c *g_head_O10c; struct Node_O10c *g_head_O10c;
int Es_O10c::getprop(int) { return 0; }
int Es_O10c::MoveToRotated(struct P3_O10c *, struct Q_O10c *, int) { return 0; }
void Obj_O10c::WakePhysics() {}
float Big_O10c::CastSphere(struct V3_O10c *, struct V3_O10c *, struct V3_O10c *, float, int) { return 0; }
int Av_O10c::Avatar_GetObject() { return 0; }
void  __fastcall Item_FinishDrop(char,struct Es_O10c,char,struct V3_O10c) {}
int Es_O10c::PlaceNearPoint(struct P3_O10c *) { return 0; }
int Es_O10c::MoveTo_4C3C10(struct P3_O10c *, int) { return 0; }
int  __fastcall Map_CollectDropSurfaces(struct Obj_O10c * *,int,int,struct P3_O10c *) { return 0; }
char  __fastcall Item_StoreInInterface(struct Es_O10c *) { return 0; }
void P6_O10c::StoreItem(struct Es_O10c *) {}
char P6_O10c::CanHold(struct Es_O10c) { return 0; }
void * Pnl_O10c::GetElement(int) { return 0; }
char Pnl_O10c::IsElementEnabled(int) { return 0; }
void Es_O10c::snd(int, int) {}
void Hold_O10c::Equip(int, struct Es_O10c *, struct Es_O10c *) {}
void Hold_O10c::GetEquippedItem(int, struct Es_O10c *) {}
int Obj_O10c::AddItem(struct Obj_O10c *, char *, int) { return 0; }
void  __fastcall Gold_SplitForAvatar(struct Es_O10c *,struct Es_O10c *) {}
void  __fastcall Arrows_SplitForAvatar(struct Es_O10c *,struct Es_O10c *) {}
void Obj_O10c::AddFlags(int) {}
int Obj_O10c::RemoveFromContainerTo(int, struct P3_O10c, int) { return 0; }
int Obj_O10c::NextSibling() { return 0; }
int Obj_O10c::FirstChild() { return 0; }
void P3_O10c::SetFromFloats(struct V3_O10c const *) {}
