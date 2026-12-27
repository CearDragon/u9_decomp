#ifndef UCP_H
#define UCP_H
struct Obj_C43_UCP { char _0[0x14]; unsigned u14; void AddFlags(int); void MaskFlags(int); };
struct Rec12 { int a, b; Obj_C43_UCP *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch(); void Save(int); void Load(int);
    ElemSlot() { v = 0; }
    ElemSlot(int x) { v = x; AddReference(x); }
    ElemSlot(const ElemSlot &);
    Obj_C43_UCP *obj() { touch(); return g_Recs[v].id; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() {}
};
struct C_5A6440;
struct V3_UCP { float x, y, z; V3_UCP() {} V3_UCP(const V3_UCP &); V3_UCP(int, int, int); V3_UCP &operator=(const V3_UCP &); };
struct Qt_UCP { int w; V3_UCP v; Qt_UCP(); void fromAxis(V3_UCP *, float); void MultiplyBy(Qt_UCP *); void Normalize(); void GetEuler(float *, float *, float *); };
struct C_5A6440 { void *get_ptr(); void SetRotation(Qt_UCP *); };
struct Inner_UCP { C_5A6440 *FindElement(int, int, int); };
struct HRec_UCP { char _p0[0xa]; short w0a; char _p0c[8]; unsigned u14; Inner_UCP *GetAppearance(); void AddFlags(int); void MaskFlags(int); };
struct Lk_UCP { int FindByName(const char *, int *); };
struct Snd_UCP { void StopObjectSound(ElemSlot); void PlayObjectSound(ElemSlot, int, int); };
extern Lk_UCP *g_ad1310;
extern Snd_UCP *g_SoundManager;
extern float g_K0_UCP, g_KHalf_UCP;
extern char g_strOpen[], g_strClose[], g_strHinge2[];
struct Ob51_UCP { int FindId(const char *); };
extern Ob51_UCP *g_ad0f5c;
extern unsigned g_tick_UCP;
extern char g_strHinge[];
struct StreamSaver_UCP { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_UCP *g_saver;
extern char g_strUseContainerProcess[];
struct ElemIn_UCP { int v; ElemIn_UCP(const ElemIn_UCP &o) { v = o.v; AddReference(v); } void AddReference(int); };
struct Ent_UCP {
    virtual void e00(); virtual void e04(); virtual void e08(); virtual void e0c();
    virtual void e10(); virtual void e14(); virtual void e18(); virtual void e1c();
    virtual void e20(); virtual void e24(); virtual void e28(); virtual void e2c();
    virtual void e30(); virtual void e34(); virtual void e38(); virtual void e3c();
    virtual void e40(); virtual void e44(); virtual void e48(); virtual void vf04C();
    char _4[0x80]; int m84;
};
struct Sub_UCP { int FindNextOfKind(int, Ent_UCP **); };
struct Rr_UCP { char _0[0x18]; Sub_UCP m18; };
struct Mgr_UCP { Rr_UCP *GetRoot(); };
extern Mgr_UCP *g_ObjMgr_UCP;
struct C753448_UCP {
    C753448_UCP(int);
    virtual void c00(); virtual void c04(); virtual void c08(); virtual void c0c();
    virtual void c10(); virtual void c14(); virtual void c18(); virtual void c1c();
    virtual void c20(); virtual void c24(); virtual void c28(); virtual void c2c();
    virtual void c30(); virtual void c34(); virtual void c38(); virtual void c3c();
    virtual void c40(); virtual void c44(); virtual void c48(); virtual void c4c();
    virtual void c50(); virtual void c54(); virtual void c58(); virtual void c5c();
    virtual void c60(); virtual void vf064(ElemIn_UCP);
    char _4[0xc4];
};
struct Base_UseContainerProcess {
    Base_UseContainerProcess(int *);
    virtual ~Base_UseContainerProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    ElemSlot m_d8;
    char _dc[0x174 - 0xdc];
};
class UseContainerProcess : public Base_UseContainerProcess {
public:
    UseContainerProcess(int *, char, int);
    virtual ~UseContainerProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void Init();
    void SetGumpOpen(bool);
    unsigned char b174;
    char _p175[3];
    float f178;
    float v17c[3];
    unsigned char b188;
    char _p189[3];
    int i18c;
};
#endif
