/* fun_0053f140 (promote_one) */
#include "sound/FlxStreamer_74DF08.h"
template <class T> inline int adr_53F140(T *s, int i) { if (s->tbl[i].off) return s->base + s->tbl[i].off; return 0; }
// 53F140 MappedStreamer::Reset: Gets size and address of the data in the mapped file and goes to the start; returns 1 on success.
char FlxStreamer::Reset_53F140() {
    size = 0;
    Pair p;
    p = src->get(idx);
    if (!p.z() && !p.m()) {
        size = p.b - 0x3c;
        data = adr_53F140(src, idx) + 0x3c;
        return Seek(0);
    }
    return 0;
}
