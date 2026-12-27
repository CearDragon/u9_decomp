#ifndef SPIRITRETURN_00757028_H
#define SPIRITRETURN_00757028_H
extern "C" void *memset(void *, int, unsigned);
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" int cmp_SRX(const char *, const char *);
#pragma intrinsic(memset, strlen, strcpy)
struct Obj_SRX { char _0[0x6c]; int m6c; void Use(Obj_SRX *); };
struct Rec12_SRX { int a, b; Obj_SRX *id; };
extern Rec12_SRX *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);
    void touch();
    void AddReference(int);
    void snd(int, int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct NpcRec_SRX;
struct Av_SRX { NpcRec_SRX *Avatar_GetObject(); };
extern Av_SRX *g_Av_SRX;
struct Win_SRX { Win_SRX(NpcRec_SRX *, char *, void *, int, int, int); char _0[0xa0]; int fa0; char _1[0xbc - 0xa4]; };
struct Misc_SRX { char _0[0xac]; ~Misc_SRX(); char *Get(); };
Misc_SRX *__fastcall MiscText_Get(int, const char *);
struct Obj6_SRX { void Set_6159F0(int, int); };
extern Obj6_SRX *g_Obj6_SRX;
int __fastcall ProcessTable_Get_5DD870_6(int);
Obj_SRX *__fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot, int, int, int, int);
extern "C" const char str_SRX[];
extern "C" char str_SRX_mantra[];
extern "C" char str_SRX_empty[];
struct Base_SRX {
    Base_SRX();
    virtual ~Base_SRX();
    virtual void Run(); virtual int vf008(int); virtual int vf00C(int); virtual int vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual void vf024(int); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual int vf03C(); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class SpiritReturn_00757028 : public Base_SRX {
public:
    SpiritReturn_00757028(ElemSlot, ElemSlot);
    virtual ~SpiritReturn_00757028();
    virtual void Run();
    ElemSlot m_d8, m_dc;
    int m_e0;
    Win_SRX *m_e4;
#if U9_VER >= 118    // the copy of the prompt is new in 1.18
    char *m_e8;
#endif
    char m_ec[0x80];
    ElemSlot m_16c;
};
#endif
