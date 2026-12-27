#ifndef CRYSTALBALLEFFECT_H
#define CRYSTALBALLEFFECT_H
struct Obj_cb { char _0[0x6c]; int m6c; };
struct Rec12_cb { int a, b; Obj_cb *id; };
extern Rec12_cb *g_Recs_cb;
extern unsigned g_tick_cb;
extern "C" const char str_cb[];
struct V3_cb {
    float x, y, z;
    V3_cb() {}
    V3_cb(const V3_cb &);
};
struct Obj2_cb { V3_cb *GetPosition(V3_cb *); };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int); void AddReference(int);
    Obj2_cb *get();
    int live() { return v != 0 && g_Recs_cb[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Script_cb { void Trigger_RunScript(Obj_cb *, int, int); };
extern Script_cb *g_Script_cb;
struct Inner_cb { char _0[0x1c]; void *p; };
struct Av_cb { char _0[0xc0]; Inner_cb *inner; };
extern Av_cb *g_Av_cb;
void __fastcall StartScreenEffect(void *);
Obj_cb * __fastcall Effect_SpawnAtPoint(int, int, V3_cb, float, float, float, float, float, float, float, float, float, float, float, float);
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    void SetRunMask(int);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
};
class crystalBallEffect : public Process {
public:
    crystalBallEffect();
    crystalBallEffect(ElemSlot);
    virtual ~crystalBallEffect();
    virtual void Run();
    ElemSlot m_d8, m_dc;
    int m_e0;
    unsigned m_e4, m_e8;
};
#endif
