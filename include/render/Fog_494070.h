#ifndef AREA_494070_H
#define AREA_494070_H
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
inline int rnd_494070(float f) { int i; 
#ifdef U9_NO_MSASM
    i = u9_round(f);
#else
    __asm { fld f
 fistp i }
#endif
 return i; }
class FlyingMovementController_494070 {
public:
    char _pad[0x1c4];
    float f1c4;
    float f1c8;
    void SetFastTurnRate();
};
class Class_00494460 {
public:
    void SetLinear(int, int);
    void SetExp(int);
    void SetExp2(int);
    void SetExp3(int);
    void Enable(int);
    void Disable();
    void Upload(int, int);
    void SetMode(int);
    void AnimateTestDensity();
};
class TableFog_4945D0 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
#if U9_VER >= 118
    virtual double GetEntryDistance(int);
#else       // not virtual in 1.07
    double GetEntryDistance(int);
#endif
#if U9_VER >= 107
    int m_4, m_8, m_mode;
    char _pad[0xfd8 - 0x10];
#else
    char _pad[0x4c - 4];
    int m_mode;
#endif
    unsigned char m_tab[0x410];
    void FillConstant(int);
    void SetLinear(float, float);
    void Upload(int, int);
    void SetMode(int);
};
#endif
