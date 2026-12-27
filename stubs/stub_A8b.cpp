#include "sound/SoundManager_539990.h"
char g_ini_539990[1];
char s_Sound_539990[1], s_Sound2_539990[1], s_MusicVolume_539990[1], s_SpeechVolume_539990[1];
unsigned (__stdcall *g_GetPrivateProfileIntA)(const char *, const char *, int, const char *);
unsigned g_9900f0_539990;
V3_539990 &V3_539990::operator=(const V3_539990 &o) { x = o.x; y = o.y; z = o.z; return *this; }
V3_539990 V3_539990::operator-(const V3_539990 &o) const { V3_539990 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
unsigned g_74d768_539990;
char g_74d76c_539990;
S20_539990 g_74d778_539990;
VI_539990 g_ad1298_539990, g_ad12e8_539990;
Rd_539990 *g_ad1304_539990;
// kept from the previous promotion (linkfix placeholders)
int Obj_539990::Stop_533750() { return 0; }
int Obj_539990::SetVolume(char) { return 0; }
int Obj_539990::SetFrequency(int) { return 0; }
int  __fastcall Pitch_PercentToHertz_53B5B0_3(char) { return 0; }
char  __fastcall f53b530(long) { return 0; }
float V3_539990::GetLength() { return 0; }
void Obj_539990::Play_5333E0(int) {}
void LstB_539990::PushBack(struct NodeB_539990 *) {}
void Obj_539990::Create_532970(int, int, int, struct VI_539990, struct VI_539990, struct VI_539990, struct S20_539990, char, unsigned int) {}
Obj_539990::Obj_539990(int, int) {}
int Rd_539990::GetSound(int, struct Out_539990 *) { return 0; }
NodeB_539990::~NodeB_539990() {}
