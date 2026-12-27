#pragma once
#include "ai/AI_Crusty_7462B0.h"
struct Holder_007462B0 { void *Find(); };
class AI_WingedGargoyle : public EvBase {
public:
    virtual ~AI_WingedGargoyle();
    char m_214, m_215, m_216, _217;
    int m_218, m_21c, m_220;
    unsigned m_224, m_228;
    int m_22c, m_230, m_234;
    int m_238;
    Proc *m_23c;
    char _240[0x278 - 0x240];
    Tgt *m_278;
    void MoveForward();
    void BackOff();
    void Approach();
    void UpdateIdleAction();
    void vf188_004A3CF0();
    int Save_4A35A0(int);
    void OnDeath();
    void StartAttack();
    int Load_4A3680(int);
    void OnEffectEvent(int, int);
    void Wander();
};
struct V3_4A3A20;
struct P3_4A3A20 { int x, y; short z; P3_4A3A20() {} P3_4A3A20(int a, int b, short c) { x = a; y = b; z = c; } P3_4A3A20(const V3_4A3A20 &); P3_4A3A20 &operator=(const V3_4A3A20 &); };
struct V3_4A3A20 { float x, y, z; V3_4A3A20() {} V3_4A3A20(int, int, int); V3_4A3A20 &Vector3(int, int, int); V3_4A3A20 &operator=(const P3_4A3A20 &); V3_4A3A20(const P3_4A3A20 &); };
inline P3_4A3A20 operator+(const P3_4A3A20 &a, const P3_4A3A20 &b) { return P3_4A3A20(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Obj_4A3A20 { P3_4A3A20 GetPosition(); P3_4A3A20 *GetPosition(P3_4A3A20 *); };
struct Ev14_4A3A20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void v70(V3_4A3A20 *, int, int, int);
};
struct Sl_4A3A20 { int v; void touch(); Obj_4A3A20 *obj() { touch(); return (Obj_4A3A20 *)g_Recs[v].id; } P3_4A3A20 pos() { touch(); return ((Obj_4A3A20 *)g_Recs[v].id)->GetPosition(); } };
