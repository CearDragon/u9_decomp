struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct IV_GlobePedestalProcess { int x, y, z; IV_GlobePedestalProcess() {} IV_GlobePedestalProcess &operator=(const IV_GlobePedestalProcess &o) { x = o.x; y = o.y; z = o.z; return *this; } IV_GlobePedestalProcess *Set(const float *); };
struct V3_GlobePedestalProcess { int x, y, z; };
struct Hnd_GlobePedestalProcess { void UpdatePose(); void UpdatePose(int, int); };
struct Obj_C43 { void use(int); void AddFlags(int); void MaskFlags(int); IV_GlobePedestalProcess GetPosition(); Hnd_GlobePedestalProcess *GetAppearance(int, int); Hnd_GlobePedestalProcess *GetAppearance(); V3_GlobePedestalProcess *GetPosition(V3_GlobePedestalProcess *); };
struct Rec12 { int a, b; Obj_C43 *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void touch(); void Release(int); void Save(int); void Load(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Out_GlobePedestalProcess { int idx; int _4[3]; float *GetCornerPosition(const IV_GlobePedestalProcess *); };
void __fastcall MarkerPolygon_FindFirstInObject(Out_GlobePedestalProcess *, Obj_C43 *, int, int);
struct Base_GlobePedestalProcess {
    Base_GlobePedestalProcess();
    virtual ~Base_GlobePedestalProcess();
    virtual int vf004();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual int vf010(); virtual void Terminate(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    ElemSlot mD8;
    char _dc[0x170 - 0xdc];
};
extern "C" const char str_GlobePedestalProcess[];
class GlobePedestalProcess : public Base_GlobePedestalProcess {
public:
    GlobePedestalProcess();
    virtual ~GlobePedestalProcess();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void Terminate();
    virtual void Init();
    int m170;
    ElemSlot m174;
    IV_GlobePedestalProcess m178;
    V3_GlobePedestalProcess m184;
    int m190;
    int m194;
};
