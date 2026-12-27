class File_740578 {
public:
    virtual char vf000(char *name, int acc, int share, int cre, int attr) = 0;
    virtual void OpenArchive() = 0;
    virtual void Close();
    ~File_740578();
    virtual int vf00C() = 0; virtual int Seek(int, int) = 0; virtual int vf014() = 0; virtual int GetSize() = 0;
    virtual int Read(void *, int, int) = 0; virtual void WriteInt(int, int) = 0; virtual void WriteShort(short, int) = 0;
    virtual void WriteByte(char, int) = 0; virtual int Write(void *, int, int) = 0; virtual char *ReadLine(char *, int, int) = 0;
    virtual char ReadByte(int) = 0; virtual short ReadShort(int) = 0; virtual int ReadInt(int) = 0; virtual int vf040(int, int, int) = 0;
    virtual int CopyWholeFile(void *) = 0; virtual char Lock(int, int, int) = 0; virtual int Unlock(int, int) = 0;
    virtual int Truncate(int) = 0; virtual char IsAtEnd() = 0;
    File_740578();
    char m_name[0x104];
    int m_hfile;
    int m_acc;
    int pick(int w, int r) { return (unsigned)m_acc != 0x80000000 ? w : r; }
    int hf() { return m_hfile; }
    char *nm() { return m_name; }
    char _rest[0x11c - 0x10c];
};
extern "C" void (__stdcall *g_GetSystemInfo_749564)(void *);
#pragma vtordisp(on)
class MemoryMappedFile : public virtual File_740578 {
public:
    int m_08, m_0c, m_10, m_14, m_18, m_1c;
    MemoryMappedFile(int a, int b);
    virtual int own000(int a, int b, int c, MemoryMappedFile *o);
    void Reset();
    int AlignDown(int a);
    char map();
    virtual char vf000(char *name, int acc, int share, int cre, int attr);
    virtual void Close();
    virtual int vf00C();
    virtual int Seek(int, int);
    virtual int vf014();
    virtual int GetSize();
    virtual int Read(void *, int, int);
    virtual void WriteInt(int, int);
    virtual void WriteShort(short, int);
    virtual void WriteByte(char, int);
    virtual int Write(void *, int, int);
    virtual char *ReadLine(char *, int, int);
    virtual int vf040(int, int, int);
    virtual char Lock(int, int, int);
    virtual int Unlock(int, int);
    virtual int Truncate(int);
    virtual char IsAtEnd();
};
