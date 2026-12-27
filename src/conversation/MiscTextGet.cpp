#include "conversation/MiscText.h"
// 616120 MiscText_Get: Reads record idx of misctext.flx and returns a new text line with it; the second argument is the English text that is used if the record is missing.
TextLine_616120 * __fastcall MiscText_Get(int idx, const char *name)
{
    unsigned n;
    short *buf;
    if (MiscText_GetLength(idx, &n) != 1) n = 0xffffffff;
    if (n != 0xffffffff) {
        buf = (short *)operator new(n * 2);
        if (MiscText_Read(idx, buf) != 1) { operator delete(buf); buf = 0; }
    } else buf = 0;
    TextLine_616120 *t = new TextLine_616120(name, buf, -1);
    operator delete(buf);
    return t;
}
