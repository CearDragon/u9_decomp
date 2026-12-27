#include "render/Camera_55DCF0.h"
#include "render/Camera_55FB40.h"
V3_55FB40::V3_55FB40(const V3_55FB40 &) {}
V3_55FB40 &V3_55FB40::operator=(const V3_55FB40 &) { return *this; }
V3_55FB40 &V3_55FB40::AssignFromPoint(const V3_55FB40 *) { return *this; }
V3_55FB40 V3_55FB40::operator-(const V3_55FB40 &) const { return *this; }
V3_55FB40 *Ob_55FB40::GetWorldCenter() { return 0; }
V3_55FB40 Rec_55FB40::GetPosition() { V3_55FB40 v; return v; }
Rec_55FB40 *Av_55FB40::Avatar_GetObject() { return 0; }
Cat_55FB40 g_8515f0_55FB40;
Mg_55FB40 *g_78a978_55FB40;
Sp_55FB40 *g_ad1340_55FB40;
Av_55FB40 *g_850228_55FB40;
volatile int g_ae8fc4;
int g_ae8fcc;
int g_98c780;
int g_990fa8;
int g_990ff4;
int g_ae90e4;
int g_ae8fdc;
int g_ae8fe0;
int g_ae8fe4;
int g_ae90b4;
int g_ae90b8;
int g_ae90bc;
char g_ae90d4;
char g_ae90d8;
char g_ae90e0;
float g_794490;
float g_79448c;
#include "render/Camera_55DF40_2.h"
V3_55DF40a::V3_55DF40a(float, float, float) {}
V3_55DF40a &V3_55DF40a::operator=(const V3_55DF40a &) { return *this; }
V3_55DF40a V3_55DF40a::operator+(const V3_55DF40a &) { return *this; }
Hm_55DF40a::Hm_55DF40a() {}
Q_55DF40a::Q_55DF40a() {}
void L_55DF40a::Clear() {}
Elem_55DF40a::Elem_55DF40a() {}
Elem_55DF40a::~Elem_55DF40a() {}
V3_55DF40a g_ae8ef0[16];
V3_55DF40a g_ae8fe8[16];
bool g_ae90d0;
Cfg_55DF40a g_98f710;
Cfg_55DF40a g_98f75c;
Cfg_55DF40a g_98f7f4;
Cfg_55DF40a g_98f840;
Cfg_55DF40a g_9913f8;
char g_990efc[4];
extern "C" int f714750_55DF40(const char *) { return 0; }
void C_55DF40a::vf000(int, int, int, int, int, void *, int, int, int, int) {}
void C_55DF40a::vf004(V3_55DF40a *) {}
void C_55DF40a::vf008(float, float, float) {}
int C_55DF40a::vf00C(int) { return 0; }
void C_55DF40a::vf010() {}
void C_55DF40a::vf014(void *) {}
void Elem_55DF40a::SetDepth(float) {}
void C_55DF40a::UpdateMatrices() {}
void Q_55DF40a::GetEuler(float *, float *, float *) {}
void V3_55DF40a::Set(float, float, float) {}
void An_55FB40::DisablePosing() {}
void Cx_55FB40::DrawObjectCylinder(struct Ob_55FB40 *) {}
void Cx_55FB40::DrawNpcSight(struct Ob_55FB40 *) {}
void Cx_55FB40::DrawNpcCylinders(struct Ob_55FB40 *) {}
void Cx_55FB40::DrawBoundingSphere(struct Ob_55FB40 *) {}
void Cx_55FB40::DrawNormals(struct Ob_55FB40 *) {}
void Cx_55FB40::DrawOnGround(struct Ob_55FB40 *) {}
void Mg_55FB40::LightModel(struct Ob_55FB40 *) {}
void Ob_55FB40::AnimateMaterials() {}
void Ob_55FB40::UpdatePose(int, int) {}
void An_55FB40::EnablePosing() {}
void Ob_55FB40::SetDetailLevel(int) {}
int Ob_55FB40::ChooseDetailLevel(int) { return 0; }
float V3_55FB40::GetLengthSquared() { return 0; }
void Ob_55FB40::SetAlpha(unsigned char) {}
int  __fastcall Object_GetDefaultTransparency_61E970(int) { return 0; }
int It_55FB40::GetProperty(int) { return 0; }
int Sp_55FB40::IsObjectVisible(struct Ob_55FB40 *) { return 0; }
float V3_55FB40::GetLength() { return 0; }
void Cat_55FB40::ComputeLightAt(struct V3_55FB40, float, int *, int *, int *, int *, int *, int *, int) {}
int  __cdecl Mesh_CompareFacesByMaterial(void const *,void const *) { return 0; }
