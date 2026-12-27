#pragma once
// Memory-mapped file stream, vtable 0x749508 (virtual base) / 0x749564 (own): the methods the header defines inline (O12c)
extern "C" __declspec(dllimport) int __stdcall FlushViewOfFile(const void *, unsigned long);
class VB_O12c14C0 {
public:
    virtual char vf000(const char *, unsigned long, unsigned long, unsigned long, unsigned long); // open
    virtual void vf004();
    virtual void vf008();                    // close
    virtual int vf00C();                     // is open
    virtual int vf010(int, int);             // seek
    virtual int vf014();                     // position
    virtual int vf018();                     // size
    virtual int vf01C(void *, int, int);     // read
    virtual void vf020(int, int);            // write 4 bytes
    virtual void vf024(short, int);          // write 2 bytes
    virtual void vf028(char, int);           // write 1 byte
    virtual int vf02C(void *, int, int);     // write
    virtual char *vf030(char *, int, int);   // gets
    virtual char vf034(int);
    virtual short vf038(int);
    virtual int vf03C(int);
    virtual int vf040(int, int, int);
    virtual int vf044(void *);
    virtual char vf048(int, int, int);
    virtual char vf04C(int, int);
    virtual char vf050(int);
    virtual bool vf054() { return vf014() >= vf018(); }   // at the end
    virtual void vf058();                    // flush
    ~VB_O12c14C0() {}
    char _body[0x11c];
};
#pragma vtordisp(on)
class Map_O12c14C0 : public virtual VB_O12c14C0 {
public:
    int m_08;                                // file handle, -1 = closed
    int m_0c, m_10, m_14;                    // +10 position, +14 size
    void *m_18;                              // view
    int m_1c;
    Map_O12c14C0();
    virtual int own000(int, int, int, Map_O12c14C0 *);
    virtual char vf000(const char *, unsigned long, unsigned long, unsigned long, unsigned long);
    virtual void vf008();
    virtual int vf00C() { return m_08 != -1; }
    virtual int vf010(int, int);
    virtual int vf014() { return m_10; }
    virtual int vf018() { return m_14; }
    virtual int vf01C(void *, int, int);
    virtual void vf020(int v, int s) { vf02C(&v, 4, s); }
    virtual void vf024(short v, int s) { vf02C(&v, 2, s); }
    virtual void vf028(char v, int s) { vf02C(&v, 1, s); }
    virtual int vf02C(void *, int, int);
    virtual char *vf030(char *, int, int);
    virtual int vf040(int, int, int);
    virtual char vf048(int, int, int) { return 0; }
    virtual char vf04C(int, int) { return 0; }
    virtual char vf050(int) { return 0; }
    virtual bool vf054() { return VB_O12c14C0::vf054(); }
    virtual void vf058() { FlushViewOfFile(m_18, 0); }
};
#pragma vtordisp(off)
