/* D1c_4458B0: texture / bitmap loading of the DirectX 6 SDK sample code (d3dtextr, 0x4458B0 .. 0x445F70) */
#pragma once
#include "render/directx6/D3DTexture_4457E0.h"
struct PixFmt_D1c { unsigned size, flags, fourCC, bits, r, g, b, a; };
struct Search_D1c { char _0[0x48]; PixFmt_D1c pf; };   // DDSURFACEDESC2: pf.size = wanted bits, pf.flags = second choice
extern "C" {
char *strcpy(char *, const char *);
char *strrchr(const char *, int);
char *getenv(const char *);
int sprintf(char *, const char *, ...);
int isdigit_D1c(int);
void *fopen_D1c(const char *, const char *);
int fclose_D1c(void *);
__declspec(dllimport) int __stdcall GetModuleHandleA(const char *);
__declspec(dllimport) int __stdcall LoadImageA(int, const char *, int, int, int, int);
__declspec(dllimport) int __stdcall FindResourceA(int, const char *, const char *);
__declspec(dllimport) void *__stdcall LoadResource(int, int);
__declspec(dllimport) int __stdcall FreeResource(void *);
__declspec(dllimport) int __stdcall RegOpenKeyExA(int, const char *, int, int, int *);
__declspec(dllimport) int __stdcall RegQueryValueExA(int, const char *, int, int *, char *, int *);
__declspec(dllimport) int __stdcall RegCloseKey(int);
extern char *g_regname_D1c;        // 0x785ed0
extern char g_s785ee8_D1c[], g_s785ef0_D1c[], g_s785ef8_D1c[], g_s785f14_D1c[], g_s785f28_D1c[], g_s785f38_D1c[];
extern char g_s786138_D1c[], g_s786144_D1c[], g_s78614c_D1c[], g_s786154_D1c[];
}
#pragma intrinsic(strcpy)
int __cdecl getc_7123e0(void *);
long __fastcall D3DTexture_CreateBitmapFromPpmMemory(void *res, int *out);
long __fastcall D3DTexture_CreateBitmapFromPpmFile(const char *path, int *out);
long __fastcall D3DTexture_FindFile(const char *file, const char *dir, char *path);
int __stdcall D3DTexture_FormatCallback(PixFmt_D1c *pf, Search_D1c *want);
int __fastcall D3DTexture_ReadPpmMemoryChar(unsigned char **pp, unsigned char *out);
int __fastcall D3DTexture_ReadPpmFileNumber(void *f, unsigned *out);
void *__fastcall f445d90_D1c(void *);
void __fastcall DestroyGlobal_D3DTextureList_Copy2();
int __fastcall D3DTexture_ReadPpmMemoryNumber(unsigned char **pp, unsigned short *out);
Node_O10c *__fastcall D3DTexture_Find(const char *name);
long __fastcall D3DTexture_LoadImage(const char *name, int *out);
