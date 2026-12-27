#include "ai/AI_Pirate_5044F0.h"
#include "ui/GumpBitmap_74B6B8.h"
#include "ui/GumpBitmap_5083F0.h"
#include "ai/AI_SlasherDemon_5276C0.h"
struct BMgr_0074B6B8;
struct Rec_5072E0; Rec_5072E0 *g_Recs_5072E0;
extern "C" { unsigned long (__stdcall *g_GetTickCount_5276C0)(void); }
Spell_528800 **g_Spells_528800;
Avatar_528800 *g_avatar_528800;
char g_Tbl_528800[4];
void List12_528800::PushBack(SpellNode_528800 *) {}
int ES_5276C0::getprop(int) { return 0; }
struct SpellNode_528D40 { virtual ~SpellNode_528D40(); }; SpellNode_528D40::~SpellNode_528D40() {}
P3_5276C0 Obj_5276C0::GetPosition() { P3_5276C0 p; return p; }
Base_528800::~Base_528800() {}
Base_528800::Base_528800(int) {}
List12_528800::List12_528800() {}
List12_528800::~List12_528800() {}
struct PtI_528800 : V3_5276C0 { PtI_528800 *Vector3(int, int, int); }; PtI_528800 *PtI_528800::Vector3(int, int, int) { return this; }
#include "ai/AI_SlasherDemon_528FE0.h"
Av_528FE0 *g_Av_528FE0;
Clk_528FE0 *g_Clk_528FE0;
int g_74cc60_528FE0;
float g_84f0c8_528FE0[1];
ES_528FE0 __fastcall Object_CreateAt_413810(int, const P3_528FE0 &, int) { return ES_528FE0(); }
P3_528FE0 Obj_528FE0::GetPosition() { P3_528FE0 p; return p; }
V3_528FE0 V3_528FE0::operator-(const V3_528FE0 &) { return *this; }
V3_528FE0 V3_528FE0::Times(float) { return *this; }
V3_528FE0::V3_528FE0(const V3_528FE0 &) {}
V3_528FE0::V3_528FE0(int, int, int) {}
float V3_528FE0::GetLength() { return 0; }
void V3_528FE0::Subtract(const V3_528FE0 &) {}
void V3_528FE0::Assign(const V3_528FE0 &) {}
void V3_528FE0::AssignFromPoint(const P3_528FE0 &) {}
void V3_528FE0::m38a0(const V3_528FE0 &) {}
Obj_528FE0 *Av_528FE0::Avatar_GetObject() { return 0; }
void Row_528FE0::CopyFrom(float *) {}
void ES_528FE0::AddReference(int) {}
void ES_528FE0::AssertValid() {}
int ES_528FE0::MoveOrPushTo(P3_528FE0 *, int, int) { return 0; }
P3_528FE0::P3_528FE0(const float *) {}
void __fastcall CombatMult_CopyKindRow_449FD0(int, Row_528FE0 *) {}
void __fastcall Object_DeleteFromMap_4C4DE0_3(int, int) {}
void C_528FE0::PlaySound_43FD30(int) {}
void __fastcall Effect_SpawnSpellObjectToObject(void *, int, ES_528FE0, ES_528FE0, int, int, int, int) {}
struct V3u_528FE0 { float x, y, z; const float *Vector3(int, int, int); }; const float *V3u_528FE0::Vector3(int, int, int) { return &x; }
#include "effects/Poof_511AA0.h"
Em_Poof1 *g_Ems_Poof1;
Tot_Poof1 *g_Tot_Poof1;
void Slot_Poof1::Release(int) {}
Em_Poof1 *f5126b0_Poof1() { return 0; }
void Em_Poof1::Load(int) {}
Eff_Poof1 *g_Effs_Poof1[1024];
Lnk_Poof1 *g_Lnk_Poof1;
int g_NEff_Poof1;
Eff_Poof1::Eff_Poof1() {}
Lnk_Poof1::Lnk_Poof1() {}
char Eff_Poof1::IsActive() { return 0; }
void Eff_Poof1::Load(int) {}
struct Mat_529C30 { Mat_529C30(); float f[12]; void SetIdentity(); void Rotate(int, float); };
struct V_529C30 { float x, y, z; void Scale_5B3980(float); void Add_5B38A0(V_529C30 *); void AssignFromPoint(void *); };
extern const float g_rad_529C30 = 0.0174532924f;
Mat_529C30::Mat_529C30() {}
void Mat_529C30::SetIdentity() {}
void Mat_529C30::Rotate(int, float) {}
void V_529C30::Scale_5B3980(float) {}
void V_529C30::Add_5B38A0(V_529C30 *) {}
void V_529C30::AssignFromPoint(void *) {}
struct L_528BF0 { L_528BF0(); ~L_528BF0(); int a; void *head; int c; void DeleteAll(); };
struct E_528BF0 { int v; void Release(int); };
void __fastcall Object_DeleteFromMap_4C4DE0_2(int, int) {}
L_528BF0::~L_528BF0() {}
void L_528BF0::DeleteAll() {}
void E_528BF0::Release(int) {}
#include "world/ActiveChunk_74CE40.h"
Cat_CE40 g_cat_CE40; R1334_CE40 *g_1334_CE40; R15E8_CE40 *g_15E8_CE40; Snd_CE40 *g_snd_CE40; W_CE40 *g_w_CE40;
int g_sndOn_CE40, g_mode_CE40;
Obj_CE40::~Obj_CE40() {}
Base_CE40::~Base_CE40() {}
void Cat_CE40::GetGroundLight(int *, int *, int *) {}
void Spr_CE40::RemoveBody(void *, int) {}
void Scn_CE40::RemoveModel(Obj_CE40 *) {}
int Snd_CE40::RemovePlacedSound(int) { return 0; }
void W_CE40::SpawnForCell(int, int) {}
int MapA_CE40::Get(unsigned *) { return 0; }
Assoc_CE40 *MapA_CE40::GetAssocAt(unsigned *, unsigned *) { return 0; }
int MapA_CE40::Lookup(unsigned *, int *) { return 0; }
int MapA_CE40::RemoveKey(unsigned *) { return 0; }
Assoc_CE40 *MapB_CE40::GetAssocAt(unsigned *, unsigned *) { return 0; }
int MapB_CE40::Lookup(unsigned *, int *) { return 0; }
int MapB_CE40::RemoveKey(unsigned *) { return 0; }
int Cache_CE40::Add(unsigned *, int, int) { return 0; }
void Cache_CE40::Touch(LNode_CE40 *) {}
int Cache_CE40::Remove_52BC30(unsigned *, int) { return 0; }
#include "ui/GumpRenderer_5088B0.h"
Bm_508ED0 *g_Bm_508ED0;
void TexMgr64_O1d::FreeMemoryBitmap(__int64) {}
void * BMgr_0074B6B8::GetMemoryBitmap(int) { return 0; }
struct Br_508ED0 * Bm_508ED0::GetHeader(int) { return 0; }
V3_5276C0::V3_5276C0(float, float, float) {}
void P3_5276C0::AssignFromPoint(struct P3_5276C0 const &) {}
struct Obj_5276C0 * Avatar_528800::Avatar_GetObject() { return 0; }
int * ES_5276C0::acquire(int) { return 0; }
struct Obj_5276C0 * Holder_528800::Find() { return 0; }
void Row_528800::CopyFrom(void *) {}
struct Ob2_5072E0 * Ob_5072E0::GetActorControl() { return 0; }
void Slot_5072E0::AssertValid() {}
void Slot_5072E0::AddReference(int) {}
void Slot_5072E0::Release(int) {}
float * HR_5072E0::GetRotation(float *) { return 0; }
Pt_5072E0::Pt_5072E0(float const *) {}
float * L1_5072E0::GetCornerPosition(float *) { return 0; }
void In_5072E0::UpdatePose(int, int) {}
struct In_5072E0 * HR_5072E0::GetAppearance() { return 0; }
struct HR_5072E0 * Holder_5072E0::Find() { return 0; }
// linkfix: unresolved, placeholder
struct Slot_5072E0 __fastcall Object_CreateByType(int,struct Pt_5072E0 *,float *,int) { return *(struct Slot_5072E0 *)0; }
void __fastcall MarkerPolygon_FindFirstInObject(struct L1_5072E0 *,struct HR_5072E0 *,int,int) {}
