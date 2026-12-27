#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct IUnk_444430 {
    virtual long __stdcall QueryInterface(const char *, void **) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
extern "C" long __stdcall DirectDrawCreate(const char *, IUnk_444430 **, void *);
extern char g_iid_7531A8[];
extern char g_iid_752F98[];
struct DD4_444430 {
    virtual long __stdcall QueryInterface(const char *, void **) = 0;
    virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0; virtual void v40() = 0; virtual void v44() = 0;
    virtual void v48() = 0; virtual void v4c() = 0;
    virtual long __stdcall SetCooperativeLevel(int, unsigned) = 0;
};
struct Guid_444430 { int a, b, c, d; };
struct Desc_444430 { int size; int color; int d[0x3d]; };          // D3DDEVICEDESC, 0xfc
struct Search_444430 { int size, flags, hw, color; Guid_444430 guid; int caps; int d24[14]; };   // 0x5c
struct Result_444430 { int size; Guid_444430 guid; Desc_444430 hw, sw; };   // 0x20c
struct S32_444190 { int size; int flags; };
int __stdcall DepthFormatCallback(S32_444190 *, S32_444190 *);
struct D3D_444430 {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
    virtual long __stdcall FindDevice(Search_444430 *, Result_444430 *) = 0;
    virtual void v20() = 0; virtual void v24() = 0;
    virtual long __stdcall EnumZ(Guid_444430 *, int (__stdcall *)(S32_444190 *, S32_444190 *), S32_444190 *) = 0;
};
struct DD_444430 {
    int hwnd, full;
    char _8[0x40];
    DD4_444430 *m48;
    D3D_444430 *m4c;
    Desc_444430 m50;
    int m14c;
    S32_444190 m150;
    long CreateDirect3D(const char *, Guid_444430 *, unsigned);
};
