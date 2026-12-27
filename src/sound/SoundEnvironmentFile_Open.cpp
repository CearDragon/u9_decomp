#include "sound/SoundEnvironmentFile.h"
void *operator new(unsigned);
void operator delete(void *);

class VBase_531540 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_531540() { Close(); }
    VBase_531540();
    char _body[0x11c];
};
struct Mem_531540 {
    Mem_531540();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_531540 { int a, b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };
#pragma vtordisp(on)
class Strm_531540 : public virtual VBase_531540 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *name, int acc, int b, int c);
    virtual Ent_531540 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    Strm_531540() { f88 = 0; f8c = 0; }
    ~Strm_531540();
    Mem_531540 m8;
    int f88, f8c;
};
#pragma vtordisp()

class Rd_531540 { public: Strm_531540 *p; void Close(); };
class Rd_531600 { public: Strm_531540 *p; void close(); };
class Rd_531770 { public: Strm_531540 *p; void Close(); };

// ---- table / item classes (valid byte, record pointer at +4, list head object at +8) ----
struct R10_531820 { char key; char p1[9]; unsigned char b0a, b0b; char p2; unsigned char w; char p3[2]; };
struct R28_531820 { char key; char pad[35]; unsigned n; };
struct R38_531820 { int d[14]; };
struct It28_52F570;
struct Nd_531820 { void *p0; Nd_531820 *next; It28_52F570 *item; };
class Lst_531820 {
public:
    virtual ~Lst_531820() { Clear(); }
    void Clear();                       // 0x5E1080
    Nd_531820 *f4; void *f8;
    Lst_531820() { f8 = 0; f4 = 0; }
    Nd_531820 *NextSibling(Nd_531820 *p) { return p == 0 ? f4 : p->next; }
    bool Ok(Nd_531820 *p) { return p != 0; }
};
struct It28_52F570 {
    char valid; R28_531820 *data;
    char GetRecord(R28_531820 *out);           // 0x52F570
    char f5a0(char k, R10_531820 *out);  // 0x52F5A0
    char f600(R10_531820 *arr);          // 0x52F600
};
struct Tbl_531820 {
    char valid; R38_531820 *data; Lst_531820 list;
    Tbl_531820();                        // 0x531820
    ~Tbl_531820();                       // 0x531840
    char GetRecord(R38_531820 *out);           // 0x5320D0
    char GetCategoryRecord(char key, R28_531820 *out);
    char GetSound(char key, char k2, R10_531820 *out);
    char GetAllSounds(char key, R10_531820 *arr);
    char PickRandomSound(char key, char *out);
    char la(char key, R28_531820 *out) {
        if (valid) {
            Nd_531820 *pos = 0;
            R28_531820 r;
            while (list.Ok(pos = list.NextSibling(pos))) { pos->item->GetRecord(&r); if (r.key == key) goto done; }
            pos = 0;
            done:;
            if (pos) return pos->item->GetRecord(out);
        }
        return 0;
    }
    char lb(char key, R10_531820 *arr) {
        if (valid) {
            Nd_531820 *pos = 0;
            R28_531820 r;
            while (list.Ok(pos = list.NextSibling(pos))) { pos->item->GetRecord(&r); if (r.key == key) goto done; }
            pos = 0;
            done:;
            if (pos) return pos->item->f600(arr);
        }
        return 0;
    }
};
int __cdecl SoundEntry_CompareWeight(const void *a, const void *b);

char * __fastcall Path_Build_5DFEC0_9(void *obj, const char *snd, const char *name, int z);   // 0x5DFEC0
extern char *g_sound_531640, *g_sfxenv_531640;
extern char g_o84f4e0_531640[];
class Rd_531640_L2 { public:
#if U9_VER >= 118
    Strm_531540 *p;
    bool Open(char w);
#else
    static Strm_531540 *p;
    static char __fastcall Open(char w);
#endif
};
class Rd_531590 { public: Strm_531540 *p; int GetTemplateOfType(int idx, void *buf); };
class Rd_5317C0 { public: Strm_531540 *p; int ReadRecord(int idx, void *buf); };

struct Clk_42EFB0 { char IsBetweenHours(unsigned a, unsigned b); };   // 0x42EFB0
struct G_531D60 { char pad[0xa8]; Clk_42EFB0 clk; };
extern G_531D60 *g_83d3b0_531D60;
unsigned __fastcall Random_Below_5DDDC0_9(int n);       // 0x5DDDC0
extern "C" void __cdecl qsort(void *, unsigned, unsigned, int (__cdecl *)(const void *, const void *));

// 531640 SoundEnvironmentFile::Open: Opens sfxenv.flx; returns true if it worked.
#if U9_VER >= 118
bool Rd_531640_L2::Open(char w) {
#else
char __fastcall Rd_531640_L2::Open(char w) {
#endif
    char *fn = Path_Build_5DFEC0_9(g_o84f4e0_531640, g_sound_531640, g_sfxenv_531640, 0);
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
    p = new Strm_531540;
#if U9_VER >= 118
    return p->vf004(fn, w ? 0xC0000000 : 0x80000000, -1, 1) ? true : false;
#else
    return p->vf004(fn, w ? 0xC0000000 : 0x80000000, -1, 1);
#endif
}
