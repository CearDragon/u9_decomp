#ifndef ITEMMOVER_H
#define ITEMMOVER_H
struct Obj_ItemMover;
struct Rec12 { int a, b; Obj_ItemMover *id; };
extern Rec12 *g_Recs;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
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
struct Pt_ItemMover { int x, y; short z; };
struct Obj_ItemMover { unsigned char _p[0x14]; unsigned char fl14; Pt_ItemMover GetPosition(); };
struct Wtc_ItemMover { int _p[10]; int cnt; };
extern Wtc_ItemMover *g_wtc_ItemMover;
extern "C" const char str_ItemMover_a[];
extern "C" const char str_ItemMover_b[];
extern "C" const char str_ItemMover_c[];
struct Base_ItemMover {
    Base_ItemMover();
    virtual ~Base_ItemMover();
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
class ItemMover : public Base_ItemMover {
public:
    ItemMover();
    ItemMover(unsigned, int, int);
    virtual ~ItemMover();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Terminate();
    unsigned d8;
    ElemSlot m1;
    ElemSlot m2;
    float fe4, fe8, fec;
    int f0;
    unsigned f4;
    Pt_ItemMover p8;
    Pt_ItemMover p104;
    int i110;
};
#endif
