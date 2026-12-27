/* 527210: types, externs and inline helpers for this function (run O11g) */
#pragma once
#ifndef SKELETONREFORM_H
#define SKELETONREFORM_H
struct Obj_SR;
struct Rec12_SR { int a, b; Obj_SR *id; };
extern Rec12_SR *g_Recs;
struct StreamSaver_SR {
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
extern StreamSaver_SR *g_saver;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &o) { int t = o.v; v = t; AddReference(t); }
    void Release(int);
    int *acquire(int);
    void touch();
    void AddReference(int);
    void Save(int);
    void Load(int);
    void Destroy();
    void assign2(const ElemSlot &o) { ElemSlot *p = this; p->Release(p->v); p->v = o.v; p->AddReference(o.v); }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(o.v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Hv3_SR { float x, y, z; };
struct X16_SR { float a; char _p[12]; X16_SR(); };
struct Elem_SR {
    ElemSlot s;
    Hv3_SR p4;
    Hv3_SR p10;
    X16_SR a;
    X16_SR b;
    Hv3_SR p3c;
    int f48;
    Hv3_SR p4c;
    char c58;
    Elem_SR();
    ~Elem_SR();
};
struct Tgt_SR {
    virtual void vx00();
    virtual void vx01();
    virtual void vx02();
    virtual void vx03();
    virtual void vx04();
    virtual void vx05();
    virtual void vx06();
    virtual void vx07();
    virtual void vx08();
    virtual void vx09();
    virtual void vx0a();
    virtual void vx0b();
    virtual void vx0c();
    virtual void vx0d();
    virtual void vx0e();
    virtual void vx0f();
    virtual void vx10();
    virtual void vx11();
    virtual void vx12();
    virtual void vx13();
    virtual void vx14();
    virtual void v54(ElemSlot);
    virtual void vx16();
    virtual void vx17();
    virtual void vx18();
    virtual void vx19();
    virtual void vx1a();
    virtual void vx1b();
    virtual void vx1c();
    virtual void vx1d();
    virtual void vx1e();
    virtual void vx1f();
    virtual void vx20();
    virtual void vx21();
    virtual void vx22();
    virtual void vx23();
    virtual void vx24();
    virtual void vx25();
    virtual void vx26();
    virtual void vx27();
    virtual void vx28();
    virtual void vx29();
    virtual void vx2a();
    virtual void vx2b();
    virtual void vx2c();
    virtual void vx2d();
    virtual void vx2e();
    virtual void vx2f();
    virtual void vx30();
    virtual void vx31();
    virtual void vx32();
    virtual float vcc();
    virtual void vx34();
    virtual void vx35();
    virtual void vx36();
    virtual void vx37();
    virtual void vx38();
    virtual void vx39();
    virtual int ve8(Hv3_SR *, float, int);
    virtual void vx3b();
};
struct Pt_SR { float x, y, z; Pt_SR(const float *); };
struct Rec14_SR { char _p[0x14]; Tgt_SR *obj; };
struct Tbl_SR { Rec14_SR *GetAI_4F7260(int); };
extern Tbl_SR *g_tbl_SR;
extern unsigned g_tick_SR;
ElemSlot __fastcall Object_CreateAt(int, Pt_SR *, int);
void __fastcall Object_DeleteFromMap(Obj_SR *, int);
struct Obj_SR { unsigned char _p0[0xa]; unsigned short w0a; unsigned char _p[8]; unsigned char fl14; void AddFlags(int); };
extern "C" const char str_SR_a[];
extern "C" const char str_SR_b[];
int __fastcall Random_Range(int, int);
struct Base_SR {
    Base_SR();
    virtual ~Base_SR();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual void AddObject(Obj_SR *); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class SkeletonReform : public Base_SR {
public:
    SkeletonReform();
    SkeletonReform(ElemSlot);
#ifndef S_IMPLICIT_DTOR_SR
    virtual ~SkeletonReform();
#else
    SkeletonReform(int, int);   // only to make the compiler emit the implicit destructor
#endif
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    char CollectBones();
    void StartFlight();
    char MoveBones();
    Elem_SR arr[11];
    int f4cc;
    char b4d0, b4d1;
    ElemSlot sA;
    ElemSlot sB;
    Hv3_SR v4dc;
    int f4e8;
};
#endif
