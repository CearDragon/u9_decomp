/* D1a: fun_00401000, fun_00401040, fun_00401100 */
#include "io/MemoryBuffer.h"
// 65,700 unused declarations (symbol numbers above 0x10000 decide the operand order in C2; 65,620-65,820 all match)
#define ZT1(n) typedef int zt##n;
#define ZT10(n) ZT1(n##0) ZT1(n##1) ZT1(n##2) ZT1(n##3) ZT1(n##4) ZT1(n##5) ZT1(n##6) ZT1(n##7) ZT1(n##8) ZT1(n##9)
#define ZT100(n) ZT10(n##0) ZT10(n##1) ZT10(n##2) ZT10(n##3) ZT10(n##4) ZT10(n##5) ZT10(n##6) ZT10(n##7) ZT10(n##8) ZT10(n##9)
#define ZT1000(n) ZT100(n##0) ZT100(n##1) ZT100(n##2) ZT100(n##3) ZT100(n##4) ZT100(n##5) ZT100(n##6) ZT100(n##7) ZT100(n##8) ZT100(n##9)
#define ZT10000(n) ZT1000(n##0) ZT1000(n##1) ZT1000(n##2) ZT1000(n##3) ZT1000(n##4) ZT1000(n##5) ZT1000(n##6) ZT1000(n##7) ZT1000(n##8) ZT1000(n##9)
ZT10000(1) ZT10000(2) ZT10000(3) ZT10000(4) ZT10000(5) ZT10000(6)
ZT1000(71) ZT1000(72) ZT1000(73) ZT1000(74) ZT1000(75)
ZT100(761) ZT100(762) ZT100(763) ZT100(764) ZT100(765) ZT100(766) ZT100(767)
// 401000 MemoryBuffer::MemoryBuffer: Constructor of a growing byte buffer; sets pointer, size and position to zero.
Buf_D1a::Buf_D1a() { p = 0; cap = 0; len = 0; pos = 0; step = 0x20000; }
// 401040 MemoryBuffer::Write: Appends bytes and grows the buffer in steps of 0x20000 bytes when it is full.
int Buf_D1a::Write(const void *src, int n, int at) {
    if (at < 0) at = pos;
    int end = n + at;
    if (end > cap) {
        int c = cap + step;
        while (end > c) c += step;
        char *q = new char[c];
        if (cap > 0) memcpy(q, p, cap);
        if (p) { delete p; p = 0; }
        p = q;
        cap = c;
    }
    if (end > len) len = end;
    memcpy(p + at, src, n);
    pos = end;
    return n;
}
// 401100 MemoryBuffer::Rewind: Sets the write position back to the start without freeing the memory.
void Buf_D1a::rewind() { len = 0; pos = 0; }
