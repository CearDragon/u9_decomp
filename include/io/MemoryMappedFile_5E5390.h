#ifndef AREA_5E5390_H
#define AREA_5E5390_H
extern "C" const char str_acf_5E5E40[];
extern "C" const char str_awp_5E66C0[];
struct Base_5E5E40 {
    Base_5E5E40(int *);
    virtual ~Base_5E5E40();
    virtual int vf004(); virtual int vf008(int *); virtual int vf00C(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0x170 - 0x1c];
};
class Chest_5E5E40 : public Base_5E5E40 {
public:
    Chest_5E5E40(int *s) : Base_5E5E40(s) {
        SetName(str_acf_5E5E40);
        m18 = 0x3b;
        SetRunMask(0x3f);
    }
    virtual ~Chest_5E5E40();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual int vf054();
    char _170[0x30];
};
class Ward_5E66C0 : public Base_5E5E40 {
public:
    Ward_5E66C0(int *s, int b) : Base_5E5E40(s) {
        SetName(str_awp_5E66C0);
        m18 = 0x3c;
        SetRunMask(0x3f);
        m184 = 0;
        m188 = 0;
        SetupHinges(b);
    }
    virtual ~Ward_5E66C0();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    char _170[0x14];
    int m184, m188;
    char _18c[4];
    void SetupHinges(int);
};

// ---- memory-mapped file stream (5E5390 .. 5E5770) ----
extern "C" unsigned strlen(const char *);
extern "C" char *strncpy(char *, const char *, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(strlen, memcpy)
extern "C" int (__stdcall *g_FlushViewOfFile_5E5390)(const void *, unsigned long);
extern "C" int (__stdcall *g_UnmapViewOfFile_5E5390)(const void *);
extern "C" int (__stdcall *g_CloseHandle_5E5390)(void *);
extern int g_MapCount_5E5390;
char __fastcall File_Exists_5DEB20_10(const char *);
class V_5E5390 {
public:
    virtual char Open(const char *, unsigned long, unsigned long, unsigned long, unsigned long);
    virtual void vf004();
    virtual void Close();
    virtual char vf00C();
    virtual int  Seek(int, int);
    virtual int  vf014();
    virtual int  GetSize();
    virtual int  vf01C(void *, int, int);
    virtual void vf020(int, int);
    virtual void vf024(short, int);
    virtual void vf028(char, int);
    virtual int  vf02C(void *, int, int);
    virtual char *vf030(char *, int, int);
    virtual char vf034(int);
    virtual short vf038(int);
    virtual int  vf03C(int);
    virtual int  vf040(int, int, int);
    virtual int  vf044(void *);
    virtual char vf048(int, int, int);
    virtual int  vf04C(int, int);
    virtual int  Truncate(int);
    virtual char vf054();
    char _p[0x108];
    int m10c;
};
#pragma vtordisp(on)
class M_5E5390 : public virtual V_5E5390 {
public:
    virtual int own000(int, int, int, M_5E5390 *);
    int m08, m0c, m10, m14, m18, m1c, m20;
    void clamp(int *, int *);
    void Reset();
    char map();
};
struct Sink_5E5390 {
    virtual void s0(); virtual void s4(); virtual void s8(); virtual void sC();
    virtual void s10(); virtual void s14(); virtual void s18();
    virtual int s1C(void *, int, int);
};
struct E_5E5390 {
    virtual int seek(int, int) = 0;
    virtual char open(const char *, unsigned long, unsigned long, unsigned long, unsigned long) = 0;
    virtual void close() = 0;
    virtual void read(char *, unsigned, int) = 0;
    virtual int write(const char *, unsigned, int) = 0;
    virtual char *gets(char *, int, int) = 0;
    virtual int send(int, int, int, Sink_5E5390 *) = 0;
    virtual void e1() = 0;
    virtual void e2() = 0;
    int e_04;
};
class Stream_5E5390 : public M_5E5390, public E_5E5390 {
public:
    virtual int seek(int, int);
    virtual char open(const char *, unsigned long, unsigned long, unsigned long, unsigned long);
    virtual void close();
    virtual void read(char *, unsigned, int);
    virtual int write(const char *, unsigned, int);
    virtual char *gets(char *, int, int);
    virtual int send(int, int, int, Sink_5E5390 *);
    virtual void e1();
    virtual void e2();
};

#endif
