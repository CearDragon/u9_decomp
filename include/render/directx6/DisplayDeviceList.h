/* D1e_490DA0: DirectDraw / Direct3D device list (List_490E20 in Area_490D70.h), unused members */
#pragma once
extern "C" {
int __stdcall DirectDrawEnumerateExA(void *, void *, int);
int __stdcall DirectSoundEnumerateA(void *, void *);
int __stdcall DirectDrawCreate(void *, void *, void *);
void *memset(void *, int, unsigned);
void *memcpy(void *, const void *, unsigned);
}
#pragma intrinsic(memset, memcpy)
#define SV_D1e(n) virtual int __stdcall n() = 0;
struct PixF_D1eL { unsigned size; int d[7]; };
struct Mode_D1eL { Mode_D1eL *next; int w, h; int mc; PixF_D1eL pf; };
struct Dsd_D1eL { int size, flags, h, w; int d10[14]; PixF_D1eL pf; int caps, c2, c3, c4, stage; };
struct Node_D1eL {
    Node_D1eL *next;        // 00
    int m4;
    int guid[4];            // 08 display driver
    int devGuid[4];         // 18 3D device
    int m28, m2c, m30;
    int m34;                // 34
    int m38, m3c;
    unsigned char f40;
    char _41[0xb];
    Mode_D1eL *modes;       // 4c
};
struct Snd_D1eL { Snd_D1eL *next; };
struct Surf_D1eL { SV_D1e(QueryInterface) SV_D1e(AddRef) SV_D1e(Release) };
struct Dev_D1eL { SV_D1e(QueryInterface) SV_D1e(AddRef) SV_D1e(Release) SV_D1e(s3) SV_D1e(s4) SV_D1e(s5) SV_D1e(s6) SV_D1e(s7) virtual int __stdcall EnumTextureFormats(void *, void *) = 0; };
struct D3D_D1eL { SV_D1e(QueryInterface) SV_D1e(AddRef) SV_D1e(Release) SV_D1e(s3) SV_D1e(s4) SV_D1e(s5) SV_D1e(s6) SV_D1e(s7) virtual int __stdcall CreateDevice(void *, Surf_D1eL *, Dev_D1eL **, void *) = 0; };
struct DD_D1eL {
    virtual int __stdcall QueryInterface(const char *, void *) = 0; SV_D1e(AddRef) SV_D1e(Release) SV_D1e(s3) SV_D1e(s4) SV_D1e(s5)
    virtual int __stdcall CreateSurface(Dsd_D1eL *, Surf_D1eL **, void *) = 0; SV_D1e(s7) SV_D1e(s8) SV_D1e(s9) SV_D1e(s10) SV_D1e(s11) SV_D1e(s12) SV_D1e(s13)
    SV_D1e(s14) SV_D1e(s15) SV_D1e(s16) SV_D1e(s17) SV_D1e(s18) SV_D1e(s19) virtual int __stdcall SetCooperativeLevel(int, int) = 0;
};
typedef void (__fastcall *Prog_D1eL)(int);
class List_D1eL {
public:
    Prog_D1eL progress;     // 00
    int count;              // 04
    Node_D1eL *head;        // 08
    int count2;             // 0c
    Snd_D1eL *head2;        // 10
    List_D1eL(Prog_D1eL p);                 // 0x490DB0
    int getCount();                         // 0x490F20
    Node_D1eL *GetDisplay(int i);                  // 0x490F30
    int getCount2();                        // 0x490F50
    Snd_D1eL *GetSound(int i);                  // 0x490F60
    bool enumDisplays();                    // 0x490F80
    bool enumSounds();                      // 0x490FA0
    char enumTextures();                    // 0x490FC0
    char RateDisplays();                         // 0x4911A0
};
int __stdcall DisplayDevices_OnDisplay(void *, void *, void *, void *, void *);   // DirectDrawEnumerateEx callback
int __stdcall DisplayDevices_OnSound(void *, void *, void *, void *);           // DirectSoundEnumerate callback
int __stdcall DisplayDevices_OnTextureFormat(void *, void *);                           // EnumTextureFormats callback
extern char g_iid4_D1e[];       // 0x7531A8 IID_IDirectDraw4
extern char g_iid3_D1e[];       // 0x752F98 IID_IDirect3D3
