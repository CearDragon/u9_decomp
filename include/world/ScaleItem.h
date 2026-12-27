#ifndef SCALEITEM_H
#define SCALEITEM_H
struct Obj_ScaleItem;
struct Hv3_ScaleItem { float x, y, z; Hv3_ScaleItem &operator=(const Hv3_ScaleItem &); Hv3_ScaleItem operator-(const Hv3_ScaleItem &); Hv3_ScaleItem Plus(Hv3_ScaleItem &); void Scale(float); };
Hv3_ScaleItem __fastcall Npc_GetPosition(int);
Hv3_ScaleItem __fastcall Npc_TeleportNear(int, Hv3_ScaleItem, float);
float __fastcall Npc_GetYaw_4B3BD0_3(int);
extern unsigned g_tick_SI;
extern float kneg1_SI, khalf_SI, k1_SI;
struct Rec12_ScaleItem { int a, b; Obj_ScaleItem *id; };
extern Rec12_ScaleItem *g_Recs;
struct StreamSaver_ScaleItem {
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
extern StreamSaver_ScaleItem *g_saver;
struct ElemSlot;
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
    Obj_ScaleItem *obj() { touch(); return g_Recs[v].id; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_ScaleItem { unsigned char _p0[0xa]; unsigned short w0a; unsigned char _p[8]; unsigned char fl14; void SetScale(Hv3_ScaleItem *, int); };
struct Tele_ScaleItem { void Trigger_ConcealObject(int, int, Obj_ScaleItem *, unsigned); };
extern Tele_ScaleItem *g_tele_SI;
extern "C" const char str_ScaleItem[];
struct Base_ScaleItem {
    Base_ScaleItem();
    virtual ~Base_ScaleItem();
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
class ScaleItem : public Base_ScaleItem {
public:
    ScaleItem(unsigned, int, Hv3_ScaleItem, Hv3_ScaleItem, int, unsigned);
    virtual ~ScaleItem();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Terminate();
    ElemSlot m;
    unsigned fdc;
    int fe0;
    unsigned fe4;
    float fe8;
    Hv3_ScaleItem fec;
    Hv3_ScaleItem ff8;
    int f104;
};
#endif
