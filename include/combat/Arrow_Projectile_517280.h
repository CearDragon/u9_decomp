#ifndef ARROW_PROJECTILE_H
#define ARROW_PROJECTILE_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void AddReference(int); void touch(); void Save(int); void Load(int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void set(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    struct Item_AP *obj() { touch(); return (struct Item_AP *)g_Recs[v].id; }
    struct Item_AP *peek() { return (struct Item_AP *)g_Recs[v].id; }
    struct Phys_AP *phys();
    void Destroy();
    void SyncModelAndBody();
    void IgnoreCollisionWith(struct SlB_AP);
    int MoveToRotated(struct P3i_AP *, struct Q_AP *, int);
    void setid(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" char str_AP_a[];
extern "C" char str_AP_b[];
struct V3_Arrow_Projectile {
    float x, y, z;
    V3_Arrow_Projectile() {}
    V3_Arrow_Projectile(const V3_Arrow_Projectile &);
    void Normalize();
    V3_Arrow_Projectile(int, int, int);
    V3_Arrow_Projectile operator-(const V3_Arrow_Projectile &) const;
    V3_Arrow_Projectile operator+(const V3_Arrow_Projectile &) const;
    V3_Arrow_Projectile operator*(float) const;
    float GetLengthSquared();
    float Dot(const V3_Arrow_Projectile &) const;
    V3_Arrow_Projectile &operator=(const V3_Arrow_Projectile &);
};
struct Phys_AP;
struct Tri_AP;
struct Q_AP {
    float w;
    V3_Arrow_Projectile v;
    Q_AP();
    void frommat(const float *);
    void SetFromEulerVector(const V3_Arrow_Projectile &);
};
struct Inner_Arrow_Projectile { V3_Arrow_Projectile *GetPosition(); };
struct Obj_Arrow_Projectile { Inner_Arrow_Projectile *GetAppearance(); };
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(int);
    virtual void AddObject(int);
    virtual void ClearMap(int); virtual void RemoveObject(); virtual bool IsOnMap(int); virtual int HasObject(int); virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _body0[0x14]; int m18; char _body1[0xd4 - 0x18];
};
class Arrow_Projectile : public Process {
public:
    Arrow_Projectile();
    Arrow_Projectile(short, short, int, V3_Arrow_Projectile, int, int, int);
    virtual ~Arrow_Projectile();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    bool CastFlightRay(V3_Arrow_Projectile a, V3_Arrow_Projectile b, V3_Arrow_Projectile *hit);
    Q_AP GetRotationForDirection(V3_Arrow_Projectile p);
    unsigned short m_d8, m_da;
    ElemSlot m_dc;
    V3_Arrow_Projectile m_e0, m_ec;
    int m_f8, m_fc;
    char m_100;
    char _101[0x108 - 0x101];
    Phys_AP *m_108;
    Tri_AP *m_10c;
    int m_110;
};
#endif
