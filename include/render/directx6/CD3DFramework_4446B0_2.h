#pragma once
struct Rect_4446B0 { int l, t, r, b; };
extern "C" {
__declspec(dllimport) int __stdcall SetRect(Rect_4446B0 *, int, int, int, int);
__declspec(dllimport) int __stdcall ClientToScreen(int, void *);
__declspec(dllimport) int __stdcall GetClientRect(int, Rect_4446B0 *);
}
struct DDSD_4446B0 { int size; unsigned flags; int h, w; int pitch; int back; int d18[20]; unsigned caps; int d6c[4]; };
void __fastcall D3DUtil_InitSurfaceDesc(DDSD_4446B0 *s, int flags, int x);
struct Caps2_4446B0 { unsigned caps, c2, c3, c4; };
struct Clip_4446B0 {
    virtual int __stdcall v00() = 0; virtual int __stdcall AddRef() = 0; virtual int __stdcall Release() = 0; virtual int __stdcall v0c() = 0;
    virtual int __stdcall v10() = 0; virtual int __stdcall v14() = 0; virtual int __stdcall v18() = 0; virtual int __stdcall v1c() = 0;
    virtual int __stdcall SetHWnd(int, int) = 0;
};
struct Surf_4446B0 {
    virtual int __stdcall v00() = 0; virtual int __stdcall AddRef() = 0; virtual int __stdcall Release() = 0; virtual int __stdcall v0c() = 0;
    virtual int __stdcall v10() = 0; virtual int __stdcall v14() = 0; virtual int __stdcall v18() = 0; virtual int __stdcall v1c() = 0;
    virtual int __stdcall v20() = 0; virtual int __stdcall v24() = 0; virtual int __stdcall v28() = 0; virtual int __stdcall v2c() = 0;
    virtual int __stdcall GetAttachedSurface(Caps2_4446B0 *, Surf_4446B0 **) = 0; virtual int __stdcall v34() = 0; virtual int __stdcall v38() = 0; virtual int __stdcall v3c() = 0;
    virtual int __stdcall v40() = 0; virtual int __stdcall v44() = 0; virtual int __stdcall v48() = 0; virtual int __stdcall v4c() = 0;
    virtual int __stdcall v50() = 0; virtual int __stdcall v54() = 0; virtual int __stdcall v58() = 0; virtual int __stdcall v5c() = 0;
    virtual int __stdcall v60() = 0; virtual int __stdcall v64() = 0; virtual int __stdcall v68() = 0; virtual int __stdcall v6c() = 0;
    virtual int __stdcall SetClipper(Clip_4446B0 *) = 0;
};
struct DD_4446B0 {
    virtual int __stdcall v00() = 0; virtual int __stdcall AddRef() = 0; virtual int __stdcall Release() = 0; virtual int __stdcall v0c() = 0;
    virtual int __stdcall CreateClipper(unsigned, Clip_4446B0 **, void *) = 0; virtual int __stdcall v14() = 0; virtual int __stdcall CreateSurface(DDSD_4446B0 *, Surf_4446B0 **, void *) = 0; virtual int __stdcall v1c() = 0;
    virtual int __stdcall v20() = 0; virtual int __stdcall v24() = 0; virtual int __stdcall v28() = 0; virtual int __stdcall v2c() = 0;
    virtual int __stdcall v30() = 0; virtual int __stdcall v34() = 0; virtual int __stdcall v38() = 0; virtual int __stdcall v3c() = 0;
    virtual int __stdcall v40() = 0; virtual int __stdcall v44() = 0; virtual int __stdcall v48() = 0; virtual int __stdcall v4c() = 0;
    virtual int __stdcall v50() = 0; virtual int __stdcall SetDisplayMode(int, int, int, int, int) = 0;
};
struct Arg_4446B0 { char p0[8]; int h; int w; char p10[8]; int rate; char p1c[0x54-0x1c]; int bpp; };
struct Disp_4446B0 {
    int hwnd;            // 0
    int full;            // 4
    int w, h;            // 8, c
    Rect_4446B0 r10;     // 0x10
    Rect_4446B0 r20;     // 0x20
    Surf_4446B0 *m30;
    Surf_4446B0 *m34;
    Surf_4446B0 *m38;
    char m3c[0x48 - 0x3c];
    DD_4446B0 *m48;
    char m4c[0x14c - 0x4c];
    unsigned m14c;
    int CreateBuffers(Arg_4446B0 *, unsigned);       // 0x4446B0
};
