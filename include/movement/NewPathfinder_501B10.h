#ifndef NPF_H
#define NPF_H
struct Obj_NPF;
struct Rec12 { int a, b; Obj_NPF *id; };
extern Rec12 *g_Recs;
struct Sub_NPF { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58(); virtual void p59(); virtual void p60(); virtual void p61(); virtual void p62(); virtual void p63(); virtual void p64(); virtual void p65(); virtual void p66(); virtual void p67(); virtual void p68(); virtual void p69(); virtual void f118(); };
struct Obj2_NPF { char _p[0xe8]; Sub_NPF *e8; };
struct Obj_NPF { char _p[0x14]; unsigned char fl14; char _q[0x13c - 0x15]; Obj2_NPF *GetActorControl(); };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &o) { v = o.v; AddReference(v); }
    void Release(int); void AddReference(int); void touch();
    int *acquire(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern int g_Tbl[];
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual int CanRun(); virtual void CheckObjects(); virtual void SetMap(int);
    virtual void AddObject(int);
    virtual void ClearMap(int); virtual void RemoveObject(); virtual bool IsOnMap(int); virtual int HasObject(int);
    virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask_5DDCE0(int);
    char _body[0xd4];
};
struct Npc_NPF { char _p[0x53]; char b53; char _q[0x13c - 0x54]; };
extern Npc_NPF *g_NpcTable;
struct V3_NPF;
struct Own_NPF {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
char _p[0x10c];
#else
char _p[0x108];
#endif
void *pf; V3_NPF GetPosition(); };
struct Buf_NPF { char _p[0x3c]; Own_NPF *f3c; char _q[0x20]; void *data; char _r[0x8c - 0x64]; void Save(int); int Load(int); };
struct Node_NPF { char _p[0xc]; Node_NPF *next; };
struct Ent_NPF {
    char _p[0x14]; unsigned char fl14;
    void GetAppearance();
};
struct EntTbl_NPF { int n; Ent_NPF *r[1]; };
extern EntTbl_NPF *g_EntTbl;
struct Reg_NPF { Own_NPF **FindSlot(Ent_NPF *); };
extern Reg_NPF *g_Reg8515E8;
struct Mgr_NPF { void OnWalkEnded(int, int); };
extern Mgr_NPF *g_Mgr;
class NewPathfinder_____;
extern NewPathfinder_____ *g_ActivePathfinder;
class NewPathfinder_____ : public Process {
public:
    NewPathfinder_____(int, V3_NPF, int, int *, int *, int, int, int, int, float, int, int, int, int);
    virtual ~NewPathfinder_____();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad();
    virtual void vf014();
    virtual int CanRun();
    V3_NPF GetApproachPoint(Obj_NPF *);
    int m_d8, m_dc; float m_e0, m_e4;
    Own_NPF *m_e8;
    float v_ec[3], v_f8[3], v_104[3], v_110[3], v_11c[3], v_128[3], v_134[3];
    int m_140, m_144;
    Npc_NPF *m_148, *m_14c;
    int m_150; float m_154;
    float v_158[3];
    int m_164, m_168, m_16c, m_170, m_174; float m_178, m_17c; int m_180;
    char _184[4];
    int m_188;
    float v_18c[3];
    Node_NPF *nodes;
    Buf_NPF *buf;
    int m_1a0, m_1a4;
    int m_1a8;
    void (__stdcall *m_1ac)(ElemSlot);
    int m_1b0, m_1b4, m_1b8, m_1bc;
};
#endif
