#ifndef C755588_H
#define C755588_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Save(int); void Load(int);
    int AssertValid();
    struct Obj_B *rec();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern int g_83d3a0;
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject(int);
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject(); virtual void SetCurrentMap();
    void SetName(const char *);
    char _b0[0x14];
    int m18;
    char _b1[0xbc];
};
struct Npc_B { char _0[0x34]; unsigned short w34; char _36[0xc4 - 0x36]; unsigned m0c4; void dmg(int, void *, int, int, int); };
struct V3_B { int x, y, z; };
struct Obj_B { char _0[0xa]; unsigned short w0a; Npc_B *GetNpcRecord_4BF6A0(); V3_B *GetPosition(V3_B *); };
struct D8_B { void SignalHealthDecrease(); void SignalHealthIncrease(); };
struct Rr_B { char _0[0xd8]; D8_B *md8; };
struct Mgr_B { Rr_B *GetRoot(); };
struct O6_B { void Set_6159F0(int, int); };
extern Mgr_B *g_Mgr_B;
extern O6_B *g_O6_B;
extern char s_SerpVenom_B[];
inline Obj_B *ElemSlot::rec() { AssertValid(); return (Obj_B *)g_Recs[v].id; }
class SerpVenomEffect : public Process {
public:
    SerpVenomEffect();
    SerpVenomEffect(ElemSlot);
    virtual ~SerpVenomEffect();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    void Init_638840();
    ElemSlot m_d8;
    unsigned m_dc, m_e0, m_e4, m_e8;
};
#endif
