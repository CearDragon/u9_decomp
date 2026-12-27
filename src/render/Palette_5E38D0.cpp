// vc5flags: /Oa
/* Pk_O3h: fun_005e38d0, fun_005e3a30 (O3h_sonnet) */
/* Anon_5E38D0 (Pal_5E3A30, palette container): fun_005e38d0, fun_005e3a30 (O3h) */
#include "render/Palette.h"
void *operator new(unsigned);
void operator delete(void *);
struct PalHd_5E38D0 { unsigned short w0, n; };
// 5E38D0 Palette::Allocate: Makes room for a Windows palette with a number of colors.
char Pal_5E3A30::Allocate(int n)
{
    if (!p || ((PalHd_5E38D0 *)p)->n != n) {
        if (p) operator delete(p);
        p = (unsigned char *)operator new(n * 4 + 4);
        if (!p) return 0;
        ((PalHd_5E38D0 *)p)->w0 = 0x300;
        ((PalHd_5E38D0 *)p)->n = n;
    }
    return 1;
}
static inline void sixTo8_5E3A30(unsigned char &x) { x <<= 2; }
// 5E3A30 Palette::LoadFile: Reads a palette file: RIFF, 256 colors of 4 bytes or 256 VGA colors of 3 bytes, told apart by size.
char Pal_5E3A30::LoadFile(const char *name)
{
    VB_5E3A30 f;
    if (!f.Open(name, 0x80000000, 1, 4, 0x80))
        return 0;
    if (!Allocate(0x100))
        return 0;
    int n = f.GetSize();
    if (n == 0x418) {
        f.Seek(0x18, 0);
        unsigned char *q = p + 4;
        int i = 0x100;
        do {
            f.Read(q, 4, -1);
            q += 4;
        } while (--i);
    } else if (n == 0x400) {
        f.Read(p + 4, 0x400, -1);
    } else {
        unsigned char *q = p + 4;
        int i = 0x100;
        do {
            f.Read(q, 3, -1);
            sixTo8_5E3A30(q[0]);
            sixTo8_5E3A30(q[1]);
            sixTo8_5E3A30(q[2]);
            q += 4;
        } while (--i);
    }
    return 1;
}
