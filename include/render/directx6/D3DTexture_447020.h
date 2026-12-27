/* D1e_447020: the texture manager of the DirectX 6 SDK sample framework (d3dtextr.cpp), list at 0x84E590, unused functions 0x447020-0x4473C0 */
#pragma once
extern "C" {
__declspec(dllimport) int __stdcall lstrcmpiA(const char *, const char *);
__declspec(dllimport) char *__stdcall lstrcpyA(char *, const char *);
__declspec(dllimport) int __stdcall DeleteObject(int);
char *strcpy(char *, const char *);
void *memset(void *, int, unsigned);
}
#pragma intrinsic(strcpy, memset)
void *operator new(unsigned);
#define SV_D1e(n) virtual int __stdcall n() = 0;
struct Tex_D1e { SV_D1e(QueryInterface) SV_D1e(AddRef) SV_D1e(Release) };
struct Surf_D1e {
    SV_D1e(QueryInterface) SV_D1e(AddRef) SV_D1e(Release) SV_D1e(s3) SV_D1e(s4) SV_D1e(s5) SV_D1e(s6) SV_D1e(s7) SV_D1e(s8) SV_D1e(s9)
    SV_D1e(s10) SV_D1e(s11) SV_D1e(s12) SV_D1e(s13) SV_D1e(s14) SV_D1e(s15) SV_D1e(s16) SV_D1e(s17) SV_D1e(s18) SV_D1e(s19)
    SV_D1e(s20) SV_D1e(s21) SV_D1e(s22) SV_D1e(s23) SV_D1e(s24) SV_D1e(s25) SV_D1e(s26) SV_D1e(Restore)
};
struct TexCont_D1e {            // 0x6C B
    int hbm;                    // 00 HBITMAP
    int m4;
    Surf_D1e *surf;             // 08
    Tex_D1e *tex;               // 0c
    int flags;                  // 10
    char name[0x50];            // 14
    TexCont_D1e *prev;          // 64
    TexCont_D1e *next;          // 68
};
extern char g_path_D1e[];       // 0x785F38 texture path
extern char g_empty_D1e[];      // 0x84E594 ""
int __fastcall D3DTexture_LoadImage(const char *name, int *hbm);
void __fastcall D3DTexture_CopyBitmapToSurface(TexCont_D1e *t);
int __fastcall D3DTexture_CreateSurface(TexCont_D1e *t, int dev, int x);
