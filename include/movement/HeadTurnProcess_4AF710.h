#ifndef HEADTURNPROCESS_H
#define HEADTURNPROCESS_H
struct Obj_HTP;
struct Rec12 { int a, b; Obj_HTP *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void touch(); void Save(int); void Load(int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Ob51 { int FindId(const char *); };
extern Ob51 *g_ad0f5c;
struct C_4D42A0 { void set_byte54(void); };
struct Flg_HTP;
struct Inner_HTP { Flg_HTP *FindElement(int, int, int); C_4D42A0 *FindJointTurn(int); };
struct Obj_HTP { char _p[0x14]; unsigned char fl14; char _q[3]; Inner_HTP *GetAppearance(); Inner_HTP *GetAnimCon(); };
extern char g_strHTP_a[], g_strHTP_b[], g_strHTP_c[], g_strHTP_d[];

class ProcessBase {
public:
    virtual unsigned *DeletingDtor(unsigned char);
    virtual void vf014();
    virtual void Finish();
    char _b0[0x14]; int m_18; char _b1[4];
};
class Process : public ProcessBase {
public:
    Process();
    virtual ~Process();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void AddObject(int);
    virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _body[0xd8 - 0x20];
};
class HeadTurnProcess : public Process {
public:
    HeadTurnProcess();
    HeadTurnProcess(int, Obj_HTP *, int);
    virtual ~HeadTurnProcess();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void vf014();
    ElemSlot m_d8, m_dc;
    int m_e0, m_e4, m_e8;
};
#endif
