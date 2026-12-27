// class model: AbsItemMover : Base_AIM (Process-like, 0xD8 B, ctor 0x585560, dtor 0x585600), vftable 0x74EB38
#ifndef AIM_H
#define AIM_H
struct Obj_AIM;
struct Rec12 { int a, b; Obj_AIM *id; };
extern Rec12 *g_Recs;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Pt_AIM { int x, y; short z; };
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
    void tele(Pt_AIM *, int);          // 0x4C3C10
    int MoveOrPushTo(Pt_AIM *, int, int);   // 0x4C3E40
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_AIM { unsigned char _p[0x14]; unsigned char fl14; Pt_AIM GetPosition(); };
struct Wtc_AIM { void Trigger_RunScript(Obj_AIM *, int, int); };   // 0x54F850
extern Wtc_AIM *g_wtc_AIM;      // 0xAE7C6C
extern int g_850220_AIM;
extern int g_74ea90_AIM;
extern unsigned g_tick;         // 0x83D3A0
extern "C" const char str_AIM_a[];
extern "C" const char str_AIM_b[];
struct Base_AIM {
    Base_AIM();
    virtual ~Base_AIM();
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
class AbsItemMover : public Base_AIM {
public:
    AbsItemMover();
    AbsItemMover(unsigned, int, int);
    virtual ~AbsItemMover();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    unsigned d8;
    ElemSlot m_dc;
    int e0;
    unsigned e4;
    int e8, ec;
    short f0;
    int f4, f8, fc;
};
#endif
