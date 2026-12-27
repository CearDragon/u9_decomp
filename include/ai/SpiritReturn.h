#ifndef SPIRITRETURN_H
#define SPIRITRETURN_H
struct P3_SRT { int x, y; short z; };
struct V3_SRT { float x, y, z; void AssignFromPoint(const V3_SRT &); };
struct Obj_SRT { char _0[0x6c]; int m6c; P3_SRT *GetPosition(P3_SRT *); void MaskFlags(int); void AddFlags(int); };
struct P3c_SRT { int x, y; short z; P3c_SRT(const float *); };
struct Rec12_SRT { int a, b; Obj_SRT *id; };
extern Rec12_SRT *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);
    int *acquire(int);
    void touch();
    void AddReference(int);
    int getprop(int);
    void snd(int, int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct NpcRec_SRT { char _0[0x58]; int f58; V3_SRT p5c; char _68[0x13c - 0x68]; int GetObject_4F1D90(); };
extern NpcRec_SRT *g_Npc_SRT;
struct Cn_SRT { char _0[0x20]; int m20; };
struct Av_SRT { char _0[0xcc]; Cn_SRT *mcc; };
extern Av_SRT *g_Av_SRT;
struct Tbl_SRT { void MoveNpcToMap(int, int, P3_SRT *); };
extern Tbl_SRT *g_Tbl_SRT;
struct Ent_SRT { char _0[0xec]; char b_ec; };
struct Mgr_SRT { Ent_SRT *GetRoot(); };
extern Mgr_SRT *g_Mgr_SRT;
extern "C" const char str_SRT[];
struct Base_SRT {
    Base_SRT();
    virtual ~Base_SRT();
    virtual void Run(); virtual int vf008(int); virtual int vf00C(int); virtual int vf010();
    virtual void Terminate(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual void vf024(void *); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual int vf03C(); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
struct Obj6_SRT { void Set_6159F0(int, int); };
extern Obj6_SRT *g_Obj6_SRT;
struct BigA_SRT { BigA_SRT(ElemSlot, ElemSlot, int, int); char b[0x318]; };
struct BigB_SRT { BigB_SRT(ElemSlot, ElemSlot, int, int); char _0[0x214]; int f214, f218; char _1[0x318 - 0x21c]; };
Obj_SRT *__fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot, int, int, int, int);
class SpiritReturn : public Base_SRT {
public:
    SpiritReturn(ElemSlot, ElemSlot, unsigned short);
    virtual ~SpiritReturn();
    virtual void Run();
    virtual void Terminate();
    ElemSlot m_d8, m_dc, m_e0, m_e4;
    NpcRec_SRT *m_e8;
    int m_ec;
    char m_f0;
    V3_SRT m_f4;
    unsigned short m_100;
    int m_104;
};
#endif
