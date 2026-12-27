// class model: CreeperGrowProcess : Base_CGP (Process, 0xD8 B, ctor 0x585560, dtor 0x585600)
#ifndef CGP_H
#define CGP_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Obj_CGP;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot(const ElemSlot &o, int) { v = o.v; AddReference(v); }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);      // 0x4C3B90
    void AddReference(int);        // 0x4C60A0
    void touch();           // 0x4C4E30
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Obj_CGP *obj() { touch(); return (Obj_CGP *)g_Recs[v].id; }
    void Save(int);         // 0x4C5510
    void Load(int);         // 0x4C5530
    void Destroy();          // 0x4C4210
    ~ElemSlot() { Release(v); v = 0; }
};
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
struct V3_CGP;
struct Inner_CGP { void SetScale(const V3_CGP &); };
struct V3_CGP { int x, y, z; V3_CGP(float, float, float); };
struct Obj_CGP { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char b14; Inner_CGP *GetAppearance(); void AddFlags(int); void scale(float s); };
struct P3_CGP { float x, y, z; };
inline void Obj_CGP::scale(float s) { GetAppearance()->SetScale(V3_CGP(s, s, s)); }
struct IV_CGP { int x, y, z; void f4dcd80(void *); };
ElemSlot __fastcall Object_CreateAt(int, IV_CGP *, int);
class Ctl_CGP {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void vf054(ElemSlot);
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9c();
    virtual void sa0();
    virtual void sa4();
    virtual void sa8();
    virtual void sac();
    virtual void sb0();
    virtual void sb4();
    virtual void sb8();
    virtual void sbc();
    virtual void sc0();
    virtual void sc4();
    virtual void sc8();
    virtual float vf0CC();
    virtual void sd0();
    virtual void sd4();
    virtual void sd8();
    virtual void sdc();
    virtual void se0();
    virtual void se4();
    virtual int vf0E8(P3_CGP *, float, int);
};
struct Tgt_CGP { char _0[0x14]; Ctl_CGP *c14; };
struct Npc_CGP { Tgt_CGP *GetAI(int); };
extern Npc_CGP *g_Npc_CGP;
extern float g_cgp_k;
extern char g_strCGP[];
class Base_CGP {
public:
    Base_CGP();
    virtual ~Base_CGP();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void Finish(); virtual void vf030();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class CreeperGrowProcess : public Base_CGP {
public:
    CreeperGrowProcess(int, int, float, int);
    CreeperGrowProcess(P3_CGP, int);          // 0x441DD0
    virtual ~CreeperGrowProcess();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m_d8;
    float m_dc;
    float m_e0;
    unsigned m_e4;
};
#endif
