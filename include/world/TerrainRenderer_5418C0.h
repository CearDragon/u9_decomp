#ifndef D2G_5418C0_H
#define D2G_5418C0_H
// unused parts of the terrain renderer: nearest corner, material setup, projection, smoothed height; bitmap format helpers
extern "C" double __cdecl sqrt(double);
extern "C" int __cdecl abs(int);
#pragma intrinsic(sqrt, abs)
struct Mat_D2gd {
    unsigned short tex; short _a; short w4; short _b; short w8, wa;
    unsigned char bc, bd, be, bf, b10, b11, b12, b13; int f14;
};
class Dev_D2gd {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual void setMat(Mat_D2gd *);                          // +2c
};
struct Gfx_D2gd { int _0; Dev_D2gd *dev; };
struct Map_D2gd { unsigned short *GetCell(int, int); };       // 0x4E0820
class Terrain_D2gd {
public:
    char _0[0x320];
    Gfx_D2gd *m320;
    char _324[8];
    Map_D2gd *m32c;
    void Terrain_FindNearestCorner(float x, float y, float *xs, float *ys, int cx, int cy, int *ox, int *oy);
    void SetMaterial(unsigned short tex, unsigned char mode, unsigned short wa, unsigned char blend);
    float GetSmoothedHeight(int x, int y, int radius, int step);
};
struct V2_D2gd { float x, y; };
struct V3_D2gd { float x, y, z; };
struct View_D2gd { char _0[8]; float f8, fc;
#if U9_VER >= 118    // 1.18 added a member to the camera
char _10[0x258 - 0x10];
#else
char _10[0x254 - 0x10];
#endif
V2_D2gd centre; };
struct Ring_D2gd {
    Ring_D2gd *next, *prev;
    void Ring_RemoveNode(Ring_D2gd **head);
};
#endif
