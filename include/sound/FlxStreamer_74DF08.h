#pragma once
struct Pair { int a, b; bool z() { return b == 0; } bool m() { return b == -1; } };
struct Ent { int off, len; };
class Src {
public:
    virtual void s00();
    virtual void s04();
    virtual Pair get(int idx);
    virtual void s0c();
    virtual int io(int p, void *buf, int n, int z);
    char pad1[0x84];
    Ent *tbl;     // +0x88
    char pad2[0x1c];
    int base;     // +0xa8
};
class FlxStreamer {
public:
    FlxStreamer(Src *s, int i);
    virtual void vf000_0053EE80();
    virtual char Initialize();
    virtual char Reset_53EF60();
    virtual char Seek(unsigned int n);
    virtual int Read_53F020(unsigned int n, void *buf);
    virtual unsigned int vf014_0053F070();
    virtual void vf018_x();
    virtual char Initialize_53F0F0();
    virtual char Reset_53F140();
    virtual char Seek_53F1E0(unsigned int n);
    virtual int Read_53F210(unsigned int n, void *buf);
    virtual int GetRemaining();
    virtual void vf030_x();
    virtual char Initialize_53F2D0();
    virtual void vf038_0053F2F0();
    virtual char Seek_53F300(unsigned int n);
    virtual int Read_53F330(unsigned int n, void *buf);
    virtual void vf044_0053F380();
    char ok;              // +4
    char pad[3];
    char hdr[0x28];       // +8
    int dataLen;          // +0x30
    char hdr2[0x10];
    int data;  // +0x44
    int cur;   // +0x48
    int size;    // +0x4c
    Src *src;             // +0x50
    int idx;              // +0x54
    unsigned int pos;     // +0x58
};
void Debug_Print(char *s);
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern char g_s790ac4[];
extern char g_s790a5c[];
