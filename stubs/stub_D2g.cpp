/* stubs and data of worker D2g (all_539060, all_53D500, all_53F850, all_5418C0, all_543DE0) */
#include "sound/SoundManager_539060.h"
#include "world/Space_53D500.h"
#include "ai/AI_Swan_53F850.h"
#include "world/TerrainRenderer_5418C0.h"
#include "render/TgaImage_543DE0.h"
Rd_D2g *g_Rd_D2g;
char g_guid_D2g[16];
Regs_D2gb *g_Regs_D2gb;
Rec_D2gc *g_Recs_D2gc;
extern const char s_rb_D2ge[] = "rb";
int __fastcall Pitch_PercentToHertz_53B5B0_5(char) { return 0; }
void Slot_D2g::Release(int) {}
int Slot_D2g::key() { return 0; }
int Ds_D2g::SetPaused(unsigned char) { return 0; }
int Ds_D2g::SetFrequency(int) { return 0; }
int Ds_D2g::GetStatus_533D10() { return 0; }
int Rd_D2g::ReadHeader(int, void *) { return 0; }
Link_D2g::~Link_D2g() {}
Voice_D2g::~Voice_D2g() {}
V3_D2gb &V3_D2gb::operator=(const V3_D2gb &) { return *this; }
Plane_D2gb &Plane_D2gb::operator=(const Plane_D2gb &) { return *this; }
float Plane_D2gb::dist(const V3_D2gb &) { return 0; }
RecI_D2gb::~RecI_D2gb() {}
RecW_D2gb::~RecW_D2gb() {}
RecM_D2gb::~RecM_D2gb() {}
Req_D2gc::Req_D2gc() {}
unsigned char Tgt_D2gc::TransitionToAnimation(Req_D2gc *) { return 0; }
void Slot_D2gc::AssertValid() {}
unsigned short *Map_D2gd::GetCell(int, int) { return 0; }
extern "C" File_D2ge *fopen_D2ge(const char *, const char *) { return 0; }
extern "C" int fclose_D2ge(File_D2ge *) { return 0; }
extern "C" unsigned fread_D2ge(void *, unsigned, unsigned, File_D2ge *) { return 0; }
extern "C" int fseek_D2ge(File_D2ge *, long, int) { return 0; }
int Tga_D2ge::ReadColor(File_D2ge *, int *, int) { return 0; }
int Tga_D2ge::ReadRunIndex(File_D2ge *, unsigned short *, unsigned short *, int, int *, int *) { return 0; }
