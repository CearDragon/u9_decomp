// O11h 4AD970
struct ElemSlot_4AD860; struct V3_4AD860;
#include "combat/Arrows_4AD970.h"
ElemSlot_4AD860 __fastcall Object_CreateAt(unsigned short, V3_4AD860 *, int) { return ElemSlot_4AD860(); }
// O11h 4AA990
#include "debug/ProfilerTable.h"
void __cdecl MonoConsole_Printf(Con_4AA990 *, const char *, ...) {}
char g_buf_4AA990[2000];
void Con_4AA990::GotoXY(int, int) {}
// O11h 4AEA60
#include "world/MarkerPolygon_4AEA60.h"
V3_4AEA60::V3_4AEA60(float, float, float) {}
V3_4AEA60::V3_4AEA60(const V3_4AEA60 &) {}
V3_4AEA60 V3_4AEA60::operator-(const V3_4AEA60 &) const { return *this; }
float V3_4AEA60::Dot(const V3_4AEA60 &) const { return 0; }
// O11h 4AF030
#include "util/HashTable_4AF030.h"
extern "C" void *f711870_4AF030(const char *, const char *) { return 0; }
extern "C" int f711600_4AF030(void *) { return 0; }
extern "C" unsigned int f7116b0_4AF030(void *, unsigned int, unsigned int, void *) { return 0; }
extern "C" int f7113e0_4AF030(const char *, ...) { return 0; }
HList_4AF030::HList_4AF030() {}
HList_4AF030::~HList_4AF030() {}
void HList_4AF030::PushBack(HNodeB_4AF030 *) {}
HNode_4AF030::~HNode_4AF030() {}
// O11h 4B0500
#include "world/Item_4B0500.h"
Grid_4B0500 *g_851334_4B0500;
Reg_4B0500 *g_8515e8_4B0500;
Pair_4B0500::Pair_4B0500(const Pair_4B0500 &o) : v(o.v) {}
V3_4B0500::V3_4B0500(const V3_4B0500 &) {}
char Grid_4B0500::TestPlacement(int, V3_4B0500 *, Pair_4B0500, int, int) { return 0; }
int Reg_4B0500::CreateObject(unsigned short, unsigned short, Pt_4B0500, unsigned) { return 0; }
// O11h 4D8810
#include "light/LightManager_4D8810.h"
Hv3_4D8810 Col_4D8810::getv0c() { return Hv3_4D8810(); }
Hv3_4D8810::Hv3_4D8810(const Hv3_4D8810 &) {}
V3_4D8810::V3_4D8810(float, float, float) {}
Item2_4D8810 *Lst2_4D8810::First() { return 0; }
Item2_4D8810 *Lst2_4D8810::Next() { return 0; }
float Col_4D8810::getf24() { return 0; }
// O11h 4AEC60, 4AEE30
#include "world/MarkerPolygon_4AEC60.h"
int g_t_4AEC60, g_s_4AEC60;
Obj_4AEC60 *List_4AEC60::GetCurrent() { return 0; }
Obj_4AEC60 *List_4AEC60::Next() { return 0; }
Rec_4AEC60 *Cont_4AEC60::GetMarkerFace(int) { return 0; }
void List_4AEC60::Reset() {}
void Obj_4AD860::AddFlags(int) {}
struct V3_4AD860 * Obj_4AD860::GetPosition(struct V3_4AD860 *) { return 0; }
void ElemSlot_4AD860::snd(int, int) {}
int  __cdecl Arrows_GetQuiverCount_4AD710_2() { return 0; }
void ElemSlot_4AD860::AddReference(int) {}
int ElemSlot_4AD860::acquire(int) { return 0; }
int Npc_4AD860::GetObject_4F1D90() { return 0; }
void Slot_4B0500::AddReference(int) {}
int Slot_4B0500::acquire(int) { return 0; }
void Slot_4B0500::Release(int) {}
void Pt_4B0500::SetFromFloats(float const *) {}
void V3_4B0500::Add(struct V3_4B0500 const &) {}
void V3_4B0500::Scale(float) {}
void V3_4B0500::div(float) {}
float V3_4B0500::GetLength() { return 0; }
void Col_4D8810::GetColor(unsigned char *, unsigned char *, unsigned char *) {}
void Hv3_4D8810::nz() {}
// linkfix: unresolved, placeholder
V3_4B0500::V3_4B0500(struct Pt_4B0500 const &) {}
