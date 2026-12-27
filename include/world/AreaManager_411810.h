#ifndef O10I_411810_H
#define O10I_411810_H
void *__cdecl operator new(unsigned int);
void __cdecl operator delete(void *);
// ---- stream model 
class VBase_O10iE {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void OpenArchive();
    virtual void Close();
    virtual int vf00C();
    ~VBase_O10iE();                      // 0x4031D0
    VBase_O10iE();                       // 0x5DE410
    char _body[0x11c];
};
struct Mem_O10iE {                       // ctor 0x5DFDE0
    Mem_O10iE();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_O10iE { int a, b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };
#pragma vtordisp(on)
class Strm_O10iE : public virtual VBase_O10iE {
public:
    virtual int vf000(int n);
    virtual char OpenArchive(const char *name, int acc, int b, int c);   // 0x5DEF00
    virtual Ent_O10iE rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    virtual void Close();                 // 0x5DEE20 (override of the vbase slot)
    virtual int vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020(); virtual int vf024();
    virtual int vf028(); virtual int vf02C(); virtual int vf030(); virtual int vf034(); virtual int vf038();
    virtual int vf03C(); virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    virtual int vf054(int idx);           // size of record idx
    Strm_O10iE() { f88 = 0; f8c = 0; }
    ~Strm_O10iE();                       // 0x5DEEC0
    Mem_O10iE m8;
    int f88, f8c;
    int count() { return m8.cnt; }
    int lastRec() { return m8.cnt - 1; }
};
#pragma vtordisp()
extern char g_Env_O10iE[];               // 0x84F4E0
extern char *g_Static_O10iE;             // 0x78684C
extern char *g_Areas_O10iE;              // 0x7868DC
char *__fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14(void *, const char *, const char *, int);   // 0x5DFEC0 ret 8
struct Nd_O10iE;
class Lst_O10iE {
public:
    virtual ~Lst_O10iE() { Clear(); }
    void Clear();                       // 0x5E1080
    Nd_O10iE *f4; void *f8;
    Lst_O10iE() { f8 = 0; f4 = 0; }
};
class Flx_O10iE {                            // reader of areas.flx, 0x403C B
public:
    Strm_O10iE *s;
    int last;
    void *e[0x1000];
    Lst_O10iE l1, l2, l3;
    float v[3];
    int m4038;
    Flx_O10iE();                             // 0x411810
    int Load(int idx);                        // 0x411E40 ret 4
};
char __fastcall File_Exists_5DEB20_8(const char *);
struct App_O10iE { int Game_IsEditorRunning(); };
extern App_O10iE *g_App_O10iE;                            // 0x84F818
extern Flx_O10iE *g_AreasFlx_O10iE;                // 0x837EE4
#endif
