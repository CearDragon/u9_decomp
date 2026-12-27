#pragma once
struct ISnd_5338A0 {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c();
    virtual int __stdcall s10(); virtual int __stdcall s14(); virtual int __stdcall s18(); virtual int __stdcall s1c();
    virtual int __stdcall s20(); virtual int __stdcall s24(); virtual int __stdcall s28(); virtual int __stdcall s2c();
    virtual int __stdcall s30(); virtual int __stdcall s34(); virtual int __stdcall s38();
    virtual int __stdcall s3c(int);
};
extern "C" int __fastcall f53b4b0(char);
class Snd3D_5338A0 {
public:
    char pad0[0xc];
    ISnd_5338A0 *m0c;
    char pad10[0x41];
    char m51, m52, m53;
    int SetVolume(char c);
};
