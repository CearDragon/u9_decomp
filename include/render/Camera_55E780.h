#include "ver.h"
#pragma once
#include "render/Camera_74EF30.h"
struct Dev_Z27c {
    void SetCamera(Camera_74EF30 *);
    virtual ~Dev_Z27c() {}
    virtual char v04(int, int, int) { return 0; }
    virtual void v08() {} virtual void v0C() {}
    virtual void v10(float) {} virtual void v14(float) {} virtual void v18(float) {}
 virtual void v1C() {}
 virtual void v20() {}
 virtual void v24() {}
 virtual void v28() {}
 virtual void v2C() {}
 virtual void v30() {}
 virtual void v34() {}
 virtual void v38() {}
 virtual void v3C(int, unsigned short) {}
 virtual void v40() {}
 virtual void v44() {}
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
 virtual void v48() {}
#endif
 virtual void v4C() {}
 virtual void v50() {}
 virtual void v54() {}
 virtual void v58() {}
 virtual void v5C() {}
 virtual void v60() {}
 virtual void v64() {}
 virtual void v68() {}
 virtual void v6C() {}
 virtual void v70() {}
 virtual void v74() {}
 virtual void v78() {}
 virtual void v7C() {}
 virtual void v80() {}
 virtual void v84() {}
 virtual void v88() {}
 virtual void v8C() {}
 virtual void v90() {}
 virtual void v94() {}
 virtual void v98() {}
 virtual void v9C() {}
 virtual void vA0() {}
 virtual void vA4() {}
 virtual void vA8() {}
 virtual void vAC(int) {} virtual void vB0() {} virtual void vB4(int) {} virtual void vB8(int) {}
};
#if U9_VER >= 107
class GlideRasterizer : public Dev_Z27c { public: GlideRasterizer(); char _p[0x450570 - 4]; };
#elif U9_VER >= 105
class GlideRasterizer : public Dev_Z27c { public: GlideRasterizer(); char _p[0x43ccf0 - 4]; };
#else
class GlideRasterizer : public Dev_Z27c { public: GlideRasterizer(); char _p[0x43e27c - 4]; };
#endif
#if U9_VER < 105
class Dev58_Z27c : public Dev_Z27c { public: Dev58_Z27c(int); char _p[0x281f58 - 4]; };
#elif U9_VER < 107
class Dev58_Z27c : public Dev_Z27c { public: Dev58_Z27c(int); char _p[0x343f1c - 4]; };
#elif U9_VER >= 118
class Dev58_Z27c : public Dev_Z27c { public: Dev58_Z27c(int); char _p[0x3fc918 - 4 - STATS_BASE]; };
#else                                   // 1.07: also without the second texture stage
class Dev58_Z27c : public Dev_Z27c { public: Dev58_Z27c(int); char _p[0x3fc918 - 4 - STAGE1_BASE]; };
#endif
class Dev59_Z27c : public Dev_Z27c { public: Dev59_Z27c(int); char _p[0x3fc794 - 4]; };
struct Arg7_Z27c { char _0[0x448]; int f448; };
extern int g_1326360;
