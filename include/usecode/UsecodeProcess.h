#ifndef USECODEPROCESS_H
#define USECODEPROCESS_H
struct Rec_UP { int a, b; void *id; };
extern Rec_UP *g_Recs_UP;
#ifndef ELEMSLOT_DEF
#define ELEMSLOT_DEF
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
#endif
class Process_UP {
public:
    Process_UP();
    virtual ~Process_UP();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C(); virtual void vf030();
    virtual void vf034(); virtual void vf038(); virtual void AddObject(int); virtual void vf040();
    virtual void vf044(); virtual void vf048(); virtual void vf04C(); virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _body[0xd4];
};
struct UArg_UP { int a, b, c, d, e; };
class UsecodeProcess : public Process_UP {
public:
    UsecodeProcess();
    UsecodeProcess(UArg_UP *);
    virtual ~UsecodeProcess();
    ElemSlot m_d8, m_dc;
    int m_e0, m_e4;
};
#endif
