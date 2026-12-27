#pragma once
struct Sd_443DA0;
struct Mode_443DA0;
struct Guid_443BE0 { int a, b, c, d; };
struct Caps_443BE0 { int f0; int f4; unsigned f8; char _c[0xfc - 0xc]; };
struct Drv_443BE0 {
    Guid_443BE0 g; Drv_443BE0 *f10; char name[0x28]; Caps_443BE0 caps;
    int f138, f13c, f140; Mode_443DA0 *f144; Mode_443DA0 *f148; Drv_443BE0 *f14c;
};
struct Ctx_443BE0 { char _0[0x10]; int f10; char _14[0x50]; int f64; char _68[4]; unsigned f6c; char _70[0x360 - 0x70]; Drv_443BE0 *f360; Drv_443BE0 *f364; };
int __stdcall D3DEnum_ModeCallback(Sd_443DA0 *, Drv_443BE0 *);
struct IDD_443BE0 {
    virtual void vs0(); virtual void vs1(); virtual void vs2(); virtual void vs3(); virtual void vs4(); virtual void vs5(); virtual void vs6(); virtual void vs7();
    virtual long __stdcall EnumModes(int, int, Drv_443BE0 *, int (__stdcall *)(Sd_443DA0 *, Drv_443BE0 *));
};
extern "C" {
extern char g_guid752f28[];
extern IDD_443BE0 *g_dd84e56c;
extern long (__fastcall *g_pfn84e580)(int *, Caps_443BE0 *);
void *memset(void *, int, unsigned);
int memcmp(const void *, const void *, unsigned);
char *strncpy(char *, const char *, unsigned);
}
#pragma intrinsic(memset, memcmp)
void *operator new(unsigned);
void operator delete(void *);
int __stdcall D3DEnum_DeviceCallback(Guid_443BE0 *, int, char *, Caps_443BE0 *, Caps_443BE0 *, Ctx_443BE0 *);
