struct Obj_WaitToCreate;
struct V3_WaitToCreate { int x, y, z; };
struct Rec12 { int a, b; Obj_WaitToCreate *id; };
extern Rec12 *g_Recs;
struct StreamSaver_WaitToCreate {
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
extern StreamSaver_WaitToCreate *g_saver;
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
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_WaitToCreate { int CanBePlacedAt(V3_WaitToCreate *, int); };
struct Tele_WaitToCreate { void Teleport(int, int, Obj_WaitToCreate *); };
extern Tele_WaitToCreate *g_ae7c6c;
int __fastcall Map_IsRegionLoaded_4B2100_4(int, int);
struct Base_WaitToCreate {
    Base_WaitToCreate();
    virtual ~Base_WaitToCreate();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual void AddObject(int); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_WaitToCreate[];
class WaitToCreate : public Base_WaitToCreate {
public:
    WaitToCreate(unsigned, int, V3_WaitToCreate *, int);
    virtual ~WaitToCreate();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m;
    int dc;
    V3_WaitToCreate e0;
    int ec;
    int f0;
};
