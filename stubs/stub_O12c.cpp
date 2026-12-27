#include "io/MemoryMappedFile_4E14C0.h"
#include "actor/Npc_4E9BA0.h"
#include "mesh/MeshHandle.h"
#include "world/GameObject_4BE9D0.h"
#include "math/Quat_4B1D00.h"
Rec12_O12c9BA0 *g_Recs_O12c9BA0;
Npc_O12c9BA0 *g_npc_O12c9BA0;
Res_O12c3980 g_tab_O12c3980[8000];
Reg_O12c9D0 *g_reg_O12c9D0;
Pool_O12c9D0 *g_pool_O12c9D0;
int g_mode_O12c9D0;
Root_O12c9D0 *g_root_O12c9D0;
V3_O12c1D00 g_axisZ_O12c1D00;
V3_O12c1D00 g_axisX_O12c1D00;
V3_O12c1D00 V3_O12c1D00::operator-() const { return *this; }
Quat_O12c1D00 __fastcall Quaternion_Multiply(const Quat_O12c1D00 &a, const Quat_O12c1D00 &) { return a; }
V3_O12c1D00::V3_O12c1D00(const V3_O12c1D00 &o) { x = o.x; y = o.y; z = o.z; }
V3_O12c1D00 &V3_O12c1D00::operator=(const V3_O12c1D00 &o) { x = o.x; y = o.y; z = o.z; return *this; }
Quat_O12c1D00::Quat_O12c1D00(const V3_O12c1D00 &a, float b) : v(a) { w = b; }
int __fastcall Npc_GetObject_4F1DE0_4(int i) { return i; }
extern "C" int __stdcall _imp__FlushViewOfFile(const void *, unsigned long) { return 0; }
#include "actor/Npc_4B3BD0.h"
Tbl_O12c3BD0 *g_tbl_O12c3BD0;
struct Npc_O12c3BD0 * Obj_O12c3BD0::GetActorControl() { return 0; }
void Ent_O12c9D0::SetAlpha(int) {}
struct Ent_O12c9D0 * Grp_O12c9D0::GetAppearance(struct Obj_O12c830 *) { return 0; }
struct Grp_O12c9D0 * Reg_O12c9D0::GetSlot(struct Obj_O12c830 *) { return 0; }
void Body_O12c9D0::AttachObject(struct Obj_O12c830 *) {}
struct Body_O12c9D0 * Pool_O12c9D0::AddBody(int) { return 0; }
int Ref_O12c9D0::GetAppearance(struct Obj_O12c830 *) { return 0; }
void Body_O12c9D0::ReleaseHandle() {}
struct Ref_O12c9D0 * Reg_O12c9D0::FindSlot(struct Obj_O12c830 *) { return 0; }
int Map_O12c14C0::own000(int, int, int, class Map_O12c14C0 *) { return 0; }
void VB_O12c14C0::vf058() {}
char VB_O12c14C0::vf050(int) { return 0; }
char VB_O12c14C0::vf04C(int, int) { return 0; }
char VB_O12c14C0::vf048(int, int, int) { return 0; }
int VB_O12c14C0::vf044(void *) { return 0; }
int VB_O12c14C0::vf040(int, int, int) { return 0; }
int VB_O12c14C0::vf03C(int) { return 0; }
short VB_O12c14C0::vf038(int) { return 0; }
char VB_O12c14C0::vf034(int) { return 0; }
char * VB_O12c14C0::vf030(char *, int, int) { return 0; }
int VB_O12c14C0::vf02C(void *, int, int) { return 0; }
void VB_O12c14C0::vf028(char, int) {}
void VB_O12c14C0::vf024(short, int) {}
void VB_O12c14C0::vf020(int, int) {}
int VB_O12c14C0::vf01C(void *, int, int) { return 0; }
int VB_O12c14C0::vf018() { return 0; }
int VB_O12c14C0::vf014() { return 0; }
int VB_O12c14C0::vf010(int, int) { return 0; }
int VB_O12c14C0::vf00C() { return 0; }
void VB_O12c14C0::vf008() {}
void VB_O12c14C0::vf004() {}
char VB_O12c14C0::vf000(char const *, unsigned long, unsigned long, unsigned long, unsigned long) { return 0; }
char Map_O12c14C0::vf000(char const *, unsigned long, unsigned long, unsigned long, unsigned long) { return 0; }
void Map_O12c14C0::vf008() {}
int Map_O12c14C0::vf010(int, int) { return 0; }
int Map_O12c14C0::vf01C(void *, int, int) { return 0; }
int Map_O12c14C0::vf02C(void *, int, int) { return 0; }
char * Map_O12c14C0::vf030(char *, int, int) { return 0; }
int Map_O12c14C0::vf040(int, int, int) { return 0; }
struct Npc_O12c9BA0 * Obj_O12c9BA0::GetActorControl() { return 0; }
void Obj_O12c9BA0::SetScale(struct V3_O12c9BA0 const &, int) {}
void Slot_O12c9BA0::AssertValid() {}
unsigned int Slot_O12c9BA0::prop(int) { return 0; }
int * Slot_O12c9BA0::acquire(int) { return 0; }
void Slot_O12c9BA0::Release(int) {}
// linkfix: unresolved, placeholder
struct V3_O12c9BA0 & V3_O12c9BA0::operator*=(float) { return *this; }
