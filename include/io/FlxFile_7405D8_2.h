#pragma once
// own view of the virtual base (same layout as cls/File_740578.h, but with the real virtual dtor at slot 2)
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
    char _body[0x11c];
};
// FlxFile: stream-like class, virtual base File_740578 at +0x94 (vbptr at +4, vtordisp +0x90)
struct M_007405D8 {                 // 0x80 B at +8, ctor 0x5DFDE0
    M_007405D8();
    char p[0x68];
    int al;                         // +0x70 in the object: alignment unit
    char q[0x14];
};
struct Cl_007405D8 : File_740578 { void close(); };   // 0x5DEE20, this = vbase subobject
#pragma vtordisp(on)
class FlxFile : public virtual File_740578 {
public:
    virtual int o000(int n);                                          // 0x5DED40
    virtual char OpenArchive(const char *a, int b, int c, int d);  // 0x5DEF00
    virtual void s008() = 0; virtual void s00C() = 0; virtual void s010() = 0; virtual void s014() = 0;
    virtual void s018() = 0; virtual void s01C() = 0; virtual void s020() = 0; virtual void s024() = 0;
    virtual void s028() = 0; virtual void s02C() = 0; virtual void s030() = 0; virtual void s034() = 0;
    virtual void s038() = 0; virtual void s03C() = 0; virtual void s040() = 0; virtual void s044() = 0;
    virtual void s048() = 0; virtual void s04C() = 0; virtual void s050() = 0; virtual void s054() = 0;
    FlxFile();
    FlxFile(const char *a, int b, unsigned c, int d);
    virtual void Close();
    ~FlxFile();
    M_007405D8 m8;
    struct Rec_5DEF00 *f88; int f8c;
};

// globals/callees used by ctor 0x411510
struct Obj818_007405D8 { int Game_IsEditorRunning(); };                 // 0x4970D0 (this ignored)
extern Obj818_007405D8 *g_p84f818;
extern char g_o84f4e0[];
extern char *g_p78684c, *g_p7868cc;
extern char g_cs837ec8[];
extern FlxFile *g_p84f804;
extern void *g_p837ee0;
extern "C" void (__stdcall *g_InitCS_007405D8)(void *);   // IAT 0x740134
char * __fastcall F5dfec0_007405D8(void *obj, const char *a, char *b, int c);   // 0x5DFEC0
void *operator new(unsigned);
