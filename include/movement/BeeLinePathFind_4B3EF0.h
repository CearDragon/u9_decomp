#ifndef BLPF_H
#define BLPF_H
struct StreamSaver_BeeLinePathFind { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_BeeLinePathFind *g_saver;
struct V3_BeeLinePathFind {
    float x, y, z;
    V3_BeeLinePathFind(int, int, int);
    V3_BeeLinePathFind(const V3_BeeLinePathFind &);
    V3_BeeLinePathFind &operator=(const V3_BeeLinePathFind &);
    void Normalize();
};
struct Sub_BeeLinePathFind {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void f060(int, int); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void f090(float, int, int); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); 
    virtual float f0CC();
    virtual float f0D0(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17();
    virtual void f114(int, void *, int);
    virtual void f118();
};
struct P3b_BLPF { int x, y; short z; };
struct V3b_BLPF { float x, y, z; void Vector3(const P3b_BLPF &); void Set(float, float, float); void nz(); float Dot(const V3b_BLPF &); V3b_BLPF &operator=(const V3b_BLPF &); };
struct Obj_BeeLinePathFind { char _p[0xe8]; Sub_BeeLinePathFind *e8; };
struct Ent_BeeLinePathFind { char _p[0x14]; unsigned char fl14; char _q[0x13c-0x15]; Obj_BeeLinePathFind *GetActorControl(); V3_BeeLinePathFind *GetPosition(float *); P3b_BLPF *GetPosition_4BE730(P3b_BLPF *); };
struct EntTbl_BeeLinePathFind { int n; Ent_BeeLinePathFind *r[1]; };
extern EntTbl_BeeLinePathFind *g_EntTbl;
struct Npc_BeeLinePathFind { char _p0[0x34]; short hp; char _p36[0x12]; unsigned fl48; char _p4c[7]; unsigned char b53; char _p54[0x13c-0x54]; int IsInConversation(); };
extern Npc_BeeLinePathFind *g_NpcTable;
struct Mgr_BeeLinePathFind { void OnWalkEnded(int, int); };
extern Mgr_BeeLinePathFind *g_Mgr;
struct Res_BeeLinePathFind { V3_BeeLinePathFind *GetShortestVector(V3_BeeLinePathFind *, V3_BeeLinePathFind *, V3_BeeLinePathFind *); void GetShortestVector_4E1370(V3b_BLPF *, V3b_BLPF *, V3b_BLPF *); };
struct Av_BeeLinePathFind { char _p[0xcc]; Res_BeeLinePathFind *r; };
extern Av_BeeLinePathFind *g_Av;
extern "C" const char str_BeeLinePathFind[];
struct Base_BeeLinePathFind {
    Base_BeeLinePathFind();
    virtual ~Base_BeeLinePathFind();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010();
    virtual void Terminate(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void Finish(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual void AddObject(Ent_BeeLinePathFind *); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class BeeLinePathFind : public Base_BeeLinePathFind {
public:
    BeeLinePathFind(int, int, int, int, Npc_BeeLinePathFind *, Npc_BeeLinePathFind *, int, int, float);
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Terminate();
    int Step_4B4620();
    int d8, dc, e0, e4, e8;
    Npc_BeeLinePathFind *ec, *f0;
    int f4, f8;
    float fc;
    V3b_BLPF v100;
    float i10c; int i110, i114;
};
inline int ftoi_BLPF(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
#endif
