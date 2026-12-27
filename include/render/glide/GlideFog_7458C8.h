#ifndef C7458C8_H
#define C7458C8_H
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" void (__stdcall *g_afc370)(int);
extern "C" void (__stdcall *g_afc374)(int);
extern "C" void (__stdcall *g_afc378)(void *);
#if U9_VER < 107
// 1.05: the table of 64 values is in the base class and the constructor takes one.
struct FogTable_105 { unsigned char v[64]; };
class Fog_745768 {
public:
    Fog_745768(int, FogTable_105 *);
    ~Fog_745768();
    virtual void SetColor(int);
};
#else
class Fog_745768 {
public:
    Fog_745768(int);
    virtual ~Fog_745768();
};
#endif
class GlideFog : public Fog_745768 {
public:
    int m_4;
#if U9_VER >= 107
    int m_8;
    int m_c;
    char _pad10[0xfd4 - 0x10];
    char m_fd4;
    char _pad_fd5[3];
    unsigned char m_fd8[64];
    GlideFog(int);
    virtual ~GlideFog();
#else
    unsigned char m_fd8[64];    // +8
    int m_8;                    // +0x48
    int m_c;                    // +0x4c
    char _pad50[0x1014 - 0x50];
    char m_fd4;                 // +0x1014
    GlideFog(int, FogTable_105 *);
    ~GlideFog();
#endif
    virtual void FillConstant(unsigned char);
#if U9_VER < 107
    virtual void SetTable(FogTable_105 *);
    virtual void GetTable(FogTable_105 *);
#endif
    virtual void SetLinear(float, float);
    virtual void SetExp(float);
    virtual void SetExp2(float);
    virtual void SetExp3(float);
#if U9_VER < 107
    virtual void SetColorAndTable(int, FogTable_105 *);
#endif
    virtual void Enable(int);
    virtual void Disable();
    virtual void Upload(int, int);
    virtual void SetMode(int);
    virtual void AnimateTestDensity();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
};

extern "C" int g_84f144;
extern "C" float g_84f148;

extern "C" double pow(double, double);
extern "C" double exp(double);
#pragma intrinsic(pow, exp)

extern "C" double g_m3_5910, g_m3_5930, g_m3_5948, g_m3_5960;

extern "C" float g_f255_5968;

#endif
