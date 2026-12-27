#include "render/software/SystemPalette.h"
// 5E3930 Palette::~Palette: Destructor: frees the palette memory.
Buf_Q::~Buf_Q()
{
    if (p) {
        operator delete(p);
        p = 0;
    }
}
