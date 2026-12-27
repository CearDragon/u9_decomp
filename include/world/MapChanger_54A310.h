#pragma once
struct Obj_Z29b;
struct Rec_Z29b { int a, b; Obj_Z29b *id; };
extern Rec_Z29b *g_Recs_Z29b;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs_Z29b[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Sub_Z29b { char _p[0x20]; int f20; };
struct Av_Z29b { char _p[0xcc]; Sub_Z29b *p; void *Avatar_GetObject(); void ChangeMap(Sub_Z29b *, int, int, int, int, int); };
extern Av_Z29b *g_Av_Z29b;
struct C_522150 { void dec_count(); };
extern C_522150 *g_sr_Z29b;
struct Glob_Z29b { char _p[0x50]; int m50; };
extern Glob_Z29b *g_adp_Z29b;
int ProcessTable_GetRunMask();
void __fastcall Effect_SpawnOnObject_60C300_3(int, int, ElemSlot, float, float, float, float, float, float, float, float, float, float, float, float);
struct Base_Z29b {
    Base_Z29b();
    virtual ~Base_Z29b();
    virtual void Run(); virtual int vf008(int); virtual int vf00C(int); virtual void vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual int vf03C(); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual int vf050();
    char _04[0xa8 - 4];
};
class MapChanger : public Base_Z29b {
public:
    MapChanger();
    MapChanger(Sub_Z29b *, int, unsigned, int);   // 0x54A310
    virtual ~MapChanger();
    virtual void Run();
    Sub_Z29b *m_a8;
    int m_ac;
    ElemSlot m_b0;
    int m_b4;
    unsigned m_b8;
};
