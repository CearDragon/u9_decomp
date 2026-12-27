/* 4AD860: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
struct Init4_4AE7A0 { int a, b, c, d; Init4_4AE7A0 *Clear(); };
struct Tab12_4AD940 { short key; unsigned thr; int v; };
extern Tab12_4AD940 g_Tab_4AD940[3];
int __fastcall Arrows_GetTypeCount(short k);
void __fastcall Crc32_BuildTable(unsigned int *t, unsigned int poly);

struct V3_4AD860 { float x, y, z; };
struct Obj_4AD860 { char _0[0xa]; unsigned short w0a; V3_4AD860 *GetPosition(V3_4AD860 *); void AddFlags(int); };
struct Rec_4AD860 { int a, b; Obj_4AD860 *o; };
struct Ent16_4AD860 { char _0[4]; short t; char _6[10]; };
extern Rec_4AD860 *g_Recs_4AD860;
extern Ent16_4AD860 *g_Ents_4AD860;
struct ElemSlot_4AD860 {
    int v;
    ElemSlot_4AD860() { v = 0; }
    ElemSlot_4AD860(const ElemSlot_4AD860 &o) { v = o.v; AddReference(v); }
    void Release(int); void AddReference(int); void AssertValid(); int getprop(int); int acquire(int); void snd(int, int);
    ElemSlot_4AD860 &operator=(const ElemSlot_4AD860 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot_4AD860() { Release(v); v = 0; }
};
struct Npc_4AD860 { int GetObject_4F1D90(); };
extern Npc_4AD860 *g_Npc_4AD860;
int __cdecl Arrows_GetQuiverCount_4AD710_2();
ElemSlot_4AD860 __fastcall Object_CreateAt(unsigned short, V3_4AD860 *, int);
int __fastcall Arrows_GetBundleCount(ElemSlot_4AD860 s);
void __fastcall Arrows_SplitForAvatar(ElemSlot_4AD860 *a, ElemSlot_4AD860 *b);

struct Slot_4ADFF0 {
    int v;
    Slot_4ADFF0() { v = 0; }
    Slot_4ADFF0(const Slot_4ADFF0 &o) { v = o.v; AddReference(v); }
    void Release(int); void AddReference(int); int acquire(int);
    ~Slot_4ADFF0() { Release(v); v = 0; }
};
struct Holder_4ADFF0 {
    char _0[0x44]; int kind;
    int FindEquipSlot(Slot_4ADFF0);
    void Equip(int, Slot_4ADFF0 *, Slot_4ADFF0 *);
    int FindOrCreateItemOfType(int);
};
class Class_4ADFF0 {
public:
    virtual ~Class_4ADFF0();
    virtual void g1();
    virtual void g2();
    virtual void g3();
    virtual void g4();
    virtual void g5();
    virtual void g6();
    virtual void g7();
    virtual void g8();
    virtual void g9();
    virtual void g10();
    virtual void g11();
    virtual void g12();
    virtual void g13();
    virtual void g14();
    virtual void g15();
    virtual void g16();
    virtual void g17();
    virtual void g18();
    virtual void g19();
    virtual void g20();
    virtual void g21();
    virtual void g22();
    virtual void g23();
    virtual void g24();
    virtual void g25();
    virtual void g26();
    virtual void g27();
    virtual void g28();
    virtual void g29();
    virtual void g30();
    virtual void g31();
    virtual void g32();
    virtual void g33();
    virtual void g34();
    virtual void g35();
    virtual void g36();
    virtual void g37();
    virtual void g38();
    virtual void g39();
    virtual void g40();
    virtual void g41();
    virtual void g42();
    virtual void g43();
    virtual void g44();
    virtual void g45();
    virtual void g46();
    virtual void g47();
    virtual void g48();
    virtual void g49();
    virtual void g50();
    virtual void g51();
    virtual void g52();
    virtual void g53();
    virtual void g54();
    virtual void g55();
    virtual void g56();
    virtual void g57();
    virtual void g58();
    virtual void g59();
    virtual void g60();
    virtual void g61();
    virtual void g62();
    virtual void g63();
    virtual void g64();
    virtual void g65();
    virtual void g66();
    virtual void g67();
    virtual void g68();
    virtual void g69();
    virtual void g70();
    virtual void g71();
    virtual void g72();
    virtual void g73();
    virtual void g74();
    virtual void g75();
    virtual void g76();
    virtual void g77();
    virtual void g78();
    virtual void g79();
    virtual void g80();
    virtual void g81();
    virtual void g82();
    virtual void g83();
    virtual void g84();
    virtual void g85();
    virtual void g86();
    virtual void g87();
    virtual void g88();
    virtual void g89();
    virtual void g90();
    virtual void g91();
    virtual void vf170(Slot_4ADFF0 *, Slot_4ADFF0 *, Slot_4ADFF0 *);
    virtual void g93(); virtual void g94(); virtual void g95(); virtual void g96(); virtual void g97();
    virtual char vf188(int, Slot_4ADFF0 *);
    virtual void vf18c(Slot_4ADFF0 *);
    char _4[8]; Holder_4ADFF0 *h;
    char _10[0x210]; int m220; int m224; char _228[0x14]; int m23c;
    void arm();
};

struct HNode_4AF230 { int _0; HNode_4AF230 *next; int bucket; unsigned crc; int val; };
struct HBucket_4AF230 { int a; HNode_4AF230 *head; int c; };
char __fastcall HashTable_Lookup(HBucket_4AF230 *t, int n, const unsigned *crct, const unsigned char *key, int *out);

struct V3_4AEA60 {
    float x, y, z;
    V3_4AEA60(float, float, float);
    V3_4AEA60(const V3_4AEA60 &);
    V3_4AEA60 operator-(const V3_4AEA60 &) const;
    float Dot(const V3_4AEA60 &) const;
};
struct Tri_4AEA60 { int _0; int o4; char _8[0x14]; int o1c; int _20; char _24[0x14]; int o38; int o3c; };
struct Tri_4AEA60b { char _0[4]; int a; char _8[0x18]; int b; char _24[0x1c]; int c; };
struct Hld_4AEA60 { char _0[0x5c]; char *geo; };
struct Shape_4AEA60 {
    int id; char _4[8]; Hld_4AEA60 *h;
    V3_4AEA60 GetLocalCornerPosition();
};

struct Dat_4AEE30 { char _0[0x7a]; unsigned char t; unsigned char s; };
struct Rec2_4AEE30 { char _0[0x5c]; Dat_4AEE30 *d; };
struct Cont_4AEE30 { char _0[0xc]; int count; Rec2_4AEE30 *get(int); };
struct Obj2_4AEE30 { char _0[0xa8]; Cont_4AEE30 *c; };
struct List_4AEE30 { void reset(); Obj2_4AEE30 *first(); Obj2_4AEE30 *next(); };
struct Holder2_4AEE30 { char _0[0xc]; List_4AEE30 list; };
struct Hit_4AEE30 {
    int idx, type; Obj2_4AEE30 *obj; Rec2_4AEE30 *item;
    Hit_4AEE30() { idx = -1; type = -1; obj = 0; item = 0; }
};
extern int g_t_4AEE30, g_s_4AEE30;
Hit_4AEE30 __fastcall MarkerPolygon_FindNext(Holder2_4AEE30 *h, int *pos);
Hit_4AEE30 __fastcall MarkerPolygon_FindFirst(Holder2_4AEE30 *h, int t, int sel);
