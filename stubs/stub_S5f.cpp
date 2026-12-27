char s_ErrMap_415C70[] = "";
char s_ErrOpen_415C70[] = "";
extern "C" int __stdcall _imp__CreateFileA(const char *, unsigned, unsigned, void *, unsigned, unsigned, int) { return 0; }
extern "C" int __stdcall _imp__CreateFileMappingA(int, void *, unsigned, unsigned, unsigned, const char *) { return 0; }
extern "C" unsigned __stdcall _imp__GetFileSize(int, unsigned *) { return 0; }
extern "C" void *__stdcall _imp__MapViewOfFile(int, unsigned, unsigned, unsigned, unsigned) { return 0; }
extern "C" unsigned __stdcall _imp__FormatMessageA(unsigned, const void *, unsigned, unsigned, char *, unsigned, void *) { return 0; }
extern "C" unsigned __stdcall _imp__GetLastError(void) { return 0; }
extern "C" void *__stdcall _imp__LocalFree(void *) { return 0; }
extern "C" int __stdcall _imp__MessageBoxA(void *, const char *, const char *, unsigned) { return 0; }
#include "conversation/SpeechGump_742490_2.h"
Rec12_5f *g_Recs_5f;
Snd_5376E0 *g_snd_5f;
B2_5f *g_menus_5f[30];
int g_nMenus_5f;
A_5f::~A_5f() {}
void Slot_5376E0::AddReference(int) {}
#include "movement/AvatarAnimCon_416160.h"
char s_AAC_1[] = "BIP01_COMBATROT1"; char s_AAC_2[] = "BIP01_COMBATROT2"; char s_AAC_3[] = "BIP01_COMBATROT3"; char s_AAC_4[] = "BIP01_COMBATROT4"; char s_AAC_5[] = "AvatarAnimCon";
Cat_AAC g_cat_AAC;
Mgr_AAC *g_mgr_AAC;
V3_AAC &V3_AAC::operator=(const V3_AAC &) { return *this; }
void Cat_AAC::Light_MarkElementDirty(Flg_AAC *, int) {}
int Mgr_AAC::FindId(const char *) { return 0; }
Base_AAC::Base_AAC() {}
void Base_AAC::SetName(const char *) {}
