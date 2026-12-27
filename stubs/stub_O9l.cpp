#include "actor/Appearance_5A9000.h"
#include "render/directx7/DirectX7Rasterizer_5952A0.h"
int Sub3A8_5952A0::GetTexture(void *) { return 0; }
#include "render/software/SoftPolygon_5A4040.h"
Poly_O9l g_end_O9l;
Poly_O9l *g_rows_1336000, *g_rows_1336004;
int g_line_1336014;
Rec_O9l *g_recs_12fc6a8;
int g_count_131c6c4, g_clip_131c6ac, g_key_afc680, g_col_12fc698, g_afc5d4_O9l;
Poly_O9l *g_rows_afc3d0[64], *g_cols_afc5dc[64];
void Rec_O9l::SoftEdge_Set(int, u32, u32) {}
void Poly_O9l::StepShade(int) {}
float T_5A97B0::ComputeElementReach(struct N_5A6460 *) { return 0; }
float V3_5A97B0::GetLength() { return 0; }
void  __cdecl Game_ShowError(struct Glob_5AAF60 *,int,int,char const *,...) {}
void Mesh_5A6460::AppendDetailLevel(struct Mesh_5A6460 *) {}
void Mesh_5A6460::InitFromResource(int, int) {}
Mesh_5A6460::Mesh_5A6460() {}
char O_5A83D0::AddElement(struct N_5A6460 *) { return 0; }
N_5A6460::N_5A6460() {}
char * Cnt_5A6460::Load() { return 0; }
void Ref_5A6460::Set(int, int) {}
// linkfix: unresolved, placeholder
struct V3_5A97B0 V3_5A97B0::operator-(struct V3_5A97B0 const &) { return *(struct V3_5A97B0 *)0; }
struct V3_5A97B0 V3_5A97B0::operator/(float) { return *(struct V3_5A97B0 *)0; }
struct V3_5A97B0 V3_5A97B0::operator+(struct V3_5A97B0 const &) { return *(struct V3_5A97B0 *)0; }
struct V3_5A97B0 & V3_5A97B0::operator=(struct V3_5A97B0 const &) { return *this; }
