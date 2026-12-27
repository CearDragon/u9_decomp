#include "io/FlxFile_5DF6C0.h"
static __inline void brk() {
#ifdef U9_NO_MSASM
    __builtin_trap();
#else
    __asm int 3
#endif
}
// 5DFA10 FlxFile::CopyRecordTo: Copies a record into another archive.
char Strm_5DF6C0::CopyRecordTo(int a, Strm_5DF6C0 *o, int c) {
    if (c == -1) c = a;
    SP_5DF6C0 t;
    t.b = 0; t.a = 0;
    t = o008(a);
    if ((bool)(t.b == 0)) {
        o->o00C(a, &t);
        return 1;
    }
    SP_5DF6C0 r;
    r = o->o03C(c, t.b, 3);
    if ((bool)(r.b == -1)) return 0;
    if (o->VB_5DF6C0::v040(t.a, r.a, t.b, this) != t.b) brk();
    o->v058();
    return 1;
}
