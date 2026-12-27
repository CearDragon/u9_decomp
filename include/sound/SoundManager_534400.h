#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct DsBuf_5347F0 {
    virtual long __stdcall QueryInterface(const void *, void **) = 0;
    virtual long __stdcall v004() = 0;
    virtual long __stdcall v008() = 0;
    virtual long __stdcall v00C() = 0;
    virtual long __stdcall v010() = 0;
    virtual long __stdcall v014() = 0;
    virtual long __stdcall v018() = 0;
    virtual long __stdcall v01C() = 0;
    virtual long __stdcall v020() = 0;
    virtual long __stdcall v024() = 0;
    virtual long __stdcall v028() = 0;
    virtual long __stdcall v02C() = 0;
    virtual long __stdcall v030() = 0;
    virtual long __stdcall v034() = 0;
    virtual long __stdcall SetFormat(void *) = 0;
};
struct Ds_5347F0 {
    virtual long __stdcall v000() = 0;
    virtual long __stdcall v004() = 0;
    virtual long __stdcall v008() = 0;
    virtual long __stdcall CreateSoundBuffer(const void *, DsBuf_5347F0 **, void *) = 0;
};
struct Lis_5348B0 {
    virtual long __stdcall v000() = 0;
    virtual long __stdcall v004() = 0;
    virtual long __stdcall v008() = 0;
    virtual long __stdcall v00C() = 0;
    virtual long __stdcall v010() = 0;
    virtual long __stdcall v014() = 0;
    virtual long __stdcall v018() = 0;
    virtual long __stdcall v01C() = 0;
    virtual long __stdcall v020() = 0;
    virtual long __stdcall v024() = 0;
    virtual long __stdcall SetAllParameters(const void *, unsigned long) = 0;
};

#pragma pack(push, 2)
struct Wfx_5347F0 {
    unsigned short tag, channels;
    unsigned long rate, avg;
    unsigned short align, bits, cb;
};
#pragma pack(pop)
struct Desc_5347F0 {
    unsigned long size, flags, bytes, reserved;
    void *wfx;
#if U9_VER >= 118
    unsigned long guid[4];        // DirectSound 7 field; 1.07 uses the short structure
#endif
};
struct V3_5348B0 { float x, y, z; };
struct Listener_5348B0 {
    unsigned long size;
    V3_5348B0 pos, vel, front, top;
    float dist, rolloff, doppler;
};
struct SndEng_5347F0 {
    char _00[0x40];
    Ds_5347F0 *m40;           // +0x40
    DsBuf_5347F0 *m44;        // +0x44
    char _48[4];
    Lis_5348B0 *m4c;          // +0x4c
    void Shutdown();
    bool CreatePrimaryBuffer();
    bool CreateListener();
};
