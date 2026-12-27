#include "io/FlxFile_5DF6C0_2.h"
// 5DFE10 FlxFile::GetUsedFlags: Fills a table with 1 for each record that is not empty.
void Strm_5DF6C0::GetUsedFlags(char *out, int start, int end) {
    if (end == -1) end = cnt58;
    int n = end - start;
    Rec_5DF6C0 *buf = new Rec_5DF6C0[n + 1];
    VB_5DF6C0::Read(buf, n * 8 + 8, start * 8 + 0x80);
    if (start < end) {
        Rec_5DF6C0 *q = buf;
        int i = n;
        do { *out++ = !(char)(q->k1 == 0); q++; } while (--i);
    }
    operator delete(buf);
}
