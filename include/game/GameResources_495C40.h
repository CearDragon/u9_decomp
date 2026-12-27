#pragma once
extern "C" void * __cdecl memset(void *, int, unsigned);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
class File_740578 {
public:
    virtual char vf000(char *name, int acc, int share, int cre, int attr);
    virtual void OpenArchive();
    virtual void Close();
    ~File_740578() { Close(); }
    virtual int vf00C(); virtual int Seek(int, int); virtual int vf014(); virtual int GetSize();
    virtual int Read(void *, int, int); virtual void WriteInt(int, int); virtual void WriteShort(short, int);
    virtual void WriteByte(char, int); virtual int Write(void *, int, int); virtual char *ReadLine(char *, int, int);
    virtual char ReadByte(int); virtual short ReadShort(int); virtual int ReadInt(int); virtual int vf040(int, int, int);
    virtual int CopyWholeFile(void *); virtual char Lock(int, int, int); virtual int Unlock(int, int);
    virtual int Truncate(int); virtual char IsAtEnd();
    File_740578();
    char _body[0x11c];
};
struct M_007405D8 { M_007405D8(); char p[0x68]; int al; char q[0x14]; };
#pragma vtordisp(on)
class FlxFile : public virtual File_740578 {
public:
    virtual int vf000(int n);
    virtual char OpenArchive(const char *a, int b, unsigned c, int d);
    FlxFile() { f88 = 0; f8c = 0; }
    virtual void Close();
    ~FlxFile();
    M_007405D8 m8;
    int f88, f8c;
};
struct BMgr {
    FlxFile s0;
    FlxFile s1;
    char loaded;                       // 0x368: header table read (0x41D270)
    char pad369[3];
    char recs[0x69c00];                // 0x36c: 8000 * 0x30 + 0xc000
#if U9_VER >= 107                      // 1.05: no list of freed pictures, tab starts at 0x69f6c
    int freeList[1024];                // 0x69f6c
    int nFree;                         // 0x6af6c
#endif
    int tab[1023];                     // 0x6af70
    int last;                          // 0x6bf6c
    int f6bf70;                        // 0x6bf70
    void LoadHeaders(const char *);        // 0x41D270 (TexMgr_41D0C0::LoadHeaders)
    BMgr(const char *a, const char *b);
    ~BMgr() {}
};
struct Res_495C40;
extern Res_495C40 g_res_495C40;
char * __fastcall Path_Build_5DFEC0_3(void *obj, const char *a, const char *b, int c);
char __fastcall File_Exists(const char *);
extern char *g_static_495C40;
extern char *g_n0_495C40, *g_n1_495C40, *g_n2_495C40, *g_n3_495C40, *g_n4_495C40, *g_n5_495C40;
extern BMgr *g_84F7F8, *g_84F7FC, *g_84F800;
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
struct Vid_497090 {
    int m0, m4, m8;
    void OpenBitmapSets();
};
// globals/callees of the ctors 0x411510 and 0x41D0C0
struct Obj818_495C40 { int Game_IsEditorRunning(); };              // 0x4970D0
extern Obj818_495C40 *g_p84f818_495C40;
struct CS_495C40 { int d[6]; };
extern CS_495C40 g_cs837ec8_495C40;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void *);
extern char *g_n_sappear_495C40;                      // 0x7868CC "sappear.flx"
struct SAppear_411510;
extern SAppear_411510 *g_84f804_411510;
extern void *g_837ee0_411510;
void *operator new(unsigned);
struct SAppear_411510 {                               // sappear.flx stream (0x411510 ctor)
    FlxFile s0;
    SAppear_411510();
};
