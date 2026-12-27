// D3d_5A9D80: unused wrappers around the vertex-colour pass and three texture row copiers next to 5A9FE0
#pragma once
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memset, memcpy)
struct Node_5A9D80_D3d { void ReloadMarkerFaceColors(); };              // 0x5A9D90
struct Tree_5A9D80_D3d { char _0[0x174]; Node_5A9D80_D3d *m174; void ReloadMarkerFaceColors(); };
struct Dev_5A9E30_D3d { virtual void v00(); virtual void v04(); };
extern Dev_5A9E30_D3d *g_131c708_D3d;
void TextureCache_ShowDebugScreen();
void TextureCache_HideDebugScreen();
void __fastcall TextureConvert_CopyLines(const unsigned char *, unsigned char *, int, int, int, int);
void __fastcall TextureConvert_Alpha8ToLowByte(const unsigned char *, unsigned char *, int, int, int, int);
void __fastcall TextureConvert_Alpha8ToHighByte(const unsigned char *, unsigned char *, int, int, int, int);
