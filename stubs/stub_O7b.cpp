#include "combat/Arrow_Projectile_517480.h"
typedef V3_Arrow_Projectile V3AP;
NpcMgr_AP *g_npcs_AP;
Rec16_AP *g_types_AP;
int g_dt_AP;
V3AP::V3_Arrow_Projectile(const V3AP &) {}
V3AP::V3_Arrow_Projectile(int, int, int) {}
V3AP V3AP::operator-(const V3AP &) const { return *this; }
V3AP V3AP::operator+(const V3AP &) const { return *this; }
V3AP V3AP::operator*(float) const { return *this; }
void V3AP::Normalize() {}
float V3AP::GetLengthSquared() { return x; }
float V3AP::Dot(const V3AP &) const { return x; }
Q_AP::Q_AP() {}
void Q_AP::frommat(const float *) {}
void Q_AP::SetFromEulerVector(const V3AP &) {}
Q_AP __fastcall Quaternion_Multiply(const Q_AP &a, const Q_AP &) { return a; }
P3i_AP::P3i_AP(const V3AP *) {}
void M34_AP::TransformPointTo(const V3AP *, V3AP *) {}
V3AP *Node_AP::GetWorldPosition() { return 0; }
void Node_AP::SetPosition(const V3AP *) {}
void Node_AP::setrot(const Q_AP *) {}
Q_AP *Phys_AP::GetRotation() { return 0; }
Node_AP *Phys_AP::DetachElement(Node_AP *, char) { return 0; }
int Phys_AP::AttachElementTo(Node_AP *, Tri_AP *) { return 0; }
float Phys_AP::CastSphere(V3AP *, V3AP *, V3AP *, float, int) { return 0; }
Phys_AP *Item_AP::GetAppearance() { return 0; }
unsigned short Item_AP::GetAppearanceNumber() { return 0; }
void Item_AP::MaskFlags(int) {}
Phys_AP *ElemSlot::phys() { return 0; }
int ElemSlot::MoveToRotated(P3i_AP *, Q_AP *, int) { return 0; }
void ElemSlot::IgnoreCollisionWith(SlB_AP) {}
void SlB_AP::AddReference(int) {}
bool NpcMgr_AP::ArrowHit(Npc_AP *, ElemSlot, unsigned short, int) { return 0; }
void Rec16_AP::Usecode_SendEvent(int, Item_AP *, Item_AP *, int, int) {}
void __fastcall Arrow_ExplodeFire(ElemSlot, V3AP) {}
void __fastcall Arrow_ExplodeMana(ElemSlot, V3AP) {}
void __fastcall Object_DeleteFromMap(Item_AP *, int) {}
void __fastcall FadeOutItem_Start_4B2A20_3(ElemSlot, short, int, int, int, int) {}
void __fastcall FadeOutElement_Start(ElemSlot, Node_AP *, int, int) {}
bool __fastcall WeaponTable_CopyRecord_5B6170(unsigned short, WR_AP *) { return 0; }
int __fastcall WeaponTable_RandomDamage_5B63A0(int) { return 0; }
// ---- SoftwareRasterizer ----
#include "render/software/SoftwareRasterizer_74FE30.h"
#include "render/software/SoftwareRasterizer_5A2760.h"
Pt_O7b *g_free_O7b;
Pt_O7b g_tri_O7b[3];
Pt_O7b g_pool_O7b[4];
float g_magic_O7b;
struct N5_0074FE30 { N5_0074FE30 *next; int _4, _8; unsigned fl; void f452cb0(); void AdvanceTile(); void ClipToTileColumn(); };
N5_0074FE30 *g_s5_1336000, *g_s5_1336004, *g_s5_afc5d8, *g_s5_afc3d0;
N5_0074FE30 *g_s5_afc5dc[4], *g_s5_afc3d4[4];
int g_s5_12fc698, g_s5_12fc69c, g_s5_afc680, g_s5_131c6ac, g_s5_1336014, g_s5_993294;
void *g_s5_afc688;
char g_s5_afc68c;
// f452cb0: src/render/software/SoftPolygon_Loops.s
void N5_0074FE30::AdvanceTile() {}
void N5_0074FE30::ClipToTileColumn() {}
void __cdecl SoftTile_LoadBackground(void) {}
void __cdecl SoftTile_NextColumn(void) {}
void __cdecl SoftTile_CopyBackgroundToScreen(void) {}
void __cdecl SoftTile_CopyToScreen(void) {}
int *Arena_O7b::adv(int n) { return p + n; }
Arena_O7b g_arena_O7b;
Poly_O7b *g_tiles_O7b[4];
MatRef_O7b *g_mat_O7b;
int g_clipx_O7b, g_clipy_O7b;
float g_398_O7b, g_39c_O7b, g_3a0_O7b, g_3a4_O7b;
void __fastcall SoftRaster_ClipEdgeAtY(Pt_O7b *, Pt_O7b *, Pt_O7b *, int, int) {}
void __fastcall SoftRaster_ClipEdgeAtX(Pt_O7b *, Pt_O7b *, Pt_O7b *, int, int) {}
void Poly_O7b::SetupShadePacked(V2_O7b *, float *, float *, float *) {}
void Poly_O7b::SetupTexturePacked(V2_O7b *, float *, float *, float *) {}
void Poly_O7b::SetupShadeLarge(V2_O7b *, float *, float *, float *) {}
void Poly_O7b::SetupTextureLarge(V2_O7b *, float *, float *, float *) {}
