#include "ui/Gump_5C4FB0.h"
unsigned long (__stdcall *g_GetTickCount_5C4FB0)() = 0;
FontEnt_5C5940 *g_fonts_5C5940 = 0;
int g_nfonts_5C5940 = 0;
int g_fontIds_5C5940[19] = {0};
BMgr_5C5940 *g_BMgr_5C5940 = 0;
ObjG_5C5940 *g_objG_5C5940 = 0;
Tab_5C6190 g_tab_5C6190[1];
void *g_def_5C6190[4];
extern "C" int vsprintf(char *, const char *, char *) { return 0; }
extern "C" int strncmp(const char *, const char *, unsigned) { return 0; }
void Mgr_5C4FB0::RaiseChild(class Wid_5C4FB0 *) {}
S_5C58B0::~S_5C58B0() {}
void S_5C58B0::MeasureText(struct Rect_5C58B0 *, char *, int) {}
void S_5C58B0::DrawText_5C5C00(char const *, int) {}
void ObjG_5C5940::DrawSprite(int, int, int) {}
void Lex_5C6030::UndoStep() {}
struct FD_5C5A80 * BMgr_5C5940::LoadBitmap(int) { return 0; }
