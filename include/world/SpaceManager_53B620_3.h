#pragma once
// .flx file stream (FlxFile, 0x1b4 B, virtual base 0x740578 at +0x94) and the path helper; own names for O10d
void *operator new(unsigned);
void operator delete(void *);
class Base_O10d {
public:
    virtual char vf000(char *name, int acc, int share, int cre, int attr);
    virtual void OpenArchive();
    virtual void Close();
    ~Base_O10d() { Close(); }
    virtual int vf00C(); virtual int vf010(int, int); virtual int vf014(); virtual int vf018();
    virtual int vf01C(void *, int, int); virtual void vf020(int, int); virtual void vf024(short, int);
    virtual void vf028(char, int); virtual int vf02C(void *, int, int); virtual char *vf030(char *, int, int);
    virtual char vf034(int); virtual short vf038(int); virtual int vf03C(int); virtual int vf040(int, int, int);
    virtual int vf044(void *); virtual char vf048(int, int, int); virtual int vf04C(int, int);
    virtual int vf050(int); virtual char vf054();
    Base_O10d();
    char _body[0x11c];
};
struct M_O10d { M_O10d(); char p[0x68]; int al; char q[0x14]; };
#pragma vtordisp(on)
class Flx_O10d : public virtual Base_O10d {
public:
    virtual int vf000(int n);
    virtual char OpenArchive(const char *a, int b, unsigned c, int d);
    Flx_O10d() { f88 = 0; f8c = 0; }
    virtual void Close();
    ~Flx_O10d();
    M_O10d m8;
    int f88, f8c;
};
#pragma vtordisp()
struct Res_O10d;
extern Res_O10d g_res_O10d;                                   // 0x84F4E0
extern char *g_static_O10d;                                   // 0x78684C "static"
char *__fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13(void *obj, const char *a, const char *b, int c);
