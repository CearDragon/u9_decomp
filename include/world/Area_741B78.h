extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void *operator new(unsigned int);
struct V12_Z741B78 {
    int a, b, c;
};
struct Buf_Z741B78 { int id; int m4; V12_Z741B78 v8; int flags; int m18; };
class Area_741B78 {
public:
    virtual int IsValid();
    virtual int vf004();
    virtual int vf008();
    virtual int vf00C();
    virtual int vf010();
    virtual int Write(Buf_Z741B78 **, int);
    virtual int Read(Buf_Z741B78 *, int);
    virtual int vf01C();
    virtual int GetRecord();
    virtual int GetSize();
    int need() { int e = 0; if (f60 & 2) e = 0x3e; return e + 0x24; }
    int m4;
    V12_Z741B78 v8;
    int m14;
    char m18[0x3e];
    char _pad[2];
    int m58, m5c;
    union { int m60; unsigned char f60; };
};
