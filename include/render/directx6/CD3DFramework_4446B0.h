#pragma once
extern "C" {
extern int (__stdcall *a46_SetRect)(void *, int, int, int, int);        // 0x7403d0
extern int (__stdcall *a46_ClientToScreen)(int, void *);                 // 0x7403d4
extern int (__stdcall *a46_GetClientRect)(int, void *);                  // 0x7403d8
extern int (__stdcall *a46_DeleteObject)(int);                           // 0x740038
extern int (__stdcall *a46_DrawMenuBar)(int);                            // 0x7402a0
extern int (__stdcall *a46_RedrawWindow)(int, int, int, int);            // 0x74029c
extern int (__stdcall *a46_GetModuleHandleA)(int);                       // 0x7400f8
extern int (__stdcall *a46_LoadImageA)(int, const char *, int, int, int, int); // 0x7402a4
extern int (__stdcall *a46_lstrcmpiA)(const char *, const char *);       // 0x740100
void *memset(void *, int, unsigned);
}
#pragma intrinsic(memset)
void operator delete(void *);
extern "C" int atexit(void (__cdecl *)(void));
int __cdecl getc_7123e0(void *f);

struct Vt_4446B0 { void *s[0x40]; };
struct Com_4446B0 { Vt_4446B0 *vt; };
typedef int (__stdcall *CF1)(Com_4446B0 *);
typedef int (__stdcall *CF2)(Com_4446B0 *, int);
typedef int (__stdcall *CF3)(Com_4446B0 *, int, int);
typedef int (__stdcall *CF4)(Com_4446B0 *, int, int, int);
typedef int (__stdcall *CF6)(Com_4446B0 *, int, int, int, int, int);

struct DDSD_4446B0 { int d[31]; };
void __fastcall D3DUtil_InitSurfaceDesc(DDSD_4446B0 *s, int flags, int x);

struct Node_445850 {
    int m0;
    int m4;
    Com_4446B0 *m8;
    Com_4446B0 *mc;
    char m10[4];
    char name[0x50];
    Node_445850 *prev;   // 0x64
    Node_445850 *next;   // 0x68
    Node_445850 *kill(int flag);   // 0x445850
    ~Node_445850();                // 0x445C20
    void body() {
        if (next) { next->kill(1); next = 0; }
        if (mc) { ((CF1)mc->vt->s[2])(mc); mc = 0; }
        if (m8) { ((CF1)m8->vt->s[2])(m8); m8 = 0; }
        a46_DeleteObject(m0);
    }
};
extern Node_445850 *g_head_445850;   // 0x84e590
void __cdecl DestroyGlobal_D3DTextureList_4457E0(void);

struct Rect_4446B0 { int l, t, r, b; };
struct Arg_4446B0 { char p0[8]; int f8; int fc; char p10[8]; int f18; char p1c[0x54-0x1c]; int f54; };
struct Disp_4446B0 {
    int hwnd;            // 0
    int full;            // 4
    int w, h;            // 8, c
    Rect_4446B0 r10;     // 0x10
    Rect_4446B0 r20;     // 0x20
    Com_4446B0 *m30;
    Com_4446B0 *m34;
    Com_4446B0 *m38;
    Com_4446B0 *m3c;
    Com_4446B0 *m40;
    Com_4446B0 *m44;
    Com_4446B0 *m48;
    Com_4446B0 *m4c;
    char pad50[0xbc - 0x50];
    unsigned int mbc;
    char padc0[0x14c - 0xc0];
    unsigned int m14c;
    int m150[8];
    int CreateDepthBuffer();                       // 0x444950
    int CreateViewport_444A00();                       // 0x444A00
    int FlipToGdiSurface(int);                    // 0x444AE0
    int RestoreSurfaces();                       // 0x444B20
    void Move_444B80(int, int);              // 0x444B80
    int CreateBuffers(Arg_4446B0 *, unsigned);       // 0x4446B0
};
int __fastcall D3DTexture_ReadPpmFileChar(void *f, char *out);
int __fastcall D3DTexture_LoadBmp(const char *name, int *out);
int __fastcall FUN_00447400(const char *name);
void __fastcall D3DUtil_InitViewport(int *, int, int);
