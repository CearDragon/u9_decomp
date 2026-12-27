#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); int *acquire(int); void AddReference(int); void touch(); void Destroy();
    ~ElemSlot() { Release(v); v = 0; }
};
struct M_Z29d {
    M_Z29d();
    ~M_Z29d();
    char _b[0xe0];
};
struct Base_Z29d {
    Base_Z29d();
    virtual ~Base_Z29d();
    virtual void vf004(); virtual int vf008(int); virtual int vf00C(int); virtual void vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual int vf03C(); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_Z29d[];
class MoongateInputProcessor : public Base_Z29d {
public:
    MoongateInputProcessor(int);
    virtual ~MoongateInputProcessor();
    virtual void vf004();
    int m_d8;
    int m_dc;
    char m_e0;
    char _e1[0x1e0 - 0xe1];
    M_Z29d m_1e0;
    int m_2c0;
    ElemSlot m_2c4;
    int _2c8;
    int m_2cc[32];
    float m_34c;
};

struct Obj_Z29d { char _p[0xa]; unsigned short w0a; char _q[8]; unsigned f14; };
struct Rec_Z29d { int a, b; Obj_Z29d *id; };
extern Rec_Z29d *g_Recs_Z29d;
extern unsigned g_tick_Z29d;
extern int g_audio_Z29d, g_d0_Z29d;
extern "C" {
int f4c60a0z(ElemSlot *); int f615d00z(void *); int f615ce0z(void *); void *f7108f0z(unsigned);
int f41ca30z(void *, ElemSlot *, void *, int, int, int);
int f530b00z(void *, int); void f538b10z(void *, int, int, int, int); int f61d210z(void *, int, void *);
int f5dd870z(int); int f711c10z(const char *, const char *); char f6159d0z(void *, int);
void *f5f59d0z(int, int, int, int, int, int, int, int); int f4c5640z(ElemSlot *, int); void f50bee0z(int, int);
int f513fc0z(void *); void f4c56f0z(ElemSlot *, int, void *);
void f4be730z(int *, void *); void f5b3580z(float *, int *); void f4dcd80z(void *, float *);
int f40f930z(int, int, int, int, int, int, int, int, int);
void f4f37c0z(void *, unsigned); void *f4bf6a0z(void *); void f4c4210z(ElemSlot *);
void *f49d870z();
}
extern void *g_speech_Z29d, *g_snd_Z29d, *g_obj6_Z29d;
