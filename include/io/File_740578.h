#pragma once
// File-handle wrapper class (vftable 0x740578), size 0x120.
struct Src740578 {
    virtual void s0() = 0; virtual void s4() = 0; virtual void s8() = 0; virtual void sC() = 0;
    virtual void s10() = 0; virtual void s14() = 0;
    virtual int s18() = 0;
};
class File_740578 {
public:
    virtual char vf000(char *name, int acc, int share, int cre, int attr) = 0;
    virtual void OpenArchive() = 0;
    virtual void Close() = 0;
    virtual char vf00C() = 0;
    virtual int  Seek(int off, int method) = 0;
    virtual int  vf014() = 0;
    virtual int  GetSize() = 0;
    virtual int  Read(void *buf, int n, int pos) = 0;
    virtual void WriteInt(int v, int pos) = 0;
    virtual void WriteShort(short v, int pos) = 0;
    virtual void WriteByte(char v, int pos) = 0;
    virtual int  Write(void *buf, int n, int pos) = 0;
    virtual char *ReadLine(char *buf, int n, int pos) = 0;
    virtual char ReadByte(int v) = 0;
    virtual short ReadShort(int v) = 0;
    virtual int  ReadInt(int v) = 0;
    virtual int  vf040(int a, int b, int c, struct Src740578 *to) = 0;
    virtual int  CopyWholeFile(Src740578 *o) = 0;
    virtual char Lock(int a, int b, int c) = 0;
    virtual int  Unlock(int a, int b) = 0;
    virtual int  Truncate(int a) = 0;
    virtual char IsAtEnd() = 0;
    File_740578();
    File_740578(char *n, int a, int b, int c, int d);
    void SetName(char *);
    char m_4;
    char _pad5[0x103];
    int  m_108;
    int  m_10c, m_110, m_114, m_118;
    char m_11c;
};
extern "C" {
extern int (__stdcall *g_Imp7401f8)(int, void *, int, int *, int);
extern int (__stdcall *g_Imp7401fc)(int, void *, int, int *, int);
extern int (__stdcall *g_Imp740200)(int, int, int, int);
extern int (__stdcall *g_Imp740204)(int, int, int, int, int);
extern int (__stdcall *g_Imp740208)(int, int, int, int, int);
extern int (__stdcall *g_Imp74020c)(int);
extern int (__stdcall *g_Imp740140)(void);
extern int (__stdcall *g_Imp740144)(int);
extern int (__stdcall *g_Imp7400cc)(char *, int, int, int, int, int, int);
}
extern char g_fmt[];
extern "C" int sprintf(char *, const char *, ...);
