#pragma once
struct V3_Z28u { float x, y, z; V3_Z28u(int, int, int); };
struct P3_Z28u { float x, y, z; P3_Z28u &operator=(const P3_Z28u &); };
struct Q_Z28u { float w; P3_Z28u v; Q_Z28u *rot(const V3_Z28u &, float); };
typedef Q_Z28u QR_Z28u;
Q_Z28u *__fastcall mul_501470_Z28u(Q_Z28u *, Q_Z28u *, Q_Z28u *);
struct K_Z28u { int f4df250(int, int); };
struct Av_Z28u { void ChangeMap(int, int, int, P3_Z28u *, Q_Z28u *, int); void *Avatar_GetObject(); };
extern Av_Z28u *g_Av_Z28u;
struct Obj_Z28u;
struct Lk_Z28u { char b[16]; Obj_Z28u *FindByLinkAndType(int); };
struct ElemSlot;
struct Rec_Z28u { int a, b; Obj_Z28u *id; };
extern Rec_Z28u *g_Recs_Z28u;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void AddReference(int); void touch(); void Destroy();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    int live() { return v != 0 && g_Recs_Z28u[v].id != 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_Z28u { char _p[0x6c]; ElemSlot s6c; Q_Z28u *GetRotation(QR_Z28u *); P3_Z28u GetPosition(); };
Obj_Z28u *__fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    char _body[0xd4];
};
class SummonPyrosRitual : public Process {
public:
    SummonPyrosRitual(ElemSlot, ElemSlot, ElemSlot, ElemSlot, ElemSlot);
    virtual ~SummonPyrosRitual();
    virtual void Run();
    virtual void vf008(); virtual void Load(); virtual void PostLoad(); virtual void vf014();
    virtual void Sleep(); virtual void Suspend(); virtual void Resume(); virtual void WaitFor();
    virtual void MakeWait(); virtual void Finish(); virtual void CanRun(); virtual void CheckObjects();
    virtual void SetMap(); virtual void AddObject(); virtual void ClearMap(); virtual void RemoveObject();
    virtual void IsOnMap(); virtual void HasObject(); virtual void SetCurrentMap();
    ElemSlot m_d8, m_dc, m_e0, m_e4, m_e8, m_ec;
    int m_f0;
};
