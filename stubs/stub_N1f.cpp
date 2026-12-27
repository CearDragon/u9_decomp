struct HObj_N1f;
struct H14_N1f; struct HRec { HObj_N1f *get_N1f(); void AddFlags(int); H14_N1f *get14_N1f(); };
H14_N1f *HRec::get14_N1f() { return 0; }
void HRec::AddFlags(int) {}
HObj_N1f *HRec::get_N1f() { return 0; }
struct Sub_N1f { void SetIdleAnimation(unsigned int); };
void Sub_N1f::SetIdleAnimation(unsigned int) {}
#include "movement/UAMovementCon_41CFF0.h"
struct H3_N1f { int x, y, z; H3_N1f &operator=(const H3_N1f &o); };
struct IV_N1f { int x, y, z; IV_N1f(const H3_N1f *p); };
struct Q_N1f { int a; H3_N1f b; Q_N1f(); };
struct P3_N1f { int x, y, z; P3_N1f(float a, float b, float c); };
struct HObj_N1f { void AddFlags(int); void SetScale(P3_N1f *, int); HObj_N1f() {} };
H3_N1f &H3_N1f::operator=(const H3_N1f &o) { return *this; }
IV_N1f::IV_N1f(const H3_N1f *p) {}
Q_N1f::Q_N1f() {}
P3_N1f::P3_N1f(float a, float b, float c) {}
void HObj_N1f::AddFlags(int) {}
void HObj_N1f::SetScale(P3_N1f *, int) {}
ElemSlot __fastcall Object_CreateByType(int, IV_N1f *, Q_N1f *, int) { ElemSlot s; s.v = 0; return s; }
struct Hv3_N1f; struct Anim_N1f { virtual void v0(); virtual void v1(); char TransitionToAnimation(EvReq *); void GetAnimationMovement(int, Hv3_N1f *, int); int GetAnimationFrameCount(int); };
char Anim_N1f::TransitionToAnimation(EvReq *) { return 0; }
struct Es_N1f { int v; void AddReference(int); };
void Es_N1f::AddReference(int) {}
struct Snd_N1f { int GetObjectSoundStatus(Es_N1f); };
int Snd_N1f::GetObjectSoundStatus(Es_N1f) { return 0; }
struct HG_N1f { void AddFromCategory(int, int, int, int, int, int, int); };
void HG_N1f::AddFromCategory(int, int, int, int, int, int, int) {}
Snd_N1f *g_snd_N1f;
struct Hv3_N1f { float x, y, z; void f5b3560(Hv3_N1f *o); void Subtract(Hv3_N1f *o); };
void Hv3_N1f::f5b3560(Hv3_N1f *) {}
void Hv3_N1f::Subtract(Hv3_N1f *) {}
void Anim_N1f::GetAnimationMovement(int, Hv3_N1f *, int) {}
int Anim_N1f::GetAnimationFrameCount(int) { return 0; }
struct V3_N1f { float x, y, z; V3_N1f operator-(const V3_N1f &o); V3_N1f &operator=(const V3_N1f &o); };
struct Pose_N1f { int a; V3_N1f b; V3_N1f v; Pose_N1f(); };
struct Seq_N1f { int GetFrameCount(); char GetBonePose(int, int, Pose_N1f *, int *); };
struct Anim55_N1f { Seq_N1f *GetAnimation(int, int *, char *); void ReleaseAnimation(Seq_N1f *); };
V3_N1f V3_N1f::operator-(const V3_N1f &) { return *this; }
V3_N1f &V3_N1f::operator=(const V3_N1f &) { return *this; }
Pose_N1f::Pose_N1f() {}
int Seq_N1f::GetFrameCount() { return 0; }
char Seq_N1f::GetBonePose(int, int, Pose_N1f *, int *) { return 0; }
Seq_N1f *Anim55_N1f::GetAnimation(int, int *, char *) { return 0; }
void Anim55_N1f::ReleaseAnimation(Seq_N1f *) {}
struct V_N1f { float x, y, z; V_N1f &operator=(const V_N1f &o); };
V_N1f &V_N1f::operator=(const V_N1f &) { return *this; }
void __fastcall Quat_FromSurfaceNormal(V_N1f *, V_N1f *) {}
int g_7944e8;
char g_fmt_N1f[80], g_mode_N1f[4], g_name_N1f[24], g_pct_N1f[8], g_buf_N1f[256];
struct V14_N1f { float x, y, z; V14_N1f &operator=(const V14_N1f &o); };
struct X14_N1f { void UpdateFromModel(); void UpdateTouches(); };
struct Es14_N1f { int v; void AddReference(int); X14_N1f *GetCollisionBody(); };
struct Eo14_N1f { int v; Eo14_N1f(const Eo14_N1f &o) throw(); };
struct P14_N1f;
struct W14_N1f { V14_N1f WrapPosition(V14_N1f *in); };
struct Sys14_N1f { int GetChunkOfObject(int obj); };
struct H14_N1f { void SetCylinderPosition(V14_N1f *p); };
V14_N1f &V14_N1f::operator=(const V14_N1f &) { return *this; }
void X14_N1f::UpdateFromModel() {}
void Es14_N1f::AddReference(int) {}
X14_N1f *Es14_N1f::GetCollisionBody() { return 0; }
Eo14_N1f::Eo14_N1f(const Eo14_N1f &) throw() {}
V14_N1f W14_N1f::WrapPosition(V14_N1f *) { V14_N1f r; return r; }
int Sys14_N1f::GetChunkOfObject(int) { return 0; }
void H14_N1f::SetCylinderPosition(V14_N1f *) {}
P14_N1f *__fastcall MovingSupport_FindByRider(Es14_N1f) { return 0; }
Sys14_N1f *g_Sys14;
