#include "ui/MonoConsole_4E2600.h"
extern "C" unsigned short __cdecl _outpw(unsigned short, unsigned short);
#pragma intrinsic(_outpw)
// 4E5B90 MonoConsole::GotoXY: Sets the place where the next text goes, and the hardware cursor.
void Con_4E5C40::GotoXY(int x, int y) {
    if (!on) return;
    if (x < 0) x = 0;
    if (x > 0x4f) x = 0x4f;
    if (y < 0) y = 0;
    if (y > 0x18) y = 0x18;
    col = x;
    row = y;
    if (!vis) return;
    if (mode == 0) {
        int ofs = y * 0x50 + x;
        _outpw(0x3b4, (ofs & 0xff00) | 0xe);
        _outpw(0x3b4, ((ofs & 0xff) << 8) | 0xf);
    } else {
        struct { int x, y; } p;
        unsigned long ret;
        p.x = x;
        p.y = y;
        DeviceIoControl(g_hDev_4E5C40, 0x8100204c, &p, 8, 0, 0, &ret, 0);
    }
}
