/* D1d_446100: unused sprite code (PPM / BMP loader, texture upload; DirectX 6), 0x446100-0x447019 (D1d) */
#pragma once
#include "render/directx6/CD3DFramework_4446B0.h"
extern "C" {
__declspec(dllimport) void *__stdcall CreateCompatibleDC(void *);
__declspec(dllimport) int __stdcall DeleteDC(void *);
__declspec(dllimport) void *__stdcall SelectObject(void *, void *);
__declspec(dllimport) int __stdcall GetObjectA(void *, int, void *);
__declspec(dllimport) unsigned __stdcall GetDIBColorTable(void *, unsigned, unsigned, void *);
__declspec(dllimport) void *__stdcall CreateDIBSection(void *, const void *, unsigned, void **, void *, unsigned);
__declspec(dllimport) int __stdcall BitBlt(void *, int, int, int, int, void *, int, int, unsigned long);
void *memcpy(void *, const void *, unsigned);
}
#pragma intrinsic(memcpy)
struct File_D1d;
int __cdecl isdigit_D1d(int);                                      // 0x712480
int __cdecl fseek_D1d(File_D1d *, long, int);                      // 0x7126F0
File_D1d *__cdecl fopen_D1d(const char *, const char *);           // 0x711870
int __cdecl fclose_D1d(File_D1d *);                                // 0x711600
unsigned __cdecl fread_D1d(void *, unsigned, unsigned, File_D1d *); // 0x7116B0
extern char g_rb_D1d[];                                            // 0x785F30 "rb"
extern char g_empty_D1d[];                                         // 0x84E588 "" (all-zero literal, in .bss)

struct BmpInfo_D1d {
    unsigned long size;
    long width, height;
    unsigned short planes, bits;
    unsigned long compression, sizeImage;
    long xppm, yppm;
    unsigned long used, important;
    unsigned long colors[1];
};
struct Bitmap_D1d {
    long type, width, height, widthBytes;
    unsigned short planes, bits;
    void *data;
};
struct PixFmt_D1d { unsigned long size, flags, fourcc, bits, r, g, b, a; };
struct Desc_D1d {                 // DDSURFACEDESC2
    unsigned long size, flags, height, width, pitch, back, mips, alpha, reserved;
    void *surface;                // 0x24
    unsigned long keys[8];
    PixFmt_D1d pf;                // 0x48
    unsigned long caps, caps2, caps3, caps4;   // 0x68
    unsigned long stage;          // 0x78
};
#define V_D1d(n) virtual int __stdcall v##n() = 0;
struct Pal_D1d { V_D1d(0) V_D1d(1) virtual unsigned long __stdcall Release() = 0; };
struct Tex_D1d {
    virtual int __stdcall QueryInterface(const void *, void *) = 0; V_D1d(1)
    virtual unsigned long __stdcall Release() = 0; V_D1d(3) V_D1d(4)
    virtual int __stdcall Load(Tex_D1d *) = 0;                     // 0x14
};
struct Surf_D1d {
    virtual int __stdcall QueryInterface(const void *, void *) = 0; V_D1d(1)
    virtual unsigned long __stdcall Release() = 0;
    V_D1d(3) V_D1d(4) V_D1d(5) V_D1d(6) V_D1d(7) V_D1d(8) V_D1d(9) V_D1d(10) V_D1d(11) V_D1d(12) V_D1d(13) V_D1d(14) V_D1d(15) V_D1d(16)
    virtual int __stdcall GetDC(void **) = 0;                      // 0x44
    V_D1d(18) V_D1d(19)
    virtual int __stdcall GetPalette(Pal_D1d **) = 0;              // 0x50
    V_D1d(21)
    virtual int __stdcall GetSurfaceDesc(Desc_D1d *) = 0;          // 0x58
    V_D1d(23) V_D1d(24)
    virtual int __stdcall Lock(void *, Desc_D1d *, unsigned long, void *) = 0;   // 0x64
    virtual int __stdcall ReleaseDC(void *) = 0;                   // 0x68
    V_D1d(27) V_D1d(28) V_D1d(29) V_D1d(30)
    virtual int __stdcall SetPalette(Pal_D1d *) = 0;               // 0x7c
    virtual int __stdcall Unlock(void *) = 0;                      // 0x80
};
struct Draw_D1d {
    V_D1d(0) V_D1d(1)
    virtual unsigned long __stdcall Release() = 0; V_D1d(3) V_D1d(4)
    virtual int __stdcall CreatePalette(unsigned long, void *, Pal_D1d **, void *) = 0;  // 0x14
    virtual int __stdcall CreateSurface(Desc_D1d *, Surf_D1d **, void *) = 0;            // 0x18
};
typedef int (__stdcall *EnumCb_D1d)(PixFmt_D1d *, void *);
struct Dev_D1d {
    V_D1d(0) V_D1d(1)
    virtual unsigned long __stdcall Release() = 0;
    V_D1d(3) V_D1d(4) V_D1d(5) V_D1d(6) V_D1d(7)
    virtual int __stdcall EnumTextureFormats(EnumCb_D1d, void *) = 0;   // 0x20
    V_D1d(9) V_D1d(10)
    virtual int __stdcall GetDirect3D(Pal_D1d **) = 0;             // 0x2c
};
struct Node_D1d {                 // = Node_445850
    void *bmp;
    Dev_D1d *dev;
    Surf_D1d *surf;
    Tex_D1d *tex;
    unsigned long stage;
};
extern char g_iidTex_5AA2E0[];                                     // 0x752EB8
Draw_D1d *__fastcall D3DUtil_GetDDrawFromDevice(Dev_D1d *);                       // 0x4475F0
unsigned long __fastcall D3DUtil_GetDeviceMemoryType(Dev_D1d *);                   // 0x447640
int __stdcall D3DTexture_FormatCallback(PixFmt_D1d *, void *);                   // 0x445A90
int __fastcall D3DTexture_ReadPpmMemoryChar_445BB0(unsigned char **, unsigned char *);     // 0x445BB0
int __fastcall D3DTexture_ReadPpmHeader(unsigned char **, unsigned short *, unsigned short *, unsigned short *);
int __fastcall D3DTexture_CopyBitmapToSurface(Node_D1d *);
int __fastcall D3DTexture_CreateBitmapFromPpmMemory(unsigned char *, void **);
int __fastcall D3DTexture_CreateBitmapFromPpmFile(const char *, void **);
int __fastcall D3DTexture_CreateSurface(Node_D1d *, Dev_D1d *, unsigned long);
