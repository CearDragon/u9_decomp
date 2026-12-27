#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct BRec_749620 { char _0; unsigned char b1, b2, b3; char _4[2]; unsigned char b6, b7; char _8; unsigned char b9; };
struct BMgr_749620 { BRec_749620 *GetHeader(int);       // 0x41DCB0
};
extern BMgr_749620 *g_flx_749620;                  // 0x84F7F4
union Fl_749620 { unsigned dw; unsigned short w; unsigned char b[4]; };
class vt_00749620 {
public:
    virtual void v0();
    char _4[8];
    unsigned short id; short _e;
    Fl_749620 fl;
    char _14[6];
    unsigned char b1a, b1b, b1c, b1d, b1e, b1f;
    char _20[8];
    float f28;
    char _2c[0xdd - 0x2c];
    char m_dd;
    void SetTexture_4E6C90(int);
};
