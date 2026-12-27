#include "world/Area_741B78.h"

typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
struct B3e { char b[0x3e]; int put(void *dst, int avail) {
    if (avail < 0) { dst = operator new(0x3e); avail = 0x3e; }
    if (avail < 0x3e) return -1;
    int n = 0x3e;
    memcpy(dst, this, n);
    return 0x3e;
} };
// 4132B0 Area::Write: Writes the common part of the area to a buffer, which it allocates if the size is negative.
int Area_741B78::Write(Buf_Z741B78 **out, int size) {
    if (size < 0) {
        *out = (Buf_Z741B78 *)operator new(GetSize());
        size = need();
    }
    if (size < need()) return -1;
    (*out)->id = vf01C();
    (*out)->m4 = m4;
    (*out)->v8 = v8;
    (*out)->flags = m60;
    (*out)->m18 = m14;
    int off = 0x1c;
    if (f60 & 2) {
        int r = ((B3e *)m18)->put((char *)*out + 0x1c, size - 0x1c);
        if (r < 0) return -1;
        off += r;
    }
    { int *q = &off; *(int *)(*q + (char *)*out) = m58;
    *q += 4;
    *(int *)(*q + (char *)*out) = m5c; }
    return need();
}

static inline int getb(void *dst, const void *src, int avail, int n) {
    int r;
    if (avail < n) r = -1;
    else { memcpy(dst, src, n); r = n; }
    return r;
}
// 4133C0 Area::Read: Reads the common part of the area from a record.
int Area_741B78::Read(Buf_Z741B78 *b, int size) {
    m4 = b->m4;
    v8 = b->v8;
    m60 = b->flags;
    m14 = b->m18;
    int off = 0x1c;
    if (f60 & 2) {
        int r = getb(m18, (char *)b + 0x1c, size - 0x1c, 0x3e);
        if (r < 0) return -1;
        off = r + 0x1c;
    }
    m58 = *(int *)((char *)b + off);
    m5c = *(int *)((char *)b + off + 4);
    return need();
}
