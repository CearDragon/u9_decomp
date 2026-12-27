#pragma once
// LinkedList: 12-byte polymorphic list head (vptr, f4, f8); vftable 0x741B4C, slot0 = deleting dtor.
class LinkedList {
public:
    virtual ~LinkedList() { DeleteAll(); }
    void DeleteAll();            // 0x5E1080
    void *f4, *f8;
    LinkedList();
};
struct W_508C70_00741B4C {          // two heads at +0/+0xC, floats at +0x18/+0x1C, flag at +0x20
    LinkedList a;
    LinkedList b;
    float f18, f1c;
    char c20;
    W_508C70_00741B4C();
};
extern W_508C70_00741B4C *g_inst_00741B4C;   // 0x991938

struct V3_533950 { float x, y, z; };
struct Out_533EE0 { int a, b; char c; char pad[3]; int d, e; };
struct IProp_533950 { virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c(); virtual int __stdcall s10(const void *, int, int, int, void *, int); };
struct IDS_533950 {
    virtual int __stdcall s00();
    virtual int __stdcall s04();
    virtual int __stdcall s08();
    virtual int __stdcall s0c();
    virtual int __stdcall s10(void *,void *);
    virtual int __stdcall s14();
    virtual int __stdcall s18(void *);
    virtual int __stdcall s1c(void *);
    virtual int __stdcall s20(void *);
    virtual int __stdcall s24(void *);
    virtual int __stdcall s28(void *);
    virtual int __stdcall s2c();
    virtual int __stdcall s30();
    virtual int __stdcall s34(int,int,int);
    virtual int __stdcall s38(int,int,int,int);
    virtual int __stdcall s3c(int,int);
    virtual int __stdcall s40(int,int);
    virtual int __stdcall s44(int,int);
    virtual int __stdcall s48();
    virtual int __stdcall s4c(int,int,int,int);
    virtual int __stdcall s50(int,int,int,int);
};

// 3D sound buffer wrapper
class Snd3D_533950 {
public:
    char m00, m01, m02, m03, m04, m05, m06, m07;
    int m08;
    IDS_533950 *m0c;
    IDS_533950 *m10;               // IDirectSound3DBuffer *
    int m14;
    IProp_533950 *m18;               // property set
    V3_533950 pos;          // 0x1c
    char pad28[0x28];
    char m50, m51, m52, m53, m54, m55;

    int SetPosition(V3_533950 p, char rel, char vel, int mode);
    int SetDirection(int a, int b, int c, int d);
    int SetCone(int a, int b, char c, int d, int e, int f);
    int SetReverbMix(float v);
    int  GetStatus_533D10();
    int GetVolume_533D60(char *out);
    int GetPosition(V3_533950 *out);
    int GetCone(Out_533EE0 *out);
    int Is3D(char *out);
    char GetDirectSoundBuffer(int *out);
};
extern "C" char __fastcall f53b530(int);
extern "C" int __fastcall f53b4b0(char);
extern char g_guid_75c628[16];
struct Vt_533950;
struct DS3c_533950 { Vt_533950 *lp; };
struct Vt_533950 {
    int (__stdcall *s00)(DS3c_533950 *); int (__stdcall *s04)(DS3c_533950 *); int (__stdcall *s08)(DS3c_533950 *);
    int (__stdcall *s0c)(DS3c_533950 *); int (__stdcall *s10)(DS3c_533950 *, void *, void *);
    int (__stdcall *s14)(DS3c_533950 *); int (__stdcall *s18)(DS3c_533950 *, void *); int (__stdcall *s1c)(DS3c_533950 *, void *);
    int (__stdcall *s20)(DS3c_533950 *, void *); int (__stdcall *s24)(DS3c_533950 *, void *); int (__stdcall *s28)(DS3c_533950 *, void *);
    int (__stdcall *s2c)(DS3c_533950 *); int (__stdcall *s30)(DS3c_533950 *);
    int (__stdcall *s34)(DS3c_533950 *, int, int, int); int (__stdcall *s38)(DS3c_533950 *, int, int, int, int);
};

inline LinkedList::LinkedList() { f8 = 0; f4 = 0; }
// ---- sound engine
struct Quat_5342C0 { float w; float v[3]; Quat_5342C0(); };      // 0x10 B, ctor 0x4FF5C0
struct ISnd_5342C0 {
    virtual int __stdcall s00(); virtual int __stdcall s04();
    virtual int __stdcall s08();
    virtual int __stdcall s0c(); virtual int __stdcall s10(); virtual int __stdcall s14();
    virtual int __stdcall s18(int, int);
    virtual int __stdcall s1c(); virtual int __stdcall s20();
    virtual int __stdcall s24(int);
    virtual int __stdcall s28(); virtual int __stdcall s2c();
    virtual int __stdcall s30(int, int, int);
    virtual int __stdcall s34(int);
    virtual int __stdcall s38();
    virtual int __stdcall s3c(int);
    virtual int __stdcall s40(); virtual int __stdcall s44();
    virtual int __stdcall s48();
};
struct Slot_5342C0 { ISnd_5342C0 *p; char flag; char pad[3]; };
extern int g_9900a4;                     // sound volume setting
extern "C" int __fastcall f53b4b0i(int);
class SndEng_5342C0 {
public:
    char m00, m01, m02, m03, m04, m05, m06, m07;
    int m08;
    Quat_5342C0 q0c;
    int pad1c[3];
    int m28, m2c, m30, m34, m38, m3c;
    ISnd_5342C0 *m40, *m44, *m48, *m4c;
    Slot_5342C0 *m50;
    int pad54[7];
    int m70;
    LinkedList c74, c80, c8c, c98, ca4;
    int mb0, mb4, mb8, mbc, mc0;
#if U9_VER < 118
    unsigned m107_dxVersion, m107_dxPlatform;   // 1.07 keeps the DirectX version here (CreateDevice)
#endif
    int *mc4;
    int mc8, mcc, md0, md4;

    // SetSpeakerConfig, the same method as 0x53AB40 (also inlined in 0x5344B0 with mb8, mbc)
    int speaker_5342C0(unsigned a, unsigned b) {
        if (!m00) return 2;
        int hr;
        if (a == 4) hr = m40->s24(((b & 0xff) << 16) | 4); else hr = m40->s24(a);
        return hr < 0;
    }
    // SetVolume (also inlined in 0x5344B0 after the speaker setting)
    void volume_5342C0(int g) { char t = m00; if (t) { int v = f53b4b0i(g); m44->s3c(v); } }
    SndEng_5342C0(int a1, int a2, int a3, int a4, unsigned a5, int a6, int a7);
    char Initialize(int hwnd);
    char Shutdown();
    char CreatePrimaryBuffer();
    char CreateListener();
    void InitEnvironmentalAudio();
    void FindSpecialCategories();
    void FindTerrainTemplates();
    void LoadSilences();
    void StopObjectBuffers();
    ISnd_5342C0 *CreateBuffer(int a, int b, int c, int d);
};
extern int g_990058, g_9900a4, g_990188;
extern "C" int __stdcall DirectSoundCreate(void *, ISnd_5342C0 **, void *);
extern "C" int __fastcall f53b4b0i(int);

// ---- sound globals init (0x533FE0)
struct N0_533FE0 { char b[0x30]; N0_533FE0(); char Open_52FA80(int); };
struct N1_533FE0 { int v; N1_533FE0(); char Open_5306B0(int); };
struct N2_533FE0 { int v; N2_533FE0(); char Open_5309C0(int); };
struct N3_533FE0 { int v; N3_533FE0(); char Open_530CD0(int); };
struct N4_533FE0 { int v; N4_533FE0(); char Open_531080(int); };
struct N5_533FE0 { int v; N5_533FE0(); char Open_531410(int); };
struct N6_533FE0 { int v; N6_533FE0(); char Open_531640(int); };
extern N0_533FE0 *g_n0_533fe0;
extern N1_533FE0 *g_n1_533fe0;
extern N2_533FE0 *g_n2_533fe0;
extern N3_533FE0 *g_n3_533fe0;
extern N4_533FE0 *g_n4_533fe0;
extern N5_533FE0 *g_n5_533fe0;
extern N6_533FE0 *g_n6_533fe0;
extern int g_ae7cac;
extern "C" char f495500();
char Sound_OpenArchives();
