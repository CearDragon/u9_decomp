#include "render/Camera_55DCF0.h"
// 55DCF0 AnimFile_ParseBoneTrack: Reads bone number, name and keyframes of 44 bytes and moves the read position on.
void __stdcall AnimFile_ParseBoneTrack(Item_55DCF0 *it, char **ps) {
    it->id = *(int *)*ps;
    *ps += 4;
    int len = *(int *)*ps;
    *ps += 4;
    if (len > 0) {
        char buf[1024];
        memcpy(buf, *ps, len);
        *ps += len;
        buf[len] = 0;
        it->SetName(buf);
    }
    int n = *(int *)*ps;
    *ps += 4;
    it->count = n;
    if (n > 0) {
        Elem_55DCF0b *e = new Elem_55DCF0b[n];
        it->arr = e;
        memcpy(e, *ps, n * 0x2c);
        *ps += n * 0x2c;
    }
}
