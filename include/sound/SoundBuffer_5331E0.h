#pragma once
// D2f: unused methods of the sound buffer / 3D sound / sound manager classes 5331E0..538AB0
struct IDS_D2f {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c();
    virtual int __stdcall s10(void *, void *);
    virtual int __stdcall s14(int); virtual int __stdcall s18(void *); virtual int __stdcall s1c(void *);
    virtual int __stdcall s20(int); virtual int __stdcall s24(void *); virtual int __stdcall s28(void *);
    virtual int __stdcall s2c(int); virtual int __stdcall s30();
    virtual int __stdcall s34(int); virtual int __stdcall s38(); virtual int __stdcall s3c(); virtual int __stdcall s40();
    virtual int __stdcall s44(); virtual int __stdcall s48(); virtual int __stdcall s4c(int, int, int, int);
    virtual int __stdcall s50(int, int, int, int);
};
class Buf_D2f {
public:
    char m00[8]; IDS_D2f *m08, *m0c, *m10;
    char m14[0x30 - 0x14]; unsigned m30;
    char m34[0x44 - 0x34]; unsigned m44; int m48; int m4c;
    char m50, m51, m52, m53, m54, m55, m56, m57;
    bool HasPlayedToEnd(unsigned);
    int seek(int);
    int Seek(int);
    int SeekRelative(int);
    int SetVelocity(int, int, int, int);
    int CommitChanges();
    int GetFrequency(int);
    int GetDirection(int);
    int GetVelocity(int);
    int IsStreamed(char *);
    int SetVolume(int);
    int SetFrequency(int);
    int GetStatus_533D10();
};
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27(const char *);
extern char s_7904d0_D2f[];
struct Slot_D2f { int p; char flag; char pad[3]; };
struct Eng_D2f { char p0[0x50]; Slot_D2f *m50; char p54[0xb0 - 0x54]; unsigned mb0; void GetFreeBuffer(int *); };
class Ev_D2f { public: virtual void x0(); Ev_D2f *next; int f8; int pc[9]; Buf_D2f *snd; };
class EvL_D2f { public: virtual void x0(); Ev_D2f *head, *tail; Ev_D2f *NextSibling(Ev_D2f *p) { return p == 0 ? head : p->next; } };
int __fastcall Pitch_PercentToHertz_53B5B0_4(char);
class Mgr_D2f {
public:
    char on; char p1[0x7f]; EvL_D2f sl;
    Ev_D2f *find(int id);
    int SetPlacedVolume(int, int);
    int SetPlacedPitch(int, char);
    int GetPlacedStatus(int);
};
