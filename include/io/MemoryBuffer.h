#pragma once
// 0x401000-0x401108: unused members of the growable buffer Buf_401020
void *operator new(unsigned);
void operator delete(void *);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct Buf_D1a {
    char *p; int cap, len, pos, step;
    Buf_D1a();
    int Write(const void *src, int n, int at);   // 0x401040
    void rewind();                                // 0x401100
};
