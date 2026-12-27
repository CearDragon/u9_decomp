#pragma once
// Area_530AC0: .flx file readers (speech / sfxcat / sfxtmpl / sfxassoc) holding a stream object pointer at +0.
extern "C" void *memset(void *, int, unsigned);
void *operator new(unsigned);
void operator delete(void *);

// file-handle base (vftable 0x740578), dtor stores the vptr and calls vf008 (0x5DE3C0) statically
class VBase_530AC0 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_530AC0() { Close(); }
    VBase_530AC0();                      // 0x5DE410
    char _body[0x11c];
};
struct Mem_530AC0 {                      // member at +8, ctor 0x5DFDE0
    Mem_530AC0();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_530AC0 { int a, b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };      // record handle returned by slot 8
#pragma vtordisp(on)
class Strm_530AC0 : public virtual VBase_530AC0 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *name, int acc, int b, int c);
    virtual Ent_530AC0 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    Strm_530AC0() { f88 = 0; f8c = 0; }
    ~Strm_530AC0();                      // 0x5DEEC0
    Mem_530AC0 m8;
    int f88, f8c;
};
#pragma vtordisp()
char * __fastcall Path_Build_5DFEC0_8(void *obj, const char *snd, const char *name, int z);   // 0x5DFEC0

struct Rec_530AC0 { Rec_530AC0(Strm_530AC0 *, int); char b[0x50]; };
extern int g_990220_530AC0;
struct Item_530AC0 { int id; char name[0x34]; };
struct Cont_530AC0 { void LoadFromMemory(void *); };      // 0x5318F0
class Rd_530AC0 { public:
#if U9_VER >= 118
    Strm_530AC0 *p;
#else
    static Strm_530AC0 *p;          // 1.07: one global file, not a member
#endif
    void Close(); int GetSound(int idx, Rec_530AC0 **out); bool HasRecord(int id); };
class Rd_530C90 { public:
#if U9_VER >= 118
    Strm_530AC0 *p;
#else
    static Strm_530AC0 *p;          // 1.07: one global file, not a member
#endif
#if U9_VER >= 118
    bool Open(char w);
#else
    static char __fastcall Open(char w);
#endif
    void close(); };
struct Item28_530AC0 { char c0; char name[0x27]; };
class Rd_530E00 { public:
#if U9_VER >= 118
    Strm_530AC0 *p;
#else
    static Strm_530AC0 *p;          // 1.07: one global file, not a member
#endif
    void Close(); int ReadRecord(unsigned char idx, void *buf); int FindByName(const char *name, Item28_530AC0 *out); };
class Rd_531040 { public:
#if U9_VER >= 118
    Strm_530AC0 *p;
#else
    static Strm_530AC0 *p;          // 1.07: one global file, not a member
#endif
#if U9_VER >= 118
    bool Open(char w);
#else
    static char __fastcall Open(char w);
#endif
    void close(); };
class Rd_5311B0 { public:
#if U9_VER >= 118
    Strm_530AC0 *p;
#else
    static Strm_530AC0 *p;          // 1.07: one global file, not a member
#endif
    void Close(); int ReadRecord(int idx, void *buf); int FindByName(const char *name, Item_530AC0 *out); int LoadTemplate(int idx, struct Cont_530AC0 *c);  };
class Rd_5313D0 { public:
#if U9_VER >= 118
    Strm_530AC0 *p;
#else
    static Strm_530AC0 *p;          // 1.07: one global file, not a member
#endif
#if U9_VER >= 118
    bool Open(char w);
#else
    static char __fastcall Open(char w);
#endif
    void close(); };
extern char *g_sound_530AC0, *g_sfxcat_530AC0, *g_sfxtmpl_530AC0, *g_sfxassoc_530AC0;
extern char g_o84f4e0_530AC0[];
