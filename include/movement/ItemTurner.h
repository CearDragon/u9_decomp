#ifndef ITEMTURNER_H
#define ITEMTURNER_H
struct Obj_ItemTurner;
struct E0_ItemTurner;
struct Rec12_ItemTurner { int a, b; Obj_ItemTurner *id; };
extern Rec12_ItemTurner *g_Recs;
struct StreamSaver_ItemTurner {
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
extern StreamSaver_ItemTurner *g_saver;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    int *acquire(int);
    void touch();
    void AddReference(int);
    ElemSlot(const ElemSlot &o) { v = o.v; AddReference(o.v); }
    void Save(int);
    void Load(int);
    int chk(E0_ItemTurner *, int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Hv3_ItemTurner { float x, y, z; Hv3_ItemTurner() {} Hv3_ItemTurner(const Hv3_ItemTurner &); Hv3_ItemTurner &operator=(const Hv3_ItemTurner &); };
struct G_IT { char b[0x10]; };
extern G_IT g_gA, g_gB, g_gC;
struct E0_ItemTurner { int a; Hv3_ItemTurner b; E0_ItemTurner(); E0_ItemTurner(const G_IT *, float); void Normalize(); E0_ItemTurner &operator=(const E0_ItemTurner &o) { a = o.a; b = o.b; return *this; } };
struct E0_ItemTurner;
E0_ItemTurner __fastcall Quaternion_Multiply(E0_ItemTurner *, E0_ItemTurner *);
struct Obj_ItemTurner { unsigned char _p[0x14]; unsigned char fl14; E0_ItemTurner *GetRotation(void *); };
struct Trig_ItemTurner { void Trigger_RunScript(Obj_ItemTurner *, int, int); };
extern Trig_ItemTurner *g_trig_IT;
extern unsigned g_tick_IT;
struct Base_ItemTurner {
    Base_ItemTurner();
    virtual ~Base_ItemTurner();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010();
    virtual void Terminate(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void Finish(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual void AddObject(int); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_ItemTurner_a[];
extern "C" const char str_ItemTurner_b[];
class ItemTurner : public Base_ItemTurner {
public:
    ItemTurner();
    ItemTurner(unsigned, int, int);
    virtual ~ItemTurner();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Terminate();
    unsigned d8;
    ElemSlot m;
    E0_ItemTurner e0;
    int f0;
    unsigned f4;
    unsigned f8;
    float fc;
    int f100;
    int f104;
    int f108;
};
#endif
