#ifndef BINDRITUAL_H
#define BINDRITUAL_H
struct Obj_BR;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);
    void AddReference(int);
    void touch();
    int *acquire(int);
    Obj_BR *obj();
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live();
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemSlotA_BR { int v; ElemSlotA_BR(); ~ElemSlotA_BR(); };
struct Fx_BR { char _0[0x10]; };
struct V3_BR { float x, y, z; void Vector3(const V3_BR &); };
struct Obj_BR { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14; V3_BR *GetPosition(V3_BR *); };
struct Rec16_BR { char _0[4]; short w4; char _6[6]; char _c[4]; void Usecode_SendEvent(int, Obj_BR *, int, int, int); };
extern Rec16_BR *g_Recs16_BR;
struct P3_BR { int a, b; short c; P3_BR(const float *); };
struct Iter_BR { int FirstNear(P3_BR *, unsigned, int, int); int NextNear(); char _b[0x64]; };
struct Ent_BR { char _0[0x19]; unsigned char b19; };
struct Mgr_BR { Ent_BR *e[47]; int GetSpellOfScrollType(unsigned short); int GetSpellCircle(int); };
extern Mgr_BR *g_Mgr_BR;
struct Npc_BR { int Virtue_CountRestored(); };
extern Npc_BR *g_Npc_BR;
struct Txt2_BR { ~Txt2_BR(); char *GetText(); };
Txt2_BR * __fastcall MiscText_Get(int, const char *);
void __fastcall Subtitle_ShowReplacing(Obj_BR *, int, char *, int, int);
extern "C" const char str_BR3[];
struct Rec12_BR { int a, b; Obj_BR *id; };
extern Rec12_BR *g_Recs_BR;
inline int ElemSlot::live() { return v != 0 && g_Recs_BR[v].id != 0; }
inline Obj_BR *ElemSlot::obj() { touch(); return g_Recs_BR[v].id; }
Fx_BR * __fastcall Process_FindFirstByObject(Obj_BR *, int);
const char * __fastcall GetName_5DDC60(Fx_BR *);
int f711c10_BR(const char *, const char *);
extern "C" const char str_BR1[];
extern "C" const char str_BR2[];
struct Base_BR {
    Base_BR();
    virtual ~Base_BR();
    virtual void Run();
    virtual void s08() {}
    virtual void s0C() {}
    virtual void s10() {}
    virtual void s14() {}
    virtual void s18() {}
    virtual void s1C() {}
    virtual void s20() {}
    virtual void s24() {}
    virtual void s28() {}
    virtual void Finish();
    virtual void s30() {}
    virtual void s34() {}
    virtual void s38() {}
    virtual void s3C(Obj_BR *) {}
    virtual void s40() {}
    virtual void s44() {}
    virtual void s48() {}
    virtual void s4C() {}
    virtual void s50() {}
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class BindRitual : public Base_BR {
public:
    BindRitual(ElemSlot);
    virtual ~BindRitual();
    virtual void Run();
    void CheckIngredients();
    ElemSlot m_d8;
    ElemSlotA_BR a5[5];
    int m_f0;
    ElemSlotA_BR b8[8];
    int m114;
    int m118;
    unsigned char m11c;
    char _11d[3];
    ElemSlot m120;
    int m124, m128, m12c, m130;
    ElemSlot m134;
    int a138[32];
    int m1b8;
};
#endif
