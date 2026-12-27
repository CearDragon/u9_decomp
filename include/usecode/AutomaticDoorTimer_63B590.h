#ifndef AREA_63B590_H
#define AREA_63B590_H
/* Area_63B590: door usecode area (63B590 f, 63BD30 f, CloseDoorUsecode, AutomaticDoorTimer, factory 63D000) */
struct V3_63B590;
struct P3_63B590 { int x, y; short z; P3_63B590() {} P3_63B590(const V3_63B590 *); P3_63B590 &operator=(const V3_63B590 *); };
struct V3_63B590 {
    float x, y, z;
    V3_63B590() {}
    V3_63B590(int, int, int);
    void set(const P3_63B590 &);
    void AssignFromPoint(const P3_63B590 &);
    V3_63B590 &operator=(const V3_63B590 &);
    void nz();
    float dot(const V3_63B590 &);
    float GetLength();
    V3_63B590 rot(float);
    V3_63B590 scale(float);
    V3_63B590 add(V3_63B590 &);
    V3_63B590 sub(V3_63B590 &);
};
struct Int_63B590 { char _0[0xcc]; float fcc; char _d0[0xe4 - 0xd0]; float fe4; char _e8[8]; float ff0; float *GetScale(); };
struct Obj_63B590 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14;
    P3_63B590 GetPosition();
    Int_63B590 *GetAppearance();
};
struct Rec12_63B590 { int a, b; Obj_63B590 *id; };
extern Rec12_63B590 *g_Recs_63B590;
struct Slot_63B590 {
    int v;
    Slot_63B590() { v = 0; }
    Slot_63B590(const Slot_63B590 &o) { v = o.v; AddReference(v); }
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_63B590[v].id != 0; }
    Slot_63B590 &operator=(const Slot_63B590 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~Slot_63B590() { Release(v); v = 0; }
};
struct Mgr_63B590 { Obj_63B590 *Avatar_GetObject(); };
extern Mgr_63B590 *g_Mgr_63B590;
extern unsigned g_tick_63B590;
struct Rec16_63B590 { char _[16]; void Usecode_SendEvent(int, Obj_63B590 *, int, int, int); };
extern Rec16_63B590 *g_Recs16_63B590;
struct Tbl_63B590 { unsigned short a, b; };
extern Tbl_63B590 g_Tbl_63B590[13];
float __stdcall Door_GetClosedAngle(Slot_63B590);
float __stdcall Door_GetWidth(Slot_63B590);
struct Node_63B590 { int _0; char _4[6]; unsigned short w0a; char _c[8]; unsigned f14; P3_63B590 *GetPosition(P3_63B590 *); };
struct Iter_63B590 { char _[0x64]; Node_63B590 *FirstOfTypeNear(const P3_63B590 &, int, unsigned short, int); Node_63B590 *NextOfTypeNear(); };
Slot_63B590 __fastcall Door_FindPartner(Slot_63B590);

/* ---- classes ---- */
class Base_63C300 {
public:
    Base_63C300(int *);
    virtual ~Base_63C300();
    virtual void vf004();
    virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual void vf024(); virtual int vf028(); virtual void vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C();
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0x168 - 0x1c];
};
class CloseDoorUsecode_63C300 : public Base_63C300 {
public:
    CloseDoorUsecode_63C300(int *);
    virtual ~CloseDoorUsecode_63C300();
    virtual void vf004();
    virtual void Init();
    int m168;
};
class Proc_63CC10 {
public:
    Proc_63CC10();
    virtual ~Proc_63CC10();
    virtual void Run();
    virtual int vf008(int); virtual int vf00C(int);
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(int); virtual void vf03C(int);
    virtual void vf040(int); virtual void vf044(); virtual int vf048(int); virtual int vf04C(int); virtual void vf050();
    void SetName(const char *);
    char _body0[0x14]; int m18; char _body1[0xd4 - 0x18];
};
extern "C" const char str_AutomaticDoorTimer_63CC10[];
class AutomaticDoorTimer_63CC10 : public Proc_63CC10 {
public:
    virtual ~AutomaticDoorTimer_63CC10();
    virtual void Run();
    void SetTypeAndName();
    float m_d8;
    float m_dc;
    Slot_63B590 m_e0;
};
class Base_63D000 {
public:
    Base_63D000(int *);
    virtual ~Base_63D000();
    virtual void vf004();
    virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual void vf024(); virtual int vf028(); virtual void vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C();
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    virtual void Init();
    char _04[0x178 - 4];
};
class C_63D000 : public Base_63D000 {
public:
    C_63D000(int *p) : Base_63D000(p) { Init(); }
    virtual ~C_63D000();
    virtual void vf004();
    virtual void Init();
};
void __fastcall UseKeyProcess_Start(int *);
#endif
