#pragma once
// Area_52F5A0: list container of 16-byte records (+0 char flag, +0xc list head), vector constants, sfx.flx sound cache.
#pragma once
extern float g_fAD1298;
extern float g_fAD129C;
extern float g_fAD12A0;
extern float g_fAD12A8;
extern float g_fAD12AC;
extern float g_fAD12B0;
extern float g_fAD12B8;
extern float g_fAD12BC;
extern float g_fAD12C0;
extern float g_fAD12C8;
extern float g_fAD12CC;
extern float g_fAD12D0;
extern float g_fAD12D8;
extern float g_fAD12DC;
extern float g_fAD12E0;
extern float g_fAD12E8;
extern float g_fAD12EC;
extern float g_fAD12F0;
extern float g_fAD12F8;
extern float g_fAD12FC;
extern float g_fAD1300;
void *operator new(unsigned);
void operator delete(void *);

struct Rec16_52F5A0 { int a, b, c, d; char key() const { return (char)a; } };
struct LNode_52F5A0 { int pad0; LNode_52F5A0 *next; Rec16_52F5A0 *data; };
class RecList_52F5A0 {
public:
    char on;
    char pad1[0xb];
    LNode_52F5A0 *head;
    LNode_52F5A0 *NextSibling(LNode_52F5A0 *p) { return p == 0 ? head : p->next; }
    static bool Ok(LNode_52F5A0 *p) { return p != 0; }
    bool GetSound(char key, Rec16_52F5A0 *out);
    bool all(Rec16_52F5A0 *out);
};

struct Res_52F5A0 { int x; };
// ---- stream (vbase 0x740578, vtordisp class) as in the neighbouring .flx readers
class VBase_52F5A0 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_52F5A0() { Close(); }
    VBase_52F5A0();                      // 0x5DE410
    char _body[0x11c];
};
struct Mem_52F5A0 {                      // member at +8, ctor 0x5DFDE0
    Mem_52F5A0();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_52F5A0 { int a, b; bool bad() const { return b == 0; } bool neg() const { return b == -1; } };
#pragma vtordisp(on)
class Strm_52F5A0 : public virtual VBase_52F5A0 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *name, int acc, int b, int c);
    virtual Ent_52F5A0 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    Strm_52F5A0() { f88 = 0; f8c = 0; }
    ~Strm_52F5A0();                      // 0x5DEEC0
    Mem_52F5A0 m8;
    int f88, f8c;
};
#pragma vtordisp()
char * __fastcall Path_Build_5DFEC0_7(Res_52F5A0 *obj, const char *snd, const char *name, int z);   // 0x5DFEC0

// reader holding the stream at +0: record read with size 0x3c (0x52FE90)
class Rd_52FE90 { public:
#if U9_VER >= 118
    Strm_52F5A0 *p;
#else
    static Strm_52F5A0 *p;
#endif
    int ReadHeader(int idx, void *buf); };

// ---- Pool (0x24 B; member chain at +8 = vftable 0x741B48), dtor 0x52FDC0
class Chain_52FDC0 {
public:
    virtual ~Chain_52FDC0() { Clear_5e0dc0(); }
    void Clear_5e0dc0();            // 0x5E0DC0
    void *f4, *f8;
    Chain_52FDC0() { f4 = 0; f8 = 0; }
};
class Pool_52FDC0 {
public:
    int a0, a4;
    Chain_52FDC0 m8;
    char pad[0x10];
    Pool_52FDC0(int size) { Init_4e32e0(size); }
    ~Pool_52FDC0();
    void Init_4e32e0(int);          // 0x4E32E0
    void Destroy_4E3330();             // 0x4E3330
    void Free_4E36D0(void *);        // 0x4E36D0
};

// ---- MFC-like hash map (CMapStringToPtr layout) at +4 of the sfx cache
struct Rec_52FC60 { char p0[0x28]; int f28; char p1[0xc]; void *f38_; void *f3c; int f40; int f44;
    ~Rec_52FC60() { f3c = 0; f40 = 0; f44 = -1; } };
struct Assoc_52FC60 { Assoc_52FC60 *next; unsigned hash; int key; Rec_52FC60 *val; };
struct Blk_52F9E0 { Blk_52F9E0 *next; };
struct Map_52F9E0 {
    Assoc_52FC60 **tab;     // +4 of the owner
    unsigned cnt;           // +8
    int n;                  // +0xc
    void *freel;            // +0x10
    Blk_52F9E0 *blocks;     // +0x14
    void RemoveAll() {
        if (tab) {
            for (unsigned i = 0; i < cnt; i++) {
                for (Assoc_52FC60 *p = tab[i]; p != 0; p = p->next) { }
            }
        }
        delete tab;
        tab = 0; n = 0; freel = 0;
        Blk_52F9E0 *b = blocks;
        while (b) { Blk_52F9E0 *nx = b->next; delete b; b = nx; }
        blocks = 0;
    }
    ~Map_52F9E0() { RemoveAll(); }
};
#if U9_VER >= 118
// ---- sfx.flx cache
class Sfx_52F9E0 {
public:
    Strm_52F5A0 *strm;      // +0
    Map_52F9E0 map;         // +4..+0x18
    int f18;
    Pool_52FDC0 *pool;      // +0x1c
    char useMap, usePool;   // +0x20, +0x21
    int sz24, used28, lim2c;
    ~Sfx_52F9E0();
    void Clear();           // 0x52FC60
    bool Open(char w);      // 0x52FA80
};
#else
// ---- sfx.flx (1.07: no cache and no members, only the global file)
class Sfx_52F9E0 {
public:
    static Strm_52F5A0 *strm;
    ~Sfx_52F9E0();
    void Clear();
    static char __fastcall Open(char w);
};
#endif

extern Res_52F5A0 g_res_52F5A0;      // 0x84F4E0
extern int g_flag_52F5A0;            // 0x850220
extern int g_990410_52F5A0, g_99045c_52F5A0, g_9904a8_52F5A0, g_9904f4_52F5A0;
extern char *g_sound_52F5A0;         // 0x786850 "sound"
extern char *g_sfxflx_52F5A0;        // 0x7869FC "sfx.flx"
