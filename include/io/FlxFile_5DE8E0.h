#pragma once
struct SP_5DEC20 { int a; int b; bool bad() const { return b == -1; } bool empty() const { return b == 0; } };
class VB_5DE8E0 {                      // file object, vftable 0x740578 family
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual char vf00C();
    virtual int  vf010(int, int);
    virtual int  vf014();
    virtual int  vf018();
    virtual int  Read(void *, int, int);
    virtual void vf020(); virtual void vf024(); virtual void vf028();
    virtual int  vf02C(void *, int, int);
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050(int);
    virtual void vf054();
    virtual void Flush();
    char _body[0x108];
    int m10c;
    char _tail[0x10];
};
struct Id8_5DEC00 {
    char b[8];
    char Memory_IsEqual8(const char *o);
};
#pragma vtordisp(on)
class Strm_5DEC20 : public virtual VB_5DE8E0 {
public:
    virtual int o000(int) = 0;
    virtual void o004() = 0;
    virtual SP_5DEC20 o008(int);
    virtual int o00C(int, SP_5DEC20 *) = 0;
    virtual void o010() = 0; virtual void o014() = 0; virtual void o018() = 0; virtual void o01C() = 0;
    virtual void o020() = 0; virtual void o024() = 0; virtual void o028() = 0; virtual void o02C() = 0;
    virtual void o030() = 0;
    virtual void o034() = 0; virtual void o038() = 0;
    virtual SP_5DEC20 o03C(int, int, int);
    virtual void o040() = 0; virtual void o044() = 0; virtual void o048() = 0;
    virtual void Close();
    char  hdr[0x4c];
    int   pad54, cnt58, f5c, f60, f64, f68, f6c, f70;
    char  pad74[0x14];
    SP_5DEC20 *f88;
    SP_5DEC20 **f8c;
    Strm_5DEC20();
    char ReadIndex();
    char Create_5DEC20(char *, int, int);
    int  GetRecordSize(int);
    int  ReadRecord(int, void *, int, int);
    int  WriteRecord(int, void *, int, int);
    int  WriteRecordPart(int, void *, int, int, int);
    int  SetRecordSize(int, int);
    char SetEntry(int, SP_5DEC20 *);
    void SortIndex(int);
};
struct FD_5DEB20 { char b[0x118]; };
extern "C" int __cdecl fnd_first(const char *, FD_5DEB20 *);
extern "C" int __cdecl fnd_close(int);
extern "C" void *memset(void *, int, unsigned);
extern "C" int memcmp(const void *, const void *, unsigned);
extern "C" int (__stdcall *g_FlushFileBuffers)(int);
void operator delete(void *);
