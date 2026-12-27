#ifndef C7457A0_H
#define C7457A0_H
class Fog_745768 {
public:
#if U9_VER >= 107
    Fog_745768(int);
#else
    Fog_745768(int, struct FogTable_105 *);
    virtual void SetColor(int);
#endif
#if U9_VER >= 107
    virtual ~Fog_745768();
#endif
};
extern "C" double pow(double, double);
extern "C" double exp(double);
#pragma intrinsic(pow, exp)
extern "C" int g_84f13c;
extern "C" float g_84f140;
extern "C" double g_m3_5830;
extern "C" float k_7457e8;
extern "C" float k_7457e4;
extern "C" float k_7457ec;
extern "C" float k_7457f0;
extern "C" float k_7457f4;
extern "C" float k_7457f8;
extern "C" float k_7457fc;
extern "C" float k_745800;
extern "C" float k_745804;
extern "C" float k_745808;
extern "C" float k_74580c;
extern "C" float k_745810;
extern "C" float k_745814;
extern "C" float k_745818;
extern "C" float k_74581c;
inline int rnd(float f) { int i; 
#ifdef U9_NO_MSASM
    i = u9_round(f);
#else
    __asm { fld f
 fistp i }
#endif
 return i; }
#if U9_VER < 107
// 1.05: no table of 1024 values, only the 64 of the base class; the constructor takes a table (and ignores it).
struct FogTable_105 { unsigned char v[64]; };
extern "C" double g_m3_4937A0;          // -3.0, the copy of SetLinear
class TableFog : public Fog_745768 {
public:
    int m_4;
    unsigned char m_tab[64];            // +8
    int m_8;                            // +0x48
    int m_c;                            // +0x4c
    char _pad50[0x1018 - 0x50];
    int m_1018;                         // the device: DirectX6Fog.cpp
    TableFog(int, FogTable_105 *);
    virtual void SetColor(int) = 0;
    virtual void FillConstant(unsigned char) = 0;
    virtual void SetTable(FogTable_105 *) = 0;
    virtual void v00c() = 0;
    virtual void SetLinear(float, float) = 0;
    virtual void SetExp(float) = 0;
    virtual void SetExp2(float) = 0;
    virtual void SetExp3(float) = 0;
    virtual void SetColorAndTable(int, FogTable_105 *) = 0;
    virtual void v024() = 0;
    virtual void Disable() = 0;
    virtual void vf020_00494A90(int, int) = 0;
    virtual void SetMode() = 0;
    virtual void AnimateTestDensity() = 0;
    virtual int GetAlphaAt(float) = 0;
    virtual void vf030_00494AB0() = 0;
    virtual void v034() = 0;
    virtual double GetEntryDistance(int) = 0;       // not virtual in the original
};
#else
class TableFog : public Fog_745768 {
public:
    int m_4;
    int m_8;
    char _pad0c[0xfd8 - 0xc];
    unsigned char m_tab[1024];
    TableFog(int);
    virtual ~TableFog() = 0;
    virtual void vf004_004945C0() = 0;
    virtual void SetLinear() = 0;
    virtual void SetExp(float) = 0;
    virtual void SetExp2(float) = 0;
    virtual void SetExp3(float) = 0;
    virtual void v018() = 0;
    virtual void Disable() = 0;
    virtual void vf020_00494A90(int, int) = 0;
    virtual void SetMode() = 0;
    virtual void AnimateTestDensity() = 0;
    virtual int GetAlphaAt(float) = 0;
    virtual void vf030_00494AB0() = 0;
    virtual void v034() = 0;
    virtual void vf038_00494590() = 0;
    virtual double GetEntryDistance(int) = 0;
};
#endif
#endif
