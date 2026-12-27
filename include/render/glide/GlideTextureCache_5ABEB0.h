// Anon_5ABEB0: Glide texture cache, upload and select one texture (same object as TexMgr_5AC9D0 / TexCache_5AC770 / Dev3)
#ifndef ANON_5ABEB0_H
#define ANON_5ABEB0_H
struct Info_5ABEB0 { int smallLod, largeLod, aspect, format; void *data; };   // GrTexInfo
struct Node_5ABEB0 {                       // 0x38 B, one piece of texture memory
    Node_5ABEB0 *next, *prev;
    Node_5ABEB0 *left, *right;
    short id, lvl;                         // 0x10
    int stamp;                             // 0x14
    Info_5ABEB0 info;                      // 0x18
    int tmu;                               // 0x2c
    unsigned addr;                         // 0x30
    int size;                              // 0x34
};
struct Level_5ABEB0 {                      // 0x34 B, one block size
    Node_5ABEB0 *uhead, *utail;            // used list
    Node_5ABEB0 *last, *first;
    Node_5ABEB0 *fhead;                    // 0x10 free list
    int cnt, ucnt;                         // 0x14
    float load, uses;                      // 0x1c
    int m24, m28, m2c;
    int size;                              // 0x30
};
struct Req_5ABEB0 {                        // the texture to select
    char _0[8];
    short id, lvl;                         // 8
    short w, h;                            // 0xc
    unsigned flags;                        // 0x10
};
struct BRec_5ABEB0 { char b0; unsigned char fmt; char _2[6]; unsigned char lod; };
struct BMgr_5ABEB0 { BRec_5ABEB0 *GetHeader(int); };                              // 0x41DCB0
extern BMgr_5ABEB0 *g_bmgr_5ABEB0;                                          // 0x84F7F4
extern int g_98c788_5ABEB0, g_98c78c_5ABEB0;                                // bytes loaded, bytes used
extern void (__stdcall *g_grTexCombine_5ABEB0)(int, int);                   // 0xAFC304
extern void (__stdcall *g_grTexClamp_5ABEB0)(int, int, int);                // 0xAFC308
extern void (__stdcall *g_grTexFilter_5ABEB0)(int, int, int);               // 0xAFC30C
extern void (__stdcall *g_grTexSource_5ABEB0)(int, unsigned, int, Info_5ABEB0 *);     // 0xAFC32C
extern void (__stdcall *g_grTexDownload_5ABEB0)(int, unsigned, int, Info_5ABEB0 *);   // 0xAFC330
extern char s_1_5ABEB0[], s_2_5ABEB0[], s_3_5ABEB0[];                       // 0x79D9E4 0x79DA10 0x79DA3C
extern "C" int __cdecl sprintf(char *, const char *, ...);
void Debug_Print_556480_8(char *);
struct TexCache_5ABEB0 {
    int m0, m4, m8, mc, m10, m14, m18, m1c, m20, m24, m28;
    int m2c;                               // current tmu
    unsigned m30;                          // current clamp flags
    int m34;                               // current filter
    char m38, m39;
    char _3a[2];
    int m3c;
    char _40[0x7d6c - 0x40];
    Node_5ABEB0 *cur;                      // 0x7d6c
    Level_5ABEB0 lv[18];                   // 0x7d70
    void *GetTextureData(int id, int lvl, int c);     // 0x5AD010
    void TouchTextureData(int id, int lvl);           // 0x5AD190
    void SelectTexture(Req_5ABEB0 *d);            // 0x5ABEB0
};
#endif
