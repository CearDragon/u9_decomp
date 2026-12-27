#include "render/software/SystemPalette.h"
extern "C" {
int (__stdcall *q_GetDC)(int); int (__stdcall *q_ReleaseDC)(int, int); int (__stdcall *q_SelectPalette)(int, int, int);
int (__stdcall *q_RealizePalette)(int); int (__stdcall *q_CreatePalette)(Pal_Q *); int (__stdcall *q_GetSystemPaletteEntries)(int, int, int, Ent_Q *);
int (__stdcall *q_DeleteObject)(int);
}
