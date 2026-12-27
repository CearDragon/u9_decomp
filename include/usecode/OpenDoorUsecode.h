#ifndef ODU_H
#define ODU_H
struct Obj_ODU { char _p[0xa]; unsigned short w0a; unsigned id() { return w0a; } void use(int); void AddFlags(int); };
struct Rec12 { int a, b; Obj_ODU *id; };
extern Rec12 *g_Recs;
struct Rec16_ODU { char _p[4]; unsigned short w4; char _q[10]; };
extern Rec16_ODU *g_Recs16_ODU;
struct ElemSlot {
    int v;
    void touch(); Obj_ODU *obj() { return g_Recs[v].id; }
    void AddReference(int);
    ElemSlot(const ElemSlot &);
    ~ElemSlot() {}
};
struct ES2_ODU {
    int v;
    void AddReference(int);
    ES2_ODU(const ElemSlot &o) { v = o.v; AddReference(v); }
    ~ES2_ODU() {}
};
struct Ent_ODU { unsigned id; int b; float f; };
extern Ent_ODU g_tbl_ODU[7];
struct Snd_ODU { int GetObjectSoundStatus(ES2_ODU); void StopObjectSound(ES2_ODU); void PlayObjectSound(ElemSlot, int, int); };
extern Snd_ODU *g_Snd_ODU;
struct Lk_ODU { int FindByName(const char *, int *); };
extern Lk_ODU *g_ad1310_ODU;
struct V12_ODU { char b[12]; };
struct Base_OpenDoorUsecode;
Base_OpenDoorUsecode *__fastcall ItemMover_StartRotate(ElemSlot, V12_ODU *, int, float, int, float);
Base_OpenDoorUsecode *__fastcall ItemMover_StartRotate(ElemSlot, V12_ODU *, int, float, float);
struct ODU_Loc { V12_ODU v; ODU_Loc() {} };
struct ODU_Tr { int id; char pad[36]; ODU_Tr() {} };
void __fastcall Door_GetSwingAxis(V12_ODU *, Obj_ODU *);
extern char g_strODMover[], g_strTransition[];
struct Base_OpenDoorUsecode {
    Base_OpenDoorUsecode(int *);
    virtual ~Base_OpenDoorUsecode();
    virtual void Run();
    virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual void vf024(Base_OpenDoorUsecode *); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0x168 - 0x1c];
};
extern char g_strOpenDoorUsecode[];
class OpenDoorUsecode : public Base_OpenDoorUsecode {
public:
    OpenDoorUsecode(int *);
    virtual ~OpenDoorUsecode();
    virtual void Run();
    virtual void Init();
    int m168;
    ElemSlot &slot() { return *(ElemSlot *)((char *)this + 0xd8); }
};
#endif
