#pragma once
// O10j: 5535B0 opens typename.flx (stream object at 0xAE7C88)
void *operator new(unsigned);
void operator delete(void *);
class VB_5535B0j {                                   // File_740578
public:
    virtual char vf000(char *name, int acc, int share, int cre, int attr);
    virtual void vf004();
    virtual void Close();
    ~VB_5535B0j() { Close(); }
    virtual int vf00C(); virtual int vf010(int, int); virtual int vf014(); virtual int vf018();
    virtual int vf01C(void *, int, int); virtual void vf020(int, int); virtual void vf024(short, int);
    virtual void vf028(char, int); virtual int vf02C(void *, int, int); virtual char *vf030(char *, int, int);
    virtual char vf034(int); virtual short vf038(int); virtual int vf03C(int); virtual int vf040(int, int, int);
    virtual int vf044(void *); virtual char vf048(int, int, int); virtual int vf04C(int, int);
    virtual int vf050(int); virtual char vf054();
    VB_5535B0j();
    char _body[0x11c];
};
struct M_5535B0j { M_5535B0j(); char p[0x68]; int al; char q[0x14]; };
#pragma vtordisp(on)
class Strm_5535B0j : public virtual VB_5535B0j {     // FlxFile
public:
    virtual int vf000(int n);
    virtual char vf004(const char *a, int b, unsigned c, int d);
    Strm_5535B0j() { f88 = 0; f8c = 0; }
    virtual void Close();
    ~Strm_5535B0j();
    M_5535B0j m8;
    int f88, f8c;
};
#pragma vtordisp()
extern Strm_5535B0j *g_Strm_5535B0j;                 // 0xAE7C88
char * __fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19(void *obj, const char *snd, const char *name, int z);
extern char g_res_5535B0j[];
extern char *g_static_5535B0j;
extern char g_name_5535B0j[];
void __fastcall Open_5535B0(char w);
