#ifndef AREA_4D7850_H
#define AREA_4D7850_H
struct Flags_4D7850 { int f0; int f4; };
struct Node_4D7850 { char _p[0xa8]; Flags_4D7850 *flags; };
struct List_4D7850 {
    void Reset();
    Node_4D7850 *GetCurrent();
    Node_4D7850 *Next();
};
struct Owner_4D7850 { char _p[0xc]; List_4D7850 list; };
void __stdcall Light_MarkModelDirty(Owner_4D7850 *o, unsigned char m);

struct Item_4D7850 { char _p[0xc]; int val; };
struct Lst_4D7850 {
    char _d[0x10];
    Item_4D7850 *First();
    Item_4D7850 *Next();
};
struct Elem_4D7850 {
    Elem_4D7850();
    virtual void ev0();
    virtual void ev1();
    char _b[8];
    int val;
    int _e;
};
struct ElemD_4D7850 : Elem_4D7850 {
    ElemD_4D7850() {}
    virtual void ev0();
};
struct Coll_4D7850 {
    Coll_4D7850();
    virtual void cv0();
    virtual void cv1();
    virtual void add(Elem_4D7850 *);
    char _b[12];
};
struct CollD_4D7850 : Coll_4D7850 {
    CollD_4D7850() {}
    virtual void cv0();
};
struct Src_4D7850 {
    Lst_4D7850 a;
    Lst_4D7850 b;
    Coll_4D7850 *CollectLights(int q, int p);
};

struct Hv3_4D7850 {
    float x, y, z;
    Hv3_4D7850() {}
    Hv3_4D7850(const Hv3_4D7850 &);
    void nz();
};
struct V3_4D7850 { float x, y, z; V3_4D7850(float, float, float); };
struct Col_4D7850 {
    unsigned flags;
    char _p[0x20];
    float f24;
    Hv3_4D7850 getv0c();
    void get8(unsigned char *, unsigned char *, unsigned char *);
    float getf24();
};
struct Item2_4D7850 { char _p[0xc]; Col_4D7850 *col; };
struct Lst2_4D7850 { Item2_4D7850 *first(); Item2_4D7850 *next(); };
struct Obj2_4D7850 {
    Lst2_4D7850 list;
    char _q[0x1f];
    int m20, m24, m28;
    char _r[0x40];
    float f6c, f70, f74;
};
void __fastcall f4d8810_4D7850(Obj2_4D7850 *o);

struct Rec12_4D7850 { int a, b, id; };
extern Rec12_4D7850 *g_Recs_4D7850;
struct SlotB_4D7850 { int v; void touch(); };
struct V3b_4D7850 {
    float x, y, z;
    V3b_4D7850() {}
    V3b_4D7850(const V3b_4D7850 &);
    V3b_4D7850 *cp(V3b_4D7850 *);
    void as(V3b_4D7850 *);
    void m38(V3b_4D7850 *);
    V3b_4D7850 sub(V3b_4D7850 *);
    float len();
};
struct Mx_4D7850 { char _m[0x10]; void ToMatrixTransposed(void *); };
struct Hm_4D7850 { char _m[0x30]; Hm_4D7850(); void TransformPointTo(float *, V3b_4D7850 *); };
struct Ob3_4D7850 {
    char _p[0x14];
    unsigned char f14;
    V3b_4D7850 *GetPosition(V3b_4D7850 *);
    void GetRotation(void *);
};
struct Co3_4D7850 {
    unsigned flags;
    SlotB_4D7850 s4;
    V3b_4D7850 getv0c();
    V3b_4D7850 *getv18(V3b_4D7850 *);
    void setv0c(V3b_4D7850);
    int UpdateFlicker(int);
};
struct It3_4D7850 { char _p[0xc]; Co3_4D7850 *col; float f10; };
struct Ls3_4D7850 { char _d[0x10]; It3_4D7850 *first(); It3_4D7850 *next(); };
struct Mg_4D7850 {
    Ls3_4D7850 la;
    Ls3_4D7850 lb;
    char _p0[0xc];
    int m2c;
    char _p1[8];
    unsigned m38;
    int m3c;
    char _p2[4];
    float m44;
    int m48;
    int m4c;
    char _p3[0x28];
    unsigned m78;
    char _p4[4];
    unsigned m80, m84, m88, m8c;
    void SortLights();
    void RemoveLight(Co3_4D7850 *, int);
    void MarkLitModelsDirty(Co3_4D7850 *, int, int);
    unsigned Update_4D7850();
};
#endif
