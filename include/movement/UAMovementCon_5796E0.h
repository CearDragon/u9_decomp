#pragma once
// UAMovementCon as its constructor 5796E0 needs it (all members with their real types)
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct ElemSlot_5796E0 {
    int v;
    ElemSlot_5796E0() { v = 0; }
    ~ElemSlot_5796E0() { Release(v); v = 0; }
    void Release(int);
    int *acquire(int);
};
struct V3_5796E0 {
    float x, y, z;
    V3_5796E0() {}
    V3_5796E0(float, float, float);
    V3_5796E0 &operator=(const V3_5796E0 &);
};
struct Q_5796E0 { float s; V3_5796E0 v; Q_5796E0(); };
struct W_5796E0 { float c; float d; V3_5796E0 e; float f; short g, h; W_5796E0() { c = -1.0f; } };
struct Hit_5796E0 { int a; V3_5796E0 b; float c; float d; V3_5796E0 e; float f; short g, h; Hit_5796E0() { c = -1.0f; } };
struct Process_5796E0 {
    int _04[5];
    int i18;
    char _p1c[0xd8 - 0x1c];
    Process_5796E0();
    virtual ~Process_5796E0();
    void SetName(const char *);
    void SetRunMask(int);
};
extern char g_UAMCName_5796E0[];
extern int g_9913ac_5796E0;
struct UAC_5796E0 : Process_5796E0 {
    union { unsigned int fd8; struct { unsigned lo3:3, b3:1, b4:1, b5:1, b6:1, b7:1, lo2:2, b10:1, b11:1, rest:20; } f; };
    unsigned int fdc;
    W_5796E0 we0;
    ElemSlot_5796E0 mfc;
    int i100;
    ElemSlot_5796E0 m104;
    float f108;
    char _p10c[0x124 - 0x10c];
    Q_5796E0 q124;
    Q_5796E0 q134;
    short w144, w146, w148;
    char _p14a[2];
    int i14c;
    float f150;
    int i154, i158, i15c;
    V3_5796E0 v160, v16c, v178;
    char _p184[0x190 - 0x184];
    int i190, i194, i198, i19c, i1a0, i1a4, i1a8, i1ac, i1b0, i1b4, i1b8;
    float f1bc, f1c0, f1c4, f1c8, f1cc;
    int i1d0, i1d4, i1d8;
    float f1dc, f1e0, f1e4, f1e8, f1ec, f1f0;
    int i1f4;
    float f1f8, f1fc, f200, f204, f208, f20c, f210, f214, f218, f21c, f220, f224;
    int i228, i22c, i230;
    float f234, f238;
    int i23c;
    int arr240[9][13];
    int a414[10];
    int i43c, i440, i444, i448, i44c;
    float f450;
    int i454;
    char _p458[0x49c - 0x458];
    int i49c, i4a0, i4a4;
    char _p4a8[0x5e8 - 0x4a8];
    short w5e8;
    char _p5ea[2];
    Hit_5796E0 h5ec;
    int i618, i61c, i620, i624, i628, i62c, i630, i634;
    float f638;
    short w63c, w63e, w640;
    char _p642[2];
    int i644, i648, i64c, i650, i654, i658;
    char _p65c[0x664 - 0x65c];
    int i664;
    UAC_5796E0();
    virtual ~UAC_5796E0();
};
