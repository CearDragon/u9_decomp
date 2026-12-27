#ifndef ANIMATEPORTCULLISPROCESS_H
#define ANIMATEPORTCULLISPROCESS_H
struct Pt_APCP { int x, y; short z, pad; };
struct Obj_APCP {
    char _0[0x14];
    union { unsigned fl32; unsigned char fl; };
    void MaskFlags(int);
    void AddFlags(int);
    void PlaySoundByName(const char *, int, int);
    void StopSound();
    int IsSoundPlaying(int);
    Pt_APCP *GetPosition(Pt_APCP *);
};
struct Rec12_APCP { int a, b; Obj_APCP *id; };
extern Rec12_APCP *g_Recs_APCP;
struct Slot_APCP { int v; void AssertValid(); void MoveTo(Pt_APCP *, int); int GetProperty(int); };
extern "C" const char str_APCP[];
extern "C" const char str1_APCP[], str2_APCP[], str3_APCP[], str4_APCP[];
extern unsigned g_tick_APCP;
struct Base_APCP {
    Base_APCP(int *);
    virtual ~Base_APCP();
    virtual void Run();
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
    Slot_APCP m_d8;
    char _dc[4];
    union { int me0; unsigned char me0b; };
    char _e4[0x170 - 0xe4];
};
class AnimatePortcullisProcess : public Base_APCP {
public:
    AnimatePortcullisProcess(int *);
    virtual void Run();
    virtual void Init();
    unsigned m170, m174, m178;
    int m17c;
    float m180, m184;
    unsigned m188;
    int m18c;
};
#endif
