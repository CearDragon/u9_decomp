#pragma once
extern "C" int sprintf(char *, const char *, ...);
extern "C" __declspec(dllimport) int __stdcall WritePrivateProfileStringA(const char *, const char *, const char *, const char *);
extern "C" int __fastcall f53b4b0(char);
extern char g_ini_539990[];
extern char s_fmt_790770[], s_key_790774[], s_sec_790784[];
extern char s_fmt_79078c[], s_key_790790[], s_sec_79079c[];
extern char s_fmt_7907a4[], s_key_7907a8[], s_sec_7907b8[];
extern int g_9900a4;
extern unsigned g_9900f0_539990;
extern int g_99013c;
struct IDS_53A430 {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c();
    virtual int __stdcall s10(); virtual int __stdcall s14(); virtual int __stdcall s18(); virtual int __stdcall s1c();
    virtual int __stdcall s20(); virtual int __stdcall s24(); virtual int __stdcall s28(); virtual int __stdcall s2c();
    virtual int __stdcall s30(); virtual int __stdcall s34(); virtual int __stdcall s38();
    virtual int __stdcall s3c(int);
};
struct Ds_53A430 { int SetVolume(char); };
struct Slot_53A430 {
    int v;
    Slot_53A430(const Slot_53A430 &) throw();
    ~Slot_53A430() {}
};
struct MNode_53A430 {                 // node of the +0x8C / +0x98 lists
    virtual ~MNode_53A430();
    MNode_53A430 *next;
    char b8; char pad9[7];
    Ds_53A430 *snd;                   // +0x10
    Slot_53A430 slot14;
    char pad18[8];
    int m20, m24;
    char b28;
};
class MList_53A430 {
public:
    virtual void v0();
    MNode_53A430 *head;
    MNode_53A430 *tail;
    MNode_53A430 *NextSibling(MNode_53A430 *p) { return p == 0 ? head : p->next; }
    int Ok(MNode_53A430 *p) { return p != 0; }
};
class Snd_53A430 {
public:
    char on;
    char pad1[0x43];
    IDS_53A430 *m44;
    char pad48[0x44];
    MList_53A430 l8c;                 // +0x8c
    MList_53A430 l98;                 // +0x98
    int SetMasterVolume(int, char);
    int SetMusicVolume(char, char);
    int SetSpeechVolume(int, char);
    int SetSpeakerVolume(Slot_53A430 s, int a);
};
