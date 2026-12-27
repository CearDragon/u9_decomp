/* D1f: DirectX device list (491210 .. 491BD0): enumeration callbacks and searches of the list of 490E20 / 4911A0 */
#ifndef D1F_491210_H
#define D1F_491210_H
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int memcmp(const void *, const void *, unsigned);
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memset, memcpy, memcmp, strlen, strcpy)
extern "C" int __cdecl sprintf(char *, const char *, ...);
struct Guid_D1f { unsigned long d1; unsigned short d2, d3; unsigned char d4[8]; };
struct Pf_D1f { unsigned size, flags, fourcc, bits, r, g, b, a; };          /* DDPIXELFORMAT */
struct Mode_D1f { Mode_D1f *next; unsigned w, h, bpp; Pf_D1f pf; };          /* 0x30 B */
struct Dev_D1f {                                /* 0x54 B: one 3D device (Node_490E20) */
    Dev_D1f *next; char *name; Guid_D1f drv, dev; char *p28, *p2c;
    int m30, m34, m38, m3c; unsigned m40, m44; int m48; Mode_D1f *m4c;
#if U9_VER >= 107
    char b50;
#endif
};
struct SndDev_D1f { SndDev_D1f *next; char *name; Guid_D1f guid; int m18, m1c; char b20; };   /* 0x24 B */
struct DevList_D1f {
    void (__fastcall *progress)(int); int m4; Dev_D1f *m8; int mc; SndDev_D1f *m10;
    char *CopyDisplayName(Guid_D1f *);
    Dev_D1f *FindDisplay(Guid_D1f *);
};
struct Unk_D1f { virtual long __stdcall QueryInterface(const Guid_D1f &, void **); virtual unsigned long __stdcall AddRef(); virtual unsigned long __stdcall Release(); };
struct Desc7_D1f { unsigned size, flags, h, w; char _10[0x38]; Pf_D1f pf; };         /* DDSURFACEDESC2, pf at 48 */
struct DDraw_D1f : Unk_D1f {
    virtual long __stdcall m3(); virtual long __stdcall m4(); virtual long __stdcall m5(); virtual long __stdcall m6(); virtual long __stdcall m7();
    virtual long __stdcall EnumDisplayModes(unsigned long, void *, void *, long (__stdcall *)(Desc7_D1f *, void *));
};
struct D3Desc_D1f { unsigned size, colour; char _8[0x94]; unsigned depth; char _a0[0x54]; unsigned char f4; };
struct D3D_D1f : Unk_D1f { virtual long __stdcall EnumDevices(long (__stdcall *)(Guid_D1f *, char *, char *, D3Desc_D1f *, D3Desc_D1f *, void *), void *); };
struct Enum_D1f { char *name; char *desc; Guid_D1f guid; DDraw_D1f *dd; Dev_D1f *list; };
#pragma pack(push, 1)
struct WaveF_D1f { unsigned short tag, ch; unsigned rate, bytes; unsigned short align, bits, cb; };    // WAVEFORMATEX, 18 bytes
#pragma pack(pop)
#if U9_VER >= 118
struct BufDesc_D1f { unsigned size, flags, bytes, res; WaveF_D1f *wf; Guid_D1f alg; };
#else
struct BufDesc_D1f { unsigned size, flags, bytes, res; WaveF_D1f *wf; };    // DSBUFFERDESC of DirectX 6 and older
#endif
struct Caps_D1f { unsigned size, flags; char _8[0x24]; int m2c; char _30[0x14]; int m44; char _48[0x18]; };
struct DSound_D1f : Unk_D1f { virtual long __stdcall CreateSoundBuffer(const BufDesc_D1f *, Unk_D1f **, void *); virtual long __stdcall GetCaps(Caps_D1f *); };
struct PropSet_D1f : Unk_D1f { virtual long __stdcall Get(); virtual long __stdcall Set(); virtual long __stdcall QuerySupport(const Guid_D1f &, unsigned long, unsigned long *); };
extern "C" long __stdcall DirectDrawCreate(Guid_D1f *, Unk_D1f **, void *);
extern "C" long __stdcall DirectSoundCreate(Guid_D1f *, DSound_D1f **, void *);
extern const Guid_D1f g_iid_7531a8_D1f, g_iid_752f98_D1f, g_iid_752f28_D1f, g_iid_751ec8_D1f, g_iid_751e88_D1f, g_iid_75c618_D1f;
extern char s_786434_D1f[];                     /* "%s" */
extern char s_786438_D1f[], s_786464_D1f[];     /* "%lu,%lu,..." (11 numbers), two copies */
char *f714cd0_D1f(const char *);
static __inline int eqGuid_D1f(const Guid_D1f &a, const Guid_D1f &b) { return !memcmp(&a, &b, sizeof(Guid_D1f)); }
static __inline int sameGuid_D1f(const Guid_D1f &a, const Guid_D1f &b) {
    return a.d1 == b.d1 && a.d2 == b.d2 && a.d3 == b.d3 && a.d4[0] == b.d4[0] && a.d4[1] == b.d4[1] && a.d4[2] == b.d4[2] && a.d4[3] == b.d4[3] &&
        a.d4[4] == b.d4[4] && a.d4[5] == b.d4[5] && a.d4[6] == b.d4[6] && a.d4[7] == b.d4[7];
}
#endif
