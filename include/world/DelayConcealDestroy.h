struct Obj_C43 {
    char _p[0x14];
    union { unsigned f14; unsigned char b14; };
    void use(int);
    void MaskFlags(int);
    int IsSoundPlaying(int);
};
struct Rec12 { int a, b; Obj_C43 *id; };
extern Rec12 *g_Recs;
extern int g_83d3a0;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Trig_DCD { void Move(int, int, Obj_C43 *, int); };
extern Trig_DCD *g_ae7c6c;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    int *acquire(int);
    void touch();
    void Save(int);
    void Load(int);
    void snd(int, int);
    int getprop(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Base_DelayConcealDestroy {
    Base_DelayConcealDestroy();
    virtual ~Base_DelayConcealDestroy();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual int vf010();
    virtual void Terminate();
    virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual void vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038();
    virtual void AddObject(Obj_C43 *);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_DelayConcealDestroy[];
class DelayConcealDestroy : public Base_DelayConcealDestroy {
public:
    DelayConcealDestroy(Obj_C43 *, int, int);
    virtual ~DelayConcealDestroy();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Terminate();
    ElemSlot m;
    unsigned dc;
    unsigned lim;
    int e4;
    int e8;
    int ec;
};
