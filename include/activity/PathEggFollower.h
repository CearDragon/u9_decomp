#ifndef PEF_H
#define PEF_H
struct Rec12_PathEggFollower { int a, b, id; };
extern Rec12_PathEggFollower *g_Recs;
struct StreamSaver_PathEggFollower {
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
extern StreamSaver_PathEggFollower *g_saver;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    int *acquire(int);
    void snd(int, int);
    void touch();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    int getprop(int);
    int MoveOrPushTo(struct P3_54BA10 *, float, int);
    ElemSlot *Set_4F0F00(int);
    void Save(int);
    void Load(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct V3_PathEggFollower { int x, y, z; };
extern "C" const char str_PathEggFollower[];
extern "C" const char str_PathEggFollower2[];
struct Base_PathEggFollower {
    Base_PathEggFollower();
    virtual ~Base_PathEggFollower();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010();
    virtual void Terminate(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual void AddObject(int); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class PathEggFollower : public Base_PathEggFollower {
public:
    PathEggFollower();
    PathEggFollower(unsigned, int);
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Terminate();
    ElemSlot m;
    int dc, e0, e4, e8;
    V3_PathEggFollower ec;
    ElemSlot m2;
    V3_PathEggFollower fc;
    int i108, i10c;
    int seek(int);
};
struct P3_54BA10 { int x, y; short z; P3_54BA10() {} P3_54BA10(int a, int b, short c) { x = a; y = b; z = c; } };
struct V3_54BA10 { float x, y, z; V3_54BA10 *Point3_Set(int, int, short); void AssignFromPoint(const V3_54BA10 &); float GetLength(); };
struct Q_54BA10 { float a, b, c, d; };
struct Obj_54BA10 { char _0[0x14]; unsigned char b14; P3_54BA10 *GetPosition(P3_54BA10 *); P3_54BA10 g4be730(); Q_54BA10 *GetRotation(Q_54BA10 *); };
struct Trig_54BA10 { void Trigger_RunScript(Obj_54BA10 *, int, int); };
extern Trig_54BA10 *g_trig_54BA10;
struct Av_54BA10 { char _0[0xcc]; int fcc; };
extern Av_54BA10 *g_av_54BA10;
extern unsigned g_tick_54BA10;
extern float g_m1_54BA10;
Obj_54BA10 *__fastcall Map_FindByClassAndLinkNear(int, unsigned, unsigned, P3_54BA10 *, int);
#endif
