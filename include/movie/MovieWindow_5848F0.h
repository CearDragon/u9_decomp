#ifndef V119A_5848F0_H
#define V119A_5848F0_H
/* start of a movie: exclusive DirectDraw mode 640x480 in the depth of the desktop */
#include "math/Quat_583E30.h"
struct Desc_5848F0 {                       /* DDSURFACEDESC, 0x6C bytes */
    int dwSize, dwFlags, dwHeight, dwWidth;
    char _10[0x54 - 0x10];
    int dwRGBBitCount;                     /* ddpfPixelFormat.dwRGBBitCount */
    char _58[0x6c - 0x58];
};
struct DDraw_5848F0 {                      /* IDirectDraw */
    virtual long __stdcall q0() = 0; virtual long __stdcall q1() = 0; virtual long __stdcall q2() = 0;
    virtual long __stdcall q3() = 0; virtual long __stdcall q4() = 0; virtual long __stdcall q5() = 0;
    virtual long __stdcall q6() = 0; virtual long __stdcall q7() = 0; virtual long __stdcall q8() = 0;
    virtual long __stdcall q9() = 0; virtual long __stdcall q10() = 0; virtual long __stdcall q11() = 0;
    virtual long __stdcall GetDisplayMode(Desc_5848F0 *) = 0;            /* +0x30 */
    virtual long __stdcall q13() = 0; virtual long __stdcall q14() = 0; virtual long __stdcall q15() = 0;
    virtual long __stdcall q16() = 0; virtual long __stdcall q17() = 0; virtual long __stdcall q18() = 0;
    virtual long __stdcall q19() = 0;
    virtual long __stdcall SetCooperativeLevel(int, int) = 0;            /* +0x50 */
    virtual long __stdcall SetDisplayMode(int, int, int) = 0;            /* +0x54 */
};
#define DD_5848F0 (*(DDraw_5848F0 **)&m_b4)
extern "C" long __stdcall DirectDrawCreate(void *, DDraw_5848F0 **, void *);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
#endif
