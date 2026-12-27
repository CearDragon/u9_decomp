#ifndef ANON_4D6A00_H
#define ANON_4D6A00_H
// working name: positional sound manager (two lists of playing sounds)
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct Pt_4D6A00;
struct Vec3_4D6A00 {
    float x, y, z;
    Vec3_4D6A00() {}
    Vec3_4D6A00(const Vec3_4D6A00 &);
    Vec3_4D6A00(int, int, int);
    Vec3_4D6A00(const Pt_4D6A00 &);
    Vec3_4D6A00 operator-(const Vec3_4D6A00 &);
    Vec3_4D6A00 operator+(const Vec3_4D6A00 &);
    float GetLength();
    int EqualsRounded(const Vec3_4D6A00 &);
    Vec3_4D6A00 &operator=(const Vec3_4D6A00 &);   // 0x5B37D0
    void Add(const Vec3_4D6A00 &);                  // 0x5B38A0
};
struct Pt_4D6A00 { int x, y; short z; };
struct Fv_4D6A00 {
    float x, y, z;
    Fv_4D6A00(const Vec3_4D6A00 &);
    float len();
};
struct Mx_4D6A00 { char _m[0x10]; void ToMatrixTransposed(void *); };
struct Hm_4D6A00 { char _m[0x24]; Hm_4D6A00(); void TransformPointTo(Vec3_4D6A00 *, Vec3_4D6A00 *); };
struct Npc_4D6A00 {
    char _p[0x14];
    unsigned char f14;
    Pt_4D6A00 GetPosition();
    void GetRotation(Mx_4D6A00 *);
};
struct Ref_4D6A00 {                      // slot handle without destructor (member of the record)
    int v;
    void Release(int);
    void AddReference(int);
    void AssertValid();
    Npc_4D6A00 *tobj() { AssertValid(); return get(); }
    Npc_4D6A00 *get() const { return (Npc_4D6A00 *)g_Recs[v].id; }
    int eqq(Ref_4D6A00 &o) { return get() == o.get(); }
    Ref_4D6A00 &operator=(const Ref_4D6A00 &o) { Release(v); v = o.v; AddReference(v); return *this; }
};
struct Slot_4D6A00 : Ref_4D6A00 {         // by-value slot argument (dtor 0x401DE0)
    Slot_4D6A00(const Slot_4D6A00 &);
    Npc_4D6A00 *obj();
    int same(Ref_4D6A00 &o) { return o.get() == get(); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~Slot_4D6A00() { Release(v); v = 0; }
};
struct Col_4D6A00 {
    unsigned m0;
    Ref_4D6A00 s4;
    char _p8[0x3c - 8];
    int _p3c, _p40;
    void clearSlot();
    int UpdateFlicker(int);
    int IsDirectional();
    float get_f28();
    void GetBaseColor(unsigned char *, unsigned char *, unsigned char *);
    Vec3_4D6A00 getv0c();
    Vec3_4D6A00 getv18();
    void setv0c(Vec3_4D6A00);
    ~Col_4D6A00() { clearSlot(); }
};
class Base_4D6A00 {
public:
    Base_4D6A00();                       // 0x5E5080
    virtual ~Base_4D6A00();
    virtual void v1();
    virtual Base_4D6A00 *nextNode();
    int _d[2];
};
class Nd_4D6A00 : public Base_4D6A00 {
public:
    Col_4D6A00 *pl;                      // +0x0c
    float f10;                           // +0x10
};
class Lst_4D6A00 {
public:
    virtual ~Lst_4D6A00();
    virtual void add(Nd_4D6A00 *);
    virtual void append(Nd_4D6A00 *);
    virtual void insAfter(Nd_4D6A00 *, Nd_4D6A00 *);
    virtual void insBefore(Nd_4D6A00 *, Nd_4D6A00 *);
    virtual void remove(Nd_4D6A00 *);
    int _d[3];
    Nd_4D6A00 *First();                  // 0x5E4270
    Nd_4D6A00 *Next();                   // 0x5E4290
};
struct Pl_4D6A00 { char _p[0xe0]; Vec3_4D6A00 pos; };
struct Gl_4D6A00 {
    char _p[0x60];
    Pl_4D6A00 *pl;
    void RefreshChunkLight();
};
extern Gl_4D6A00 *g_ad127c_4D6A00;
struct Flags_4D6A00 { int f0; int f4; };
struct Thing_4D6A00 { char _p[0xa8]; Flags_4D6A00 *flags; };
struct List2_4D6A00 {
    void Reset();                        // 0x5A7260
    Thing_4D6A00 *GetCurrent();               // 0x5A7280
    Thing_4D6A00 *Next();                // 0x5A7290
};
struct Emit_4D6A00 {
    char _p[0xc];
    List2_4D6A00 list;                   // +0x0c
    char _q[0xdc - 0x10];
    float fdc;                           // +0xdc
    Vec3_4D6A00 *GetWorldCenter();                  // 0x5A7E10
};
struct Iter_4D6A00 {
    int _d[3];
    Iter_4D6A00(void *, int);            // 0x5637A0
    ~Iter_4D6A00();                      // 0x5637C0
    void Restart();                         // 0x563840
    Emit_4D6A00 *First();                // 0x5637D0
    Emit_4D6A00 *Next();                 // 0x5637F0
};
static inline void mark_4D6A00(Emit_4D6A00 *o, unsigned char m)
{
    List2_4D6A00 *l = &o->list;
    l->Reset();
    Thing_4D6A00 *n = l->GetCurrent();
    while (n) {
        Flags_4D6A00 *p = n->flags;
        if (p) {
            p->f0 |= 1;
            if (m & 1) p->f4 = 0;
            if (m & 2) p->f0 &= ~2;
        }
        n = l->Next();
    }
}
class Snd_4D6A00 : public Lst_4D6A00 {
public:
    Lst_4D6A00 b;                        // +0x10
    int _p20[3];
    int m2c, m30;                        // +0x2c
    int _p34;
    unsigned m38;
    int m3c, _p40;
    float m44;
    int m48, m4c;
    char _p50[0x78 - 0x50];
    unsigned m78;
    int _p7c;
    unsigned m80, m84, m88, m8c;
    float f90, f94;                      // +0x90
    void AttachLight(Col_4D6A00 *, Slot_4D6A00, int);
    void RemoveLightOfObject(Slot_4D6A00, int);
    void RemoveLightOfObjectByColor(Slot_4D6A00, int, int, int, int);
    void RemoveLight(Col_4D6A00 *, int);
    void Update_4D7850();
    void MarkAllDirty(int, int);
    void MarkLitModelsDirty(Col_4D6A00 *, int, int);
    void ComputeGroundLight();
    void SortLights();
    void InsertLight(Nd_4D6A00 *, int);
};
#endif
