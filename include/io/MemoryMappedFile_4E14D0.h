/* D2b: memory-mapped file stream (own model of O12c_4E14C0.h, Map_O12c14C0): the inline virtual functions behind its thunks */
#ifndef D2B_4E14D0_H
#define D2B_4E14D0_H
// Memory-mapped file stream, vtable 0x749508 (virtual base) / 0x749564 (own): the methods the header defines inline (O12c)
extern "C" __declspec(dllimport) int __stdcall FlushViewOfFile(const void *, unsigned long);
class VbMap_D2b {
public:
    virtual char vf000(const char *, unsigned long, unsigned long, unsigned long, unsigned long); // open
    virtual void vf004();
    virtual void vf008();                    // close
    virtual int IsOpen();                     // is open
    virtual int vf010(int, int);             // seek
    virtual int Tell();                     // position
    virtual int GetSize();                     // size
    virtual int vf01C(void *, int, int);     // read
    virtual void WriteInt(int, int);            // write 4 bytes
    virtual void WriteShort(short, int);          // write 2 bytes
    virtual void WriteByte(char, int);           // write 1 byte
    virtual int vf02C(void *, int, int);     // write
    virtual char *vf030(char *, int, int);   // gets
    virtual char vf034(int);
    virtual short vf038(int);
    virtual int vf03C(int);
    virtual int vf040(int, int, int);
    virtual int vf044(void *);
    virtual char Lock(int, int, int);
    virtual char Unlock(int, int);
    virtual char Truncate(int);
    virtual bool IsAtEnd() { return Tell() >= GetSize(); }   // at the end
    virtual void Flush();                    // flush
    ~VbMap_D2b() {}
    char _body[0x11c];
};
#pragma vtordisp(on)
class MapF_D2b : public virtual VbMap_D2b {
public:
    int m_08;                                // file handle, -1 = closed
    int m_0c, m_10, m_14;                    // +10 position, +14 size
    void *m_18;                              // view
    int m_1c;
    MapF_D2b();
    virtual int own000(int, int, int, MapF_D2b *);
    virtual char vf000(const char *, unsigned long, unsigned long, unsigned long, unsigned long);
    virtual void vf008();
    virtual int IsOpen() { return m_08 != -1; }
    virtual int vf010(int, int);
    virtual int Tell() { return m_10; }
    virtual int GetSize() { return m_14; }
    virtual int vf01C(void *, int, int);
    virtual void WriteInt(int v, int s) { vf02C(&v, 4, s); }
    virtual void WriteShort(short v, int s) { vf02C(&v, 2, s); }
    virtual void WriteByte(char v, int s) { vf02C(&v, 1, s); }
    virtual int vf02C(void *, int, int);
    virtual char *vf030(char *, int, int);
    virtual int vf040(int, int, int);
    virtual char Lock(int, int, int) { return 0; }
    virtual char Unlock(int, int) { return 0; }
    virtual char Truncate(int) { return 0; }
    virtual bool IsAtEnd() { return Tell() >= GetSize(); }
    virtual void Flush() { FlushViewOfFile(m_18, 0); }
};
#pragma vtordisp(off)
#endif
