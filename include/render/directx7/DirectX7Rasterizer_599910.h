#ifndef V119A_599910_H
#define V119A_599910_H
#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
struct VP_599910 { int x, y, w, h; float minz, maxz; };
struct DD_599910 {
    virtual int __stdcall q0() = 0;
    virtual int __stdcall q1() = 0;
    virtual int __stdcall q2() = 0;
    virtual int __stdcall q3() = 0;
    virtual int __stdcall q4() = 0;
    virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0;
    virtual int __stdcall q7() = 0;
    virtual int __stdcall q8() = 0;
    virtual int __stdcall q9() = 0;
    virtual int __stdcall q10() = 0;
    virtual int __stdcall q11() = 0;
    virtual int __stdcall q12() = 0;
    virtual int __stdcall q13() = 0;
    virtual int __stdcall q14() = 0;
    virtual int __stdcall q15() = 0;
    virtual int __stdcall q16() = 0;
    virtual int __stdcall q17() = 0;
    virtual int __stdcall q18() = 0;
    virtual int __stdcall q19() = 0;
    virtual int __stdcall q20() = 0;
    virtual int __stdcall SetDisplayMode(int, int, int, int, int) = 0;   // +0x54
};
struct Sf_599910 {
    virtual int __stdcall q0() = 0;
    virtual int __stdcall q1() = 0;
    virtual int __stdcall Release() = 0;   // +0x8
    virtual int __stdcall q3() = 0;
    virtual int __stdcall q4() = 0;
    virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0;
    virtual int __stdcall q7() = 0;
    virtual int __stdcall DeleteAttachedSurface(int, void *) = 0;   // +0x20
};
struct D3_599910 {
    virtual int __stdcall q0() = 0;
    virtual int __stdcall q1() = 0;
    virtual int __stdcall Release() = 0;   // +0x8
    virtual int __stdcall q3() = 0;
    virtual int __stdcall q4() = 0;
    virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0;
    virtual int __stdcall q7() = 0;
    virtual int __stdcall q8() = 0;
    virtual int __stdcall q9() = 0;
    virtual int __stdcall q10() = 0;
    virtual int __stdcall SetTransform(int, void *) = 0;   // +0x2c
    virtual int __stdcall q12() = 0;
    virtual int __stdcall SetViewport(VP_599910 *) = 0;   // +0x34
    virtual int __stdcall q14() = 0;
    virtual int __stdcall q15() = 0;
    virtual int __stdcall q16() = 0;
    virtual int __stdcall q17() = 0;
    virtual int __stdcall q18() = 0;
    virtual int __stdcall q19() = 0;
    virtual int __stdcall SetRenderState(int, int) = 0;   // +0x50
};
class K_599910 : public DirectX7Rasterizer {
public:
    void SetDisplayMode_599910(int, int, int);
    void DeleteStateBlocks();
    char CreatePrimarySurface();
    char CreateDepthBuffer(char);
    char CreateDevice_59C650();
};
#define DD_ (*(DD_599910 **)&m_3b4)
#define D3_ (*(D3_599910 **)&m_3bc)
#define PRIM_ (*(Sf_599910 **)&m_3c0)
#define BACK_ (*(Sf_599910 **)((char *)this + 0x3fc3c4))
#define ZBUF_ (*(Sf_599910 **)((char *)this + 0x3fc3c8))
#endif
