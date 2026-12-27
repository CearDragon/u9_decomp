#include "io/FlxFile_5DF6C0_2.h"

// declaration padding: 5 typedefs (symbol numbers decide registers; 5, 21, 29 work)
typedef int zq0_5DF880, zq1_5DF880, zq2_5DF880, zq3_5DF880, zq4_5DF880;
#include "io/FlxFile_5DF6C0_2.h"
inline void swp_5DF880(Rec_5DF6C0 *&a, Rec_5DF6C0 *&b) { Rec_5DF6C0 *t = a; a = b; b = t; }
// 5DF880 FlxFile::SortIndex: Sorts pointers to the index entries by offset or by size.
void Strm_5DF6C0::SortIndex(int byName) {
    if (!f8c) {
        int n = cnt58;
        f8c = (Rec_5DF6C0 **)operator new(n * 4);
        Rec_5DF6C0 *r = f88; Rec_5DF6C0 **q = f8c;
        for (int i = 0; i < n; i++) *q++ = r++;
    }
    Rec_5DF6C0 **a = f8c; int n = cnt58; int i; bool ok;
    do {
        ok = true; Rec_5DF6C0 **p = a;
        for (i = 0; i < n - 1; i++, p++) {
            if (byName) { if (p[0]->k0 > p[1]->k0) { swp_5DF880(p[0], p[1]); ok = false; } } else { if (p[0]->k1 > p[1]->k1) { swp_5DF880(p[0], p[1]); ok = false; } } }
        if (ok) break;
        p = &a[n - 1];
        for (i = 0; i < n - 1; i++, p--) { Rec_5DF6C0 *&x = p[0]; Rec_5DF6C0 *&y = p[-1]; if (byName) { if (x->k0 < y->k0) { swp_5DF880(x, y); ok = false; } } else { if (x->k1 < y->k1) { swp_5DF880(x, y); ok = false; } } }
    } while (!ok);
}

// 5DF960 FlxFile::ResizeRecord: Gives a record a new size, moving it with its content if there is no room.
char Strm_5DF6C0::ResizeRecord(int a, int b, int c) {
    SP_5DF6C0 s;
    s = o008(a);
    if (s.bad()) return 0;
    if (b == -1) b = s.b;
    SP_5DF6C0 e;
    e = o03C(a, b, c);
    if (e.bad()) return 0;
    if (s.b < b) b = s.b;
    return VB_5DF6C0::v040(s.a, e.a, b, 0) == b;
}
