#include "mesh/Mesh_578CA0.h"
#include "movement/UAMovementCon_583C60.h"
#include "game/DestroyGlobal.h"
#include "render/directx6/DirectX6Rasterizer_58BFF0.h"
#include "render/glide/Glide_59F2C0.h"
#include "render/glide/Glide_5A17B0.h"
#include "render/software/SoftwareRasterizer_5A20E0.h"
#include "mesh/ModelTree_5A4660.h"
V3_578CA0_D3c::V3_578CA0_D3c(int, int, int) {}
V3_578CA0_D3c &V3_578CA0_D3c::operator=(const V3_578CA0_D3c &) { return *this; }
V3_578CA0_D3c V3_578CA0_D3c::operator-(const V3_578CA0_D3c &) { return V3_578CA0_D3c(); }
V3_578CA0_D3c V3_578CA0_D3c::operator+(const V3_578CA0_D3c &) { return V3_578CA0_D3c(); }
V3_578CA0_D3c V3_578CA0_D3c::operator*(float) { return V3_578CA0_D3c(); }
void V3_578CA0_D3c::operator+=(const V3_578CA0_D3c &) {}
V3_578CA0_D3c V3_578CA0_D3c::cross(const V3_578CA0_D3c *) { return V3_578CA0_D3c(); }
float V3_578CA0_D3c::Dot(const V3_578CA0_D3c &) { return 0; }
float V3_578CA0_D3c::GetLength() { return 0; }
void Face_578CA0_D3c::ComputePlane() {}
void Con_583C60_D3c::Open_4E5A40() {}
void Con_583C60_D3c::Clear_4E5B00() {}
void Con_583C60_D3c::GotoXY(int, int) {}
void Con_583C60_D3c::Close_4E5AB0() {}
int __cdecl MonoConsole_Printf(Con_583C60_D3c *, const char *, ...) { return 0; }
Con_583C60_D3c g_con_ae9118_D3c;
extern "C" int __cdecl f711870_D3c(const char *, const char *) { return 0; }
extern "C" int __cdecl f712c50_D3c(int, const char *, ...) { return 0; }
extern "C" int __cdecl f711600_D3c(int) { return 0; }
char s_795080_D3c[4];
char s_795084_D3c[16];
char s_795094_D3c[4];
void Mov_585100_D3c::PlayFile(int) {}
int __fastcall Movie_Play(int, void (__cdecl *)()) { return 0; }
Dd_58BFF0_D3c *g_dd_af4148_D3c;
void __fastcall DirectX6_ReportError_5917A0_3(long) {}
void Game_ShowError(Ev_58BFF0_D3c *, int, int, const char *, ...) {}
Ev_58BFF0_D3c *g_Ev_D3c;
char s_79B4E4_D3c[28];
Pal_D3c *g_pal_1326364_D3c;
void (__stdcall *g_grConstantColorValue_D3c)(unsigned);
void (__stdcall *g_grDrawPoint_D3c)(const void *);
bool g_afc38c_D3c;
extern "C" int __stdcall _imp__GetUpdateRect(int, void *, int) { return 0; }
void Glide_5A19C0_D3c::Unload() {}
void Mtx_5A20E0_D3c::TransformPointTo(const V3_5A20E0_D3c *, V3_5A20E0_D3c *) {}
void __fastcall SoftTile_SetTargetSize_5181F0(int, int) {}
void __fastcall SoftTile_SetBackgroundSize_519030(int, int) {}
void __fastcall SoftTile_SetPixelDoubling_518FB0(int, int) {}
void __fastcall SoftTile_SetBytesPerPixel_518EC0(int) {}
int g_131c6c0_D3c;
int g_afc3d0_D3c[31];
int g_afc5d8_D3c[41];
int g_afc3ac_D3c;
float g_afc3a8_D3c;
Pt_5A3180_D3c *g_afc450_D3c;
Pt_5A3180_D3c g_afc454_D3c[3];
void Soft_5A20E0_D3c::EmitTriangle(float *, float *, float *) {}
V3_5A4660_D3c::V3_5A4660_D3c(float, float, float) {}
V3_5A4660_D3c::V3_5A4660_D3c(const V3_5A4660_D3c &) {}
void V3_5A4660_D3c::Set(float, float, float) {}
V3_5A4660_D3c &V3_5A4660_D3c::operator=(const V3_5A4660_D3c &) { return *this; }
V3_5A4660_D3c V3_5A4660_D3c::operator-(const V3_5A4660_D3c &) const { return *this; }
V3_5A4660_D3c V3_5A4660_D3c::operator+(const V3_5A4660_D3c &) const { return *this; }
V3_5A4660_D3c V3_5A4660_D3c::operator*(float) const { return *this; }
V3_5A4660_D3c V3_5A4660_D3c::operator/(float) const { return *this; }
void V3_5A4660_D3c::operator+=(const V3_5A4660_D3c &) {}
void V3_5A4660_D3c::operator*=(float) {}
V3_5A4660_D3c V3_5A4660_D3c::cross(const V3_5A4660_D3c *) const { return *this; }
float V3_5A4660_D3c::Dot(const V3_5A4660_D3c &) const { return 0; }
float V3_5A4660_D3c::GetLength() const { return 0; }
void V3_5A4660_D3c::Normalize() {}
Hm_5A4660_D3c::Hm_5A4660_D3c() {}
void Hm_5A4660_D3c::SetScaleXYZ(float, float, float) {}
void Hm_5A4660_D3c::SetPosition(const V3_5A4660_D3c *) {}
void Hm_5A4660_D3c::TransformPointTo(const V3_5A4660_D3c *, V3_5A4660_D3c *) {}
void __fastcall Matrix34_Multiply(const Hm_5A4660_D3c *, const Hm_5A4660_D3c *, Hm_5A4660_D3c *) {}
void Fw_5A4660_D3c::ToMatrixTransposed(Hm_5A4660_D3c *) {}
Face_5A4660_D3c *Mesh_5A4660_D3c::GetFaces() { return 0; }
V3_5A4660_D3c *Mesh_5A4660_D3c::GetPoints() { return 0; }
void It_5A4660_D3c::SetList(T_5A4660_D3c *) {}
bool It_5A4660_D3c::First_4FB070() { return false; }
N_5A4660_D3c *It_5A4660_D3c::GetCurrent() { return 0; }
N_5A4660_D3c *It_5A4660_D3c::Next_4FB0A0() { return 0; }
void Mx_5A4660_D3c::SetFromBox(const V3_5A4660_D3c *, const V3_5A4660_D3c *, float) {}
float T_5A4660_D3c::ComputeRootSphere(N_5A4660_D3c *, V3_5A4660_D3c *) { return 0; }
char s_7948B4_D3c[68];
char s_7948F8_D3c[68];
char s_79493C_D3c[68];
char s_794980_D3c[68];
char s_7949C4_D3c[68];
char s_794A08_D3c[68];
char s_794A4C_D3c[68];
char s_794A90_D3c[68];
char s_794AD4_D3c[68];
char s_794B18_D3c[68];
char s_794B5C_D3c[68];
char s_794BA0_D3c[68];
char s_794BE4_D3c[68];
char s_794C28_D3c[68];
char s_794C6C_D3c[68];
char s_794CB0_D3c[68];
char s_794CF4_D3c[68];
char s_794D38_D3c[68];
char s_794D7C_D3c[68];
char s_794DC0_D3c[68];
char s_794E04_D3c[68];
char s_794E48_D3c[68];
