// stubs of worker O5d (511AA0, 5066D0)
#include "effects/Poof_511AA0.h"
Em_Poof1 *__fastcall EffectTemplate_CreateEmpty() { return 0; }
struct V3_5066D0 {
    float x, y, z;
    V3_5066D0(int, int, int);
    V3_5066D0(float, float, float);
    V3_5066D0 &operator=(const V3_5066D0 &);
    V3_5066D0 operator-(const V3_5066D0 &) const;
    V3_5066D0 operator+(const V3_5066D0 &) const;
    V3_5066D0 operator*(float) const;
    void operator*=(float); void operator+=(const V3_5066D0 &); float GetLength() const; void Normalize();
};
void V3_5066D0::operator*=(float) {}
void V3_5066D0::operator+=(const V3_5066D0 &) {}
float V3_5066D0::GetLength() const { return 0; }
void V3_5066D0::Normalize() {}
V3_5066D0::V3_5066D0(int, int, int) {}
V3_5066D0::V3_5066D0(float, float, float) {}
V3_5066D0 &V3_5066D0::operator=(const V3_5066D0 &) { return *this; }
V3_5066D0 V3_5066D0::operator-(const V3_5066D0 &) const { return *this; }
V3_5066D0 V3_5066D0::operator+(const V3_5066D0 &) const { return *this; }
V3_5066D0 V3_5066D0::operator*(float) const { return *this; }
struct Quat_5066D0 { float w; V3_5066D0 v; Quat_5066D0(); Quat_5066D0(const Quat_5066D0 &); void SetYaw(float); };
void Quat_5066D0::SetYaw(float) {}
Quat_5066D0::Quat_5066D0() : v(0, 0, 0) {}
Quat_5066D0::Quat_5066D0(const Quat_5066D0 &) : v(0, 0, 0) {}
Quat_5066D0 __fastcall Quaternion_Slerp(const Quat_5066D0 &a, const Quat_5066D0 &, float) { return a; }
struct Pi_5066D0 { int x, y; short z; Pi_5066D0(const V3_5066D0 &); };
Pi_5066D0::Pi_5066D0(const V3_5066D0 &) {}
struct Fx_5066D0 { int CreateTrail(int, int, int); void AddImage(int, int, const Pi_5066D0 &, const Quat_5066D0 &, const V3_5066D0 &, int); };
int Fx_5066D0::CreateTrail(int, int, int) { return 0; }
void Fx_5066D0::AddImage(int, int, const Pi_5066D0 &, const Quat_5066D0 &, const V3_5066D0 &, int) {}
Fx_5066D0 *g_8513c4_5066D0;
int __fastcall Random_Range_5E88A0(int, int) { return 0; }
struct Mat_5066D0 { float m[3][4]; Mat_5066D0(); void ident(); void Rotate(int, float); };
void Mat_5066D0::ident() {}
void Mat_5066D0::Rotate(int, float) {}
Mat_5066D0::Mat_5066D0() {}
#include "sound/SoundManager_535B20.h"
Tbl_535B20::~Tbl_535B20() {}
char Rng_535B20::IsBetweenHours(unsigned, unsigned) { return 0; }
void Src_535B20::Play_5333E0(char) {}
void Src_535B20::SetFrequency(int) {}
int Snd_535B20::UpdateVolumeByDistance(Src_535B20 *) { return 0; }
void Snd_535B20::SortObjectSounds() {}
void Snd_535B20::LimitObjectSounds() {}
void Snd_535B20::RemoveDeadObjectSounds() {}
char Tbl_535B20::PickRandomSound(char, char *) { return 0; }
char Tbl_535B20::GetCategoryRecord(char, R28_535B20 *) { return 0; }
char Tbl_535B20::GetSound(char, char, R10_535B20 *) { return 0; }
Glob_535B20 *g_83d3b0_535B20;
