#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct Obj74;
struct Rec74 { int a, b; Obj74 *id; };
extern Rec74 *g_Recs;
struct Obj74 { void MaskFlags(int); void AddFlags(int); };
struct Slot74 {
    int v;
    void Release(int);
    int *acquire(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Slot74() { v = 0; }
    ~Slot74() { Release(v); v = 0; }
};
struct S12_74 { int a, b, c; S12_74(int); S12_74(const S12_74 &); ~S12_74() {} };
struct S16_74 { int a, b, c, d; };
struct Fl74 { char b; char p[3]; Fl74() {} Fl74(char x) { b = x; } };
struct Id74 {
    int a, b; Fl74 f;
    Id74() {}
    Id74(unsigned id_, Fl74 f_) : f(f_) { a = id_; b = ~id_; }
};
class C7488B0;
struct Ent74 { char _0[0xc]; int m0c; char _10[0xac - 0x10]; Slot74 m_ac; };
struct Sub18_74 { int FindNextOfKind(int, Ent74 **); };
struct Par74 { char _0[0x18]; Sub18_74 m18; };
struct Proc74 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void vf02C();
    char _04[0x18]; unsigned char f1c; char _1d[0x163 - 0x1d]; char f163;
};
Proc74 *__fastcall ProcessTable_Get(int);
struct Notif74 { Notif74(int, C7488B0 *, unsigned, int, char); char _[0x168]; };
int __fastcall GetId_5DDC90_4(void *);
extern char *g_7a1d00_74;
class Base74 {
public:
    Base74(S12_74, Par74 *, S16_74, char);
    virtual ~Base74();
    char _04[8];
    Id74 m_0c;
    char _18[0xc];
    Par74 *m_24;
    char _28[0x9c - 0x28];
};
class C7488B0 : public Base74 {
public:
    C7488B0(int, Par74 *, S16_74, Obj74 *, int, int, int, int);
    virtual ~C7488B0();
    int m_9c, m_a0, m_a4, m_a8;
    Slot74 m_ac;
};
