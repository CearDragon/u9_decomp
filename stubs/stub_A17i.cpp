#include "render/directx6/DirectX6Rasterizer_590D70.h"
Con_595270::Con_595270() {}
Con_595270::~Con_595270() {}
char s_fmt_593290[] = "%s (%s)";
extern "C" int f711c10_593290(const char *, const char *) { return 0; }
BMgr_590D70 *g_ActiveBitmapFlx_0084F7F4;
void Class_590D70::ConvertSurface(struct BObj_590D70 *, struct BObj_590D70 *) {}
#if U9_VER >= 105
struct BObj_590D70 * Class_590D70::CreateTextureSurface(int, int, void *, int) { return 0; }
#else
struct BObj_590D70 * Class_590D70::CreateTextureSurface(int, int, void *) { return 0; }
#endif
void Class_590D70::FillTextureSurface(int, int, struct BObj_590D70 *) {}
void Class_590D70::CopyAlphaToSurface(struct BObj_590D70 *, struct BObj_590D70 *) {}
struct BObj_590D70 * BMgr_590D70::LoadMipLevels(int, int, int) { return 0; }
struct BRec_590D70 * BMgr_590D70::GetHeader(int) { return 0; }
