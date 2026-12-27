#pragma once
// file-handle wrapper (vftable 0x740578, 0x120 B); inline dtor = vptr store + vf008
class VB_5E3A30 {
public:
    virtual char Open(const char *, unsigned long, unsigned long, unsigned long, unsigned long);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    virtual int Seek(int, int);
    virtual int vf014();
    virtual int GetSize();
    virtual int Read(void *, int, int);
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual int Write(const void *, int, int);
    VB_5E3A30();
    ~VB_5E3A30() { Close(); }
    char _body[0x11c];
};
// palette container: [this] -> { short; unsigned short n; entries of 4 bytes at +4 }
class Pal_5E3A30 {
public:
    char Allocate(int);               // 0x5E38D0
    char LoadFile(const char *);
    char SaveFile(const char *);
    unsigned char *p;
};
// surface class, vftable 0x754348 (only the slots of this area)
class Surf_5E3840 {
public:
    virtual void vf000();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014(int);              // 0x5E3840 ret 4
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual int vf040();                  // 0x5E38A0 return 0
    virtual int GetPixels();                  // 0x5E38B0
    virtual int vf048();                  // 0x5E38C0
    char _04[0x438];
    int m43c;
};
