#ifndef POOF_H
#define POOF_H
struct Strm_Poof;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run();
    virtual int vf008(Strm_Poof *);
    virtual int Load(Strm_Poof *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual int CanRun(); virtual void CheckObjects(); virtual void SetMap(int);
    virtual void AddObject(int);
    virtual void ClearMap(int); virtual void RemoveObject(); virtual bool IsOnMap(int); virtual int HasObject(int);
    virtual void SetCurrentMap();
    void SetName(const char *);
    char _body[0xd4];
};
extern char s_Poof[];
void FUN_007108e0(void *);
struct Strm_Poof { void Poof_LoadTemplates(); void Poof_LoadEffects(); };
struct E_Poof { char IsActive(); void Update_513FD0(); void Save_515D40(Strm_Poof *); void Restore_516290(); };
struct M0_Poof { char _p[0x68]; int m68; };
struct N1_Poof { char _p[0x610]; N1_Poof *a610; N1_Poof *a614; void Save_50FAC0(Strm_Poof *); void f512bd0(); };
struct N3_Poof;
struct N2_Poof { N3_Poof *m0; int m4; float v8[3]; N2_Poof *n14; N2_Poof *n18; int m1c; int m20; };
struct N3_Poof { int _0; int m4; char _8[0x58]; N3_Poof *n60; N3_Poof *n64; int m68; int m6c; int Save_510880(Strm_Poof *); void f512e10(); };
struct N4_Poof { char _p[0x7c]; N4_Poof *n7c; void Save_510600(Strm_Poof *); };
struct L_Poof { char _p[4]; L_Poof *n4; char _8[4]; E_Poof *m0c; };
struct R_Poof { int _0; M0_Poof *m6c; };
struct G_Poof {
    int _0; unsigned m4; char _8[8]; int m10; char _14[8]; int m1c; int m20;
    void Save_50F9B0(Strm_Poof *); int f510e40(Strm_Poof *);
};
struct X1_Poof { void Load_510F70(Strm_Poof *); };
struct X2_Poof { void f5121a0(Strm_Poof *); };
void Poof_NumberEverything_50F8C0(); void Poof_InitTables(); void Poof_DeleteUnreferenced_50B2A0(); void Poof_DeleteAllEffects_50B7A0(); void Poof_DeleteAllTemplates_50B670(); void PoofStats_Update_5139D0();
X1_Poof *EffectDef_Create(); X2_Poof *f512720(); N2_Poof *f512790();
extern G_Poof *g_993268; extern N1_Poof *g_99211c; extern N3_Poof *g_9931ec; extern N2_Poof *g_993178;
extern N4_Poof *g_991ac4; extern L_Poof *g_9919b4; extern int g_993274, g_993200;
extern N1_Poof *g_78dd58; extern N2_Poof *g_78dd64; extern N3_Poof *g_78dd5c;
extern N1_Poof g_991b08; extern N2_Poof g_993160; extern N3_Poof g_993188;
extern E_Poof *g_arr[1024]; extern char g_arrEnd[];
extern unsigned g_tick;

class Poof : public Process {
public:
    Poof();
    virtual ~Poof();
    virtual void Run();
    virtual int vf008(Strm_Poof *);
    virtual int Load(Strm_Poof *);
    virtual void PostLoad();
};
#endif
