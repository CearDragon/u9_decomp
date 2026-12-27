#ifndef CDU_H
#define CDU_H
struct Obj_CDU;
struct Q4_CDU { float w, x, y, z; Q4_CDU() {} void GetEulerTransposed(float *, float *, float *); };   // 0x500C80: three angles
struct Obj_CDU { char _p[0xa]; unsigned short w0a; void MaskFlags(int); Q4_CDU *GetRotation(Q4_CDU *); };
struct Rec12_CDU { int a, b; Obj_CDU *id; };
extern Rec12_CDU *g_Recs_CDU;
struct Rec16_CDU { char _p[4]; unsigned short w4; char _q[10]; };
extern Rec16_CDU *g_Recs16_CDU;
struct ElemSlot_CDU {
    int v;
    void AssertValid();                            // 0x4C4E30
    void AddReference(int);                         // 0x4C60A0
    void Release(int);                       // 0x4C3B90
    ElemSlot_CDU(const ElemSlot_CDU &);      // 0x408870
};
struct SlotI_CDU {                           // the same slot, copied inline, no destructor
    int v;
    SlotI_CDU(const ElemSlot_CDU &o) { v = o.v; ((ElemSlot_CDU *)this)->AddReference(v); }
};
struct SlotR_CDU {                           // the same slot as a local
    int v;
    SlotR_CDU(const ElemSlot_CDU &o) { v = o.v; ((ElemSlot_CDU *)this)->AddReference(v); }
    ~SlotR_CDU() { ((ElemSlot_CDU *)this)->Release(v); }
};
struct Ent_CDU { unsigned id; int b; float f; };
extern Ent_CDU g_tbl_CDU[7];                 // 0x7A7FA8
struct Snd_CDU { void StopObjectSound(SlotI_CDU); void PlayObjectSound(ElemSlot_CDU, int, int); };
extern Snd_CDU *g_Snd_CDU;                   // 0xAD1324
struct Lk_CDU { int FindByName(const char *, int *); };
extern Lk_CDU *g_Lk_CDU;                     // 0xAD1310
struct V3_CDU {
    float x, y, z;
    V3_CDU() {}
    V3_CDU(int, int, int);                   // 0x5B35D0
    int operator==(const V3_CDU &);          // 0x5B39E0
};
struct Tr_CDU { int id; char pad[36]; Tr_CDU() {} };
class Base_CloseDoorUsecode;
Base_CloseDoorUsecode *__fastcall ItemMover_StartRotate(ElemSlot_CDU, V3_CDU *, int, float, float);
void __fastcall Door_GetSwingAxis(V3_CDU *, Obj_CDU *);
float __stdcall Door_GetClosedAngle(SlotI_CDU);
extern char g_strCDMover[], g_strTransition_CDU[], g_strClose_CDU[];
class Base_CloseDoorUsecode {
public:
    virtual ~Base_CloseDoorUsecode();
    virtual void Run();
    virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual void vf024(Base_CloseDoorUsecode *); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);              // 0x5DDC40
    char _04[0xd8 - 4];
    ElemSlot_CDU m_d8;
    char _dc[0x168 - 0xdc];
};
class CloseDoorUsecode : public Base_CloseDoorUsecode {
public:
    virtual void Run();
    virtual void vf054();
    int m168;
};
#endif
