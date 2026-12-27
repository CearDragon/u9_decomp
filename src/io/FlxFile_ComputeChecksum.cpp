#include "io/FlxFile_5DF6C0_2.h"
// 5DFAF0 FlxFile::ComputeChecksum: Adds up all bytes of the file after the header; the last 0x80 bytes are left out.
int Strm_5DF6C0::ComputeChecksum() {
    unsigned size = 65000;
    char *buf;
    buf = 0;
    while (!buf) {
        buf = (char *)operator new(size);
        if (!buf) {
            if (size <= 1000) return -1;
            size -= 1000;
        }
    }
    int len = VB_5DF6C0::v014() - 0x80;
    int sum = 0;
    int pos = 0x80;
    VB_5DF6C0::v010(0x80, 0);
    while (pos < len) {
        int n = len - pos;
        if (n >= (int)size) n = size;
        VB_5DF6C0::Read(buf, n, -1);
        for (unsigned short k = 0; k < n; k++) sum += buf[k];
        pos += n;
    }
    operator delete(buf);
    return sum;
}
