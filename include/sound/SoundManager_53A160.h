#ifndef AREA_539990_H
#define AREA_539990_H
// Area_539990 header: sound manager (Snd_539990)
extern "C" unsigned (__stdcall *g_GetPrivateProfileIntA)(const char *, const char *, int, const char *);
extern char g_ini_539990[];
extern char s_Sound_539990[], s_Sound2_539990[], s_MusicVolume_539990[], s_SpeechVolume_539990[];
struct IDsb_539990 {
    virtual long __stdcall q0(); virtual long __stdcall q1(); virtual long __stdcall q2();
    virtual long __stdcall q3(); virtual long __stdcall q4(); virtual long __stdcall q5();
    virtual long __stdcall GetVolume(long *);
};
char __fastcall f53b530(long);
int __fastcall Pitch_PercentToHertz_53B5B0_3(char);
extern unsigned g_9900f0_539990;
struct VI_539990 { int x, y, z; };
struct S20_539990 { int a[5]; };
extern unsigned g_74d768_539990;
extern char g_74d76c_539990;
extern S20_539990 g_74d778_539990;
extern VI_539990 g_ad1298_539990, g_ad12e8_539990;
struct Out_539990 { int h; VI_539990 z; };
struct Rd_539990 { int GetSound(int, Out_539990 *); int f0840(int, int *); };
extern Rd_539990 *g_ad1304_539990;
extern Rd_539990 *g_ad1308_539990;
extern "C" unsigned long (__stdcall *g_GetTickCount_539990)(void);
struct NodeA_539990;
struct LstA_539990 { void Remove(NodeA_539990 *, int); };   // 0x5E0EE0
struct Obj_539990 {
    char _b[0x58];
    Obj_539990(int, int);       // 0x532830 (ctor, returns this)
    void Create_532970(int, int, int, VI_539990, VI_539990, VI_539990, S20_539990, char, unsigned);
    int Stop_533750();            // 0x533750
    int SetVolume(char);        // 0x5338a0
    int SetFrequency(int);         // 0x5338e0
    void Play_5333E0(int);        // 0x5333e0
    int f3c90(float);       // 0x533c90
    int f3d60(char *);      // 0x533d60
};
struct NodeA_539990 {       // list at +0x98
    int pad0;
    NodeA_539990 *next;     // +4
    int key;                // +8
    int pad_c;
    Obj_539990 *obj;        // +0x10
    int id14;
    char b18, b19;
    int i1c, i20, i24;
    char b28, b29;
};
struct NodeB_539990;
struct NodeBBase_539990 {
    NodeB_539990 *next;     // abs +4
    char b8;
    Obj_539990 *obj;        // abs +0xc
    int i10, i14;
    int key;                // abs +0x18
    NodeBBase_539990(Obj_539990 *o, int k) { next = 0; b8 = 0; obj = o; i10 = 0; i14 = 0; key = k; }
};
struct NodeB_539990 : NodeBBase_539990 {   // vftable 0x74DC14, size 0x1c
    virtual ~NodeB_539990();
    NodeB_539990(Obj_539990 *o, int k) : NodeBBase_539990(o, k) {}
};
struct V3_539990 {
    float x, y, z;
    V3_539990 &operator=(const V3_539990 &);
    V3_539990 operator-(const V3_539990 &) const;
    float GetLength();
};
inline int ftoi_539990(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
struct Snd_539990;
struct ItA_539990 {
    NodeA_539990 *p;
    ItA_539990() { p = 0; }
    void adv(Snd_539990 *s);
    bool ok() { return p != 0; }
};
struct ItB_539990 {
    NodeB_539990 *p;
    ItB_539990() { p = 0; }
    void adv(struct Snd_539990 *s);
    bool ok() { return p != 0; }
};
struct LstB_539990 { void PushBack(NodeB_539990 *); };   // 0x5E0E90
struct R10_5376E0 { char key; char p1[3]; int f4; int f8; int fc; };
struct Tbl_5376E0 {
    char pad[0x14];
    Tbl_5376E0();
    ~Tbl_5376E0();
    char PickRandomSound(char k, int *out);
    char GetSound(char k, int k2, R10_5376E0 *out);
};
struct Rd_5376E0 { int LoadTemplate(int idx, Tbl_5376E0 *t); };
extern Rd_5376E0 *g_ad1314_5376E0;
struct Snd_539990 {
    int PlayInterfaceTemplate(int, char, int, int *);
    char enabled;           // +0
    char _p1[7];
    int m8;                 // +8
    char _p1b[0x34];
    int m40;                // +0x40
    IDsb_539990 *dev;       // +0x44
    int m48, m4c;           // +0x4c
    char _p2[0x20];
    int counter;            // +0x70
    char _p3[0x24];
    LstA_539990 lA;      // 0x98
    NodeA_539990 *lA_head;   // 0x9c
    int lA_z;
    LstB_539990 lB;   // 0xa4
    NodeB_539990 *lB_head;   // 0xa8
    int lB_z;
    int fMusic(char *out);   // 0x53A690
    int fSpeech(char *out);  // 0x53A6C0
    int fGet(char *out);     // 0x53A650
    int f240(int);
    int f300(int, int);
    int f360(int, char);
    int fC90(unsigned char);
    int f9990(int, int);
    int fF80(int, int, int *, int);
    int fC90b(char);
    int fC90c(int);
    unsigned char GetDistanceVolume(V3_539990, V3_539990);
};
inline void ItB_539990::adv(Snd_539990 *s) { if (p == 0) p = s->lB_head; else p = p->next; }
unsigned char __stdcall Sound_GetVolumeInRange(V3_539990 a, V3_539990 b, int lo, int hi, int val);
inline void ItA_539990::adv(Snd_539990 *s) { if (p == 0) p = s->lA_head; else p = p->next; }
#endif
