/* 44FD80: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_44EDC0 shared header
#ifndef AREA_44EDC0_H
#define AREA_44EDC0_H
struct Obj_44EDC0;
struct Rec12_44EDC0 { int a, b; Obj_44EDC0 *id; };
extern Rec12_44EDC0 *g_Recs_44EDC0;
struct ElemSlot {
    int v;
    void touch();
    void snd(int, int);
    void Release(int);
    int *acquire(int);
    int live() { return v != 0 && g_Recs_44EDC0[v].id != 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Point3i_44EDC0 { int x; int y; short z; Point3i_44EDC0 &operator=(const float *v); };
struct V3_44EDC0 {
    float x, y, z;
    V3_44EDC0(const V3_44EDC0 *);
    V3_44EDC0(const V3_44EDC0 &);
    V3_44EDC0 operator-(const V3_44EDC0 &);
    float GetLength();
    void Scale(float);
    void Add(const V3_44EDC0 *);
};
struct Holder_44EDC0;
struct Obj_44EDC0 { int TestPosition(int *); Holder_44EDC0 *GetNpcRecord(); };

struct Mgr_44EDC0 { char _p[0xbc]; char *p_bc; };
extern Mgr_44EDC0 *g_Mgr_44EDC0;
V3_44EDC0 __stdcall FindDropPoint(ElemSlot, V3_44EDC0);

struct Lst_44EDC0 {
    int f4, f8;
    virtual ~Lst_44EDC0() { Clear(); }
    void Clear();
    Lst_44EDC0() { f8 = 0; f4 = 0; }
};
struct Holder_44EDC0 { void Equip(int, ElemSlot *, ElemSlot *); };
struct Npc_44EDC0 { };
struct Av_44EDC0 { Holder_44EDC0 *Avatar_GetObject(); };
struct Tgt_44EDC0 {
    virtual void v00()=0; virtual void v04()=0; virtual void v08()=0; virtual void v0c()=0;
    virtual void v10()=0; virtual void v14()=0; virtual void v18()=0; virtual void v1c()=0;
    virtual void v20()=0; virtual void v24()=0; virtual void v28()=0; virtual void v2c()=0;
    virtual void v30()=0; virtual void v34()=0; virtual void v38()=0; virtual void v3c()=0;
    virtual void v40()=0; virtual void v44()=0; virtual void v48()=0; virtual void v4c()=0;
    virtual void v50()=0; virtual void v54()=0; virtual void v58()=0; virtual void v5c()=0;
    virtual void v60()=0; virtual void v64()=0; virtual void v68()=0; virtual void v6c()=0;
    virtual void v70()=0; virtual void v74()=0; virtual void v78()=0;
    virtual void vf7c(ElemSlot *, char *, int *, int, int, int)=0;
};
void __fastcall Object_DeleteFromMap(Obj_44EDC0 *, int);
void __fastcall Avatar_PutOnArmor(ElemSlot, ElemSlot *, Lst_44EDC0 *);
extern Av_44EDC0 *g_Av_44EDC0;
struct Cls_44EDC0 {
    Tgt_44EDC0 *m0; int m4, m8;
    ElemSlot s0c, s10, s14;
    int m18, m1c;
    char _p20[0x29];
    char m49, m4a, m4b, m4c, m4d, m4e, m4f;
    int m50;
    int m54;
    char PutBack();
};
#endif

struct M_44FD80 { V3_44EDC0 FindDropPoint(ElemSlot s, V3_44EDC0 v); };
