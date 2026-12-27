/* 631EB0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_62FF00_H
#define AREA_62FF00_H
struct Obj_62FF00 {
    char _0[0x14];
    unsigned flags;                  // 0x14
    void MaskFlags(unsigned);          // clear flag bits
};
struct Rec12_62FF00 { int a, b; Obj_62FF00 *id; };
extern Rec12_62FF00 *g_Recs_62FF00;
struct Slot_62FF00 {
    int v;
    Slot_62FF00() {}
    Slot_62FF00(const Slot_62FF00 &o) { v = o.v; AddReference(v); }
    ~Slot_62FF00() {}
    void AssertValid();                    // 0x4C4E30
    int live() { return v != 0 && g_Recs_62FF00[v].id != 0; }
    void AddReference(int) throw();         // 0x4C60A0
};
typedef Slot_62FF00 SlotV_62FF00;
struct Snd_62FF00 { int StopObjectSound(SlotV_62FF00) throw(); };
extern Snd_62FF00 *g_snd_62FF00;
// ---- ShrineCleansing
class ShrineCleansing_62FF00 {
public:
    ShrineCleansing_62FF00(int);     // 0x62E100
    virtual void vf000();
    char _04[0x614];
};
// ---- portcullis process
extern "C" const char str_631EB0[];
struct Base_631EB0 {
    Base_631EB0(int *);
    virtual ~Base_631EB0();
    virtual void vf004();
    virtual int s08() { return 0; }
    virtual int s0C() { return 0; }
    virtual int s10() { return 0; }
    virtual int s14() { return 0; }
    virtual int s18() { return 0; }
    virtual int s1C() { return 0; }
    virtual int s20() { return 0; }
    virtual int s24() { return 0; }
    virtual int s28() { return 0; }
    virtual int vf02C() { return 0; }
    virtual int s30() { return 0; }
    virtual int s34() { return 0; }
    virtual int s38() { return 0; }
    virtual int s3C() { return 0; }
    virtual int s40() { return 0; }
    virtual int s44() { return 0; }
    virtual int s48() { return 0; }
    virtual int s4C() { return 0; }
    virtual int s50() { return 0; }
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    Slot_62FF00 m_d8;
    char _dc[0x170 - 0xdc];
};
class AnimatePortcullis_631EB0 : public Base_631EB0 {
public:
    AnimatePortcullis_631EB0(int *s) : Base_631EB0(s)
    {
        SetName(str_631EB0);
        m18 = 0x3f;
        SetRunMask(0x3f);
        m18c = 0;
        Slot_62FF00 *p = &m_d8;
        p->AssertValid();
        g_Recs_62FF00[p->v].id->MaskFlags(0xffff7fff);
    }
    virtual void vf004();
    virtual void vf054();
    void SlidingPortcullis_OnMoveEnd(int, int);
    char _m[0x18c - 0x170];
    int m18c;
};
// ---- portcullis user object
class Use_62FF00 : public Slot_62FF00 {
public:
    int m4, m8;
    unsigned mc;
    void Usecode_TriggerSlidingPortcullis();
    void SlidingPortcullis_Open();
    void SlidingPortcullis_Close();
};
void __fastcall ShrineCleansing_Start(int);
void __fastcall Usecode_TriggerPortcullis(int *);
#endif

struct M_631EB0 { void Usecode_TriggerPortcullis(); };
