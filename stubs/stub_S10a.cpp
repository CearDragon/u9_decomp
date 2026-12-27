class Rd_530E00; class Rd_5311B0; class Rd_52FE90;
Rd_530E00 *g_env_534;
Rd_5311B0 *g_r4_534;
Rd_52FE90 *g_r0_534;
char g_s79041c[4];
char g_s790424[4];
char g_s79043c[4];
char g_s790454[4];
char g_s790468[4];
char g_s790470[4];
char g_s790478[4];
char g_s790480[4];
char g_s790488[4];
char g_s790490[4];
char g_s790498[4];
char g_s7904a0[4];
char g_iid_751ec8[4];
char g_iid_751e88[4];
char g_guid_75c618[4];
#include "sound/ObjectSoundNode.h"
struct Strm_532880 { ~Strm_532880(); };
Strm_532880::~Strm_532880() {}
int DAT_009901d4;
#include "sound/SoundManager_532320.h"
struct Nd_5351b0;
struct L_5351b0 { void RemoveAndDelete(Nd_5351b0 *, int); };
void L_5351b0::RemoveAndDelete(Nd_5351b0 *, int) {}
int Strm_532890::UpdateStream() { return 0; }
int Strm_532890::GetStatus_533D10() { return 0; }
int SndEng_534dc0::UpdateMusic_536970() { return 0; }
int SndEng_534dc0::UpdateSpeech() { return 0; }
int SndEng_534dc0::UpdatePlacedSounds() { return 0; }
int SndEng_534dc0::UpdateObjectSounds() { return 0; }
int SndEng_534dc0::UpdateListener() { return 0; }
#include "sound/SoundManager_5376E0.h"
struct DsE_5376E0 { int SetFrequency(int); };
int DsE_5376E0::SetFrequency(int) { return 0; }
int __fastcall Pitch_PercentToHertz_53B5B0(char) { return 0; }
struct R38_531820;
struct Tbl_531820 { char GetRecord(R38_531820 *); };
char g_s7904ac[4];
struct ISnd_537A70;
struct DsB_537A70 { char GetDirectSoundBuffer(ISnd_537A70 **); };
char DsB_537A70::GetDirectSoundBuffer(ISnd_537A70 **) { return 0; }
struct Lst_537A70 { void Remove(void *, int); };
void Lst_537A70::Remove(void *, int) {}
struct Kid_537A70 { int FirstChild(); int NextSibling(); };
int Kid_537A70::FirstChild() { return 0; }
int Kid_537A70::NextSibling() { return 0; }
struct Elem_537A70 { void Release(int); int *acquire(int); void AssertValid(); };
void Elem_537A70::Release(int) {}
int *Elem_537A70::acquire(int) { return 0; }
void Elem_537A70::AssertValid() {}
void Inl_5376E0::Release(int) {}
void Inl_5376E0::AssertValid() {}
int Inl_5376E0::key() { return 0; }
#include "world/SpaceManager_53B620.h"
struct Vec_53C5B0;
struct Act_53C5B0 { void UpdateMatrices(); Vec_53C5B0 *GetWorldCenter(); };
void Act_53C5B0::UpdateMatrices() {}
Vec_53C5B0 *Act_53C5B0::GetWorldCenter() { return 0; }
struct Obj_53C5B0 { unsigned int GetProperty(int); void SetProperty(int, int); };
unsigned int Obj_53C5B0::GetProperty(int) { return 0; }
void Obj_53C5B0::SetProperty(int, int) {}
struct Pln_53C5B0 { float GetSignedDistance(Vec_53C5B0 *); };
float Pln_53C5B0::GetSignedDistance(Vec_53C5B0 *) { return 0; }
struct Sec_53C5B0 { int ContainsBody(Act_53C5B0 *, Obj_53C5B0 *); };
int Sec_53C5B0::ContainsBody(Act_53C5B0 *, Obj_53C5B0 *) { return 0; }
struct Grid_53C5B0 { Sec_53C5B0 *FindSpace(Vec_53C5B0 *); };
Sec_53C5B0 *Grid_53C5B0::FindSpace(Vec_53C5B0 *) { return 0; }
extern int g_850220;
Spaces_53B620 *g_ad1340;
void Inl_5376E0::AddReference(int) {}
