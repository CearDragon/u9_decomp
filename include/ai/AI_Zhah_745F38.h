#include "ai/ver_ai.h"
#ifndef H_745F38
#define H_745F38
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    void Destroy();
    void touch();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver_00745F38 {
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
extern StreamSaver_00745F38 *g_saver;
struct HEvReq_00745F38 {
    HEvReq_00745F38();
    int id, f04, f08, f0c;
    float f10;
    int f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    char _40[0x58 - 0x40];
};
struct Obj_00745F38 { char _0[0x14]; unsigned char fl14; };
struct RecP_00745F38 { int a, b; Obj_00745F38 *o; };
extern RecP_00745F38 *g_RecP;
struct HAnim_00745F38 { int TransitionToAnimation(HEvReq_00745F38 *); };
struct Rec_00745F38 { char _0[0x34]; unsigned short w34; char _36[6]; unsigned short w3c; unsigned short w3e; };
class AIBase_00745F38 {
public:
    AIBase_00745F38(int);
    virtual ~AIBase_00745F38();
    char _04[8];
    Rec_00745F38 *p0c;
    HAnim_00745F38 *p10;
    char _14[4];
    ElemSlot s18;
    char _1c[0x214 - 0x1c];
    void PlaySound_43FD30(int);
    void OnHit(int, int, int, int, int, int);
    int Save_43C440(int);
    int Load_43C760(int);
};
class AI_Zhah : public AIBase_00745F38 {
public:
    int m214;
    char _218[8];
    char b220, b221;
    char _222[0x22c - 0x222];
    int m22c;
    char _230[8];
    ElemSlot s238;
    char _23c[0x294 - 0x23c];
    char b294;
    virtual void vf0DC(int);
    virtual int Load(int);
    virtual void Init();
    virtual void OnDeath();
    virtual void OnHit(int, int, int, int, int HIT6(int));
};
#endif
