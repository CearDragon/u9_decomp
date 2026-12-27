#include "io/MemoryMappedFile_749564.h"
#include "render/software/SystemPalette.h"
extern "C" { int (__stdcall *q_SetSystemPaletteUse)(int, int); }
char s_mmf_749564[] = "MMF_%s";
char s_immf_749564[] = "IMMF_%d";
extern "C" int __stdcall _imp__MapViewOfFileEx(int, int, int, int, int, int) { return 0; }
extern "C" char * __cdecl strupr(char *s) { return s; }
#include "magic/SpellManager_5EFFB0.h"
Owner_5EFFB0 *g_Mgr_5EFFB0;
#include "usecode/AnimateWardrobeProcess.h"
char g_strAWP_HL[8]; char g_strAWP_HR[8];
int Obj_5F0060::id() { return 0; }
void Joint_AWP::SetRotation(struct X_AWP *) {}
void X_AWP::SetFromEuler(int, int, float) {}
X_AWP::X_AWP() {}
