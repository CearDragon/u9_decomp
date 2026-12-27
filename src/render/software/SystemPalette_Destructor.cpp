#include "render/software/SystemPalette.h"
extern "C" { extern int (__stdcall *q_SetSystemPaletteUse)(int, int); }
// 5E3DB0 SystemPalette::~SystemPalette: Destructor: gives the system colors back and deletes the palette object.
SystemPalette::~SystemPalette()
{
    int h = m04;
    int dc = q_GetDC(h);
    if (m18 == 0) q_SetSystemPaletteUse(h, 1);
    q_SelectPalette(h, m0c, m1c);
    q_RealizePalette(dc);
    q_DeleteObject(m08);
    q_ReleaseDC(h, dc);
}
