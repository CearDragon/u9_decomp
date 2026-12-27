// The giant rat of 1.05: an earlier class than the one of 1.07 (which was written anew). It is derived from the AI base
// class, has 0x264 bytes (1.07: 0x234) and keeps its state in real members, which Save and Load write and read.
#if U9_VER < 107
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3 &); void asg(const Vec3 &); };
struct EvInfo { int flags; int _4[2]; int m_c; int _10[2]; int m_18; int _1c[2]; int m_24; char _28[0x14]; };
struct EvReq { int id; int a4; int _08[2]; float f10; int a14, a18; EvInfo info; EvReq(); };
struct Ev10 { void TransitionToAnimation(EvReq *); };
struct Anim557 { void PlayAnimation(EvReq *); };
struct Inner { char _0[0x28]; Ev10 *m_28; };
struct Obj { Inner *Get(); };
struct Obj_C43 { char _0[0x14]; unsigned f14; void MaskFlags(int); };
struct Ev0c { char _0[0x54]; unsigned short w54; Obj_C43 *Find(); Vec3 *GetHomePosition(Vec3 *); };
struct Rec12 { int a, b; Obj_C43 *id; };
extern Rec12 *g_Recs;
struct ElemSlot { int v; void touch(); void Release(int); ElemSlot(const ElemSlot &); ~ElemSlot() { Release(v); v = 0; } };
void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
int __fastcall Random_Range(int, int);
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern Vec3 g_131f6a8;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
class EvBase { public: int Save_43C440(int); };
struct AIBase {
    void PlaySound_43FD30(int);
    void OnHit(int, int, int, int, int, int);
    void OnDeath();
    int Load_43C760(int);
};
// the movement object of the creature (member 0x14)
struct Ev14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void v64(int, int);
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void v8c(Vec3 *);
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void vf4(int, int);
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void v120();
};
class AI_Base {
public:
    virtual ~AI_Base();
    virtual void StartAttack();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void OnDeath105();
    virtual void v24(int);
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void v64(float, float, int, int);
    virtual void v68(Vec3);
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual float v84(int, int, int);
    virtual char v88(int);
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual char va8();
    virtual void s43();
    virtual void OnAnimEvent(int, int);
    virtual void s45();
    virtual void OnAnimEnd105(int);
    virtual void OnPathFinished(char);
    virtual void OnMoveEnded(int, int, int);
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void vd0(Vec3, float, int, int, int);
    virtual void vd4(int, float, int, int, int);
    virtual void s54();
    virtual int Save105(int);
    virtual int Load(int);
    virtual void Init105();
    virtual void s58();
    virtual void s59();
    virtual void vf0();
    virtual Vec3 vf4(int);
    virtual void s62();
    virtual char vf8(float);
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual char v11c();
    virtual void s72();
    virtual void s73();
    virtual int v128(int, int);
    virtual void s75();
    virtual void s76();
    virtual void v134();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void Update105();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void UpdateIdleAction105();
    virtual int IsIdleActionDone105();
    char _4[8];
    Ev0c *m_0c;
    Anim557 *m_10;
    Ev14 *m_14;
    ElemSlot m_18;
    char _1c[0x3c - 0x1c];
    float m_3c;
    int m_40;
    char m_44;
    char _45[0x64 - 0x45];
    int m_64;
    char _68[0x104 - 0x68];
    int m_104;
    char _108[0x138 - 0x108];
    char m_138;
    char _139[0x170 - 0x139];
    char m_170;
    char _171[0x1e8 - 0x171];
    int m_1e8;
    short m_1ec;
    char _1ee[2];
    float m_1f0;
    char _1f4[0x200 - 0x1f4];
    float m_200;
    char m_204;
    char _205[0x214 - 0x205];
};
class AI_GiantRat : public AI_Base {
public:
    virtual void StartAttack();
    virtual void OnDeath105();
    virtual void OnAnimEvent(int, int);
    virtual void OnAnimEnd105(int);
    virtual void OnPathFinished(char);
    virtual void OnMoveEnded(int, int, int);
    virtual int Save105(int);
    virtual int Load(int);
    virtual void Init105();
    virtual void Update105();
    virtual void UpdateIdleAction105();
    virtual int IsIdleActionDone105();
    virtual void vf020();
    virtual void OnHit105(int, int, int, int, int);
    virtual void Charge105();
    virtual void Bite105();
    virtual void Sniff105();
    char m_214, m_215, m_216, _217;
    int m_218, m_21c, m_220;
    char m_224, m_225, _226, m_227;
    unsigned m_228, m_22c;
    int m_230, m_234, m_238;
    int m_23c;
    Vec3 m_240;
    float m_24c, m_250, m_254;
    int m_258;
    char m_25c, m_25d; char _25e[2];
    int m_260;
    int ChooseState105();
    char IsClose105() {
        if (m_254 < 10.0f && v88(m_104))
            return 1;
        return 0;
    }
    char IsClose2_105();
    void Wait105() {
        if (m_260) {
            m_260 -= GetTickCount();
            if (m_260 <= 0) {
                m_260 = 0;
                m_64 = 0;
                m_21c = 0;
            }
        } else
            m_260 = GetTickCount() + 5000;
    }
    void WaitOut105();
};

// 4A5B10 (1.05) AI_GiantRat::Init: Starts in state 0 with its spawn point as home, and takes the two ranges from the hit points.
void AI_GiantRat::Init105()
{
    Vec3 t;
    m_40 = 0;
    m_214 = 1;
    m_215 = 1;
    m_216 = 1;
    m_218 = 0;
    m_21c = 0;
    m_220 = 0;
    m_228 = 0;
    m_22c = 0;
    m_260 = 0;
    m_240.asg(*m_0c->GetHomePosition(&t));
    m_230 = 0;
    m_234 = 0;
    m_227 = 0;
    if (m_0c->w54 > 0) {
        m_24c = (float)m_0c->w54;
        m_250 = m_24c * 0.800000012f;
    }
    m_238 = 0;
    m_23c = 0;
    m_258 = (int)m_14;
    m_224 = 0;
    m_225 = 1;
    m_3c = 60.0f;
    if (m_0c->Find()->f14 & 0x4000)
        m_25c = 1;
    else
        m_25c = 0;
    m_204 = 0;
    m_1f0 = 0.7f;
    m_200 = 0.7f;
    m_25d = 1;
    m_170 = 1;
    m_254 = 0;
}

// 4A5C30 (1.05) AI_GiantRat::Update: Brain of one frame: chooses a state once the last animation and move are done and starts its action.
void AI_GiantRat::Update105()
{
    if (!v128(1, 1) && m_21c != 4) {
        v134();
        vf0();
        m_21c = 0;
        return;
    }
    m_44 = 1;
    if (v11c()) {
        EvReq req;
        if (m_214 && m_215 && m_216 && !m_23c) {
            int s = ChooseState105();
            m_220 = s;
            m_218 = m_21c;
            m_21c = s;
            switch (s) {
            case 0:
                Bite105();
                break;
            case 1:
                Sniff105();
                break;
            case 2:
                if (m_25c) {
                    if (va8()) {
                        if (Random_Range(0, 5)) Sniff105(); else Charge105();
                    } else {
                        ((AIBase *)this)->PlaySound_43FD30(6);
                        vd4(m_104, -1.0f, 1, 0, 0);
                        m_215 = 0;
                    }
                }
                break;
            case 4:
                ((AIBase *)this)->PlaySound_43FD30(4);
                Charge105();
                break;
            case 3:
                StartAttack();
                break;
            case 5:
                m_14->v120();
                m_215 = 0;
                break;
            }
        } else if (GetTickCount() - m_22c > m_228) {
            m_216 = 1;
            m_228 = 0;
        }
    }
}

// 4A5E00 (1.05) AI_GiantRat::Sniff: Turns the body to the target and plays the animation 0x168.
void AI_GiantRat::Sniff105()
{
    EvReq req;
    m_14->v8c(&vf4(-1));
    m_214 = 0;
    req.id = 0x168;
    req.info.m_18 = 15;
    req.info.flags = 3;
    ((Obj *)m_0c->Find())->Get()->m_28->TransitionToAnimation(&req);
    ((AIBase *)this)->PlaySound_43FD30(11);
}

// 4A5E80 (1.05) AI_GiantRat::StartAttack: Sometimes only stops and waits 1 to 2 seconds; else attacks, turns to the target and bites (animation 0x168).
void AI_GiantRat::StartAttack()
{
    EvReq req;
    if (!Random_Range(0, 2) && !m_25d) {
        m_14->v64(-1, 0);
        ((AIBase *)this)->PlaySound_43FD30(11);
        m_215 = 0;
        m_228 = Random_Range(1000, 2000);
        m_22c = GetTickCount();
        m_216 = 0;
        m_25d = 1;
    } else {
        AI_Base::StartAttack();
        m_227 = 1;
        m_214 = 0;
        m_14->v8c(&vf4(-1));
        req.id = 0x168;
        req.info.m_c = 13;
        req.info.m_18 = 15;
        req.info.flags = 3;
        ((Obj *)m_0c->Find())->Get()->m_28->TransitionToAnimation(&req);
        ((AIBase *)this)->PlaySound_43FD30(0);
        m_25d = 0;
    }
}

// 4A5F80 (1.05) AI_GiantRat::FinishDeath (1.07 has this code in OnDeath): death animation 0x160 and sound, starts the fading of the corpse and the base death.
void AI_GiantRat::vf020()
{
    EvReq req;
    req.id = 0x160;
    req.info.flags = 3;
    req.a14 = 0;
    req.a18 = 0;
    ((AIBase *)this)->PlaySound_43FD30(1);
    m_10->PlayAnimation(&req);
    m_18.touch();
    g_Recs[m_18.v].id->MaskFlags(-3);
    m_18.touch();
    g_Recs[m_18.v].id->MaskFlags(-3);
    int t = m_1e8;
    FadeOutItem_Start(m_18, -1, t, m_1ec, 0, 0);
    v68(g_131f6a8);
    ((AIBase *)this)->OnDeath();
}

// 4A6050 (1.05) AI_GiantRat::OnDeath: Sets state 5 (dead) and finishes the death at once.
void AI_GiantRat::OnDeath105()
{
    m_21c = 5;
    vf020();
}

// 4A6070 (1.05) AI_GiantRat::ChooseState: State from the distance to the target (0 bite range lost, 1 near, 2 far, 3 touching, 4 returning, 5 dead).
int AI_GiantRat::ChooseState105()
{
    if (!m_25c) {
        if (m_0c->Find()->f14 & 0x4000)
            m_25c = 1;
    }
    m_254 = v84(m_104, 1, 1);
    m_225 = vf8(768.0f);
    switch (m_21c) {
    case 0:
        if (IsClose105())
            m_220 = 3;
        else if (va8())
            Wait105();
        else if (m_254 < m_250)
            m_220 = 2;
        else if (m_254 < m_24c)
            m_220 = 1;
        else
            m_220 = 0;
        break;
    case 3:
        if (IsClose105())
            m_220 = 3;
        else if (va8())
            Wait105();
        else if (m_254 < m_250)
            m_220 = 2;
        else
            m_220 = 0;
        break;
    case 2:
        if (IsClose105())
            m_220 = 3;
        else if (va8())
            Wait105();
        else
            m_220 = 2;
        break;
    case 1:
        m_220 = 0;
        break;
    case 4:
        if (va8() || vf8(100.0f)) {
            if (IsClose105())
                m_220 = 3;
            else
                m_220 = 0;
        }
        break;
    case 5:
        m_220 = 5;
        break;
    }
    return m_220;
}

// 4A63D0 (1.05) AI_GiantRat::OnHit: Base reaction, pain sound and a flinch animation by side. A new virtual function, not an override of AI_Base::OnHit.
void AI_GiantRat::OnHit105(int a1, int a2, int a3, int a4, int a5)
{
    EvReq req;
    ((AIBase *)this)->OnHit(a1, a2, a3, a4, a5, 0);
    ((AIBase *)this)->PlaySound_43FD30(3);
    if ((char)a4 || Random_Range(0, 1) || !m_138) {
        switch (a2) {
        case 0: req.id = 0x16b; break;
        case 1: req.id = 0x16a; break;
        case 2: req.id = 0x16c; break;
        case 3: req.id = 0x16d; break;
        }
        req.info.flags = 3;
        Ev10 *an = ((Obj *)m_0c->Find())->Get()->m_28;
        an->TransitionToAnimation(&req);
    }
    v24(a1);
}

// 4A6760 (1.05) AI_GiantRat::IsClose: The target is closer than 10 and can be seen.
char AI_GiantRat::IsClose2_105()
{
    if (m_254 < 10.0f && v88(m_104))
        return 1;
    return 0;
}

// 4A6790 (1.05) AI_GiantRat::Charge: State 4: runs back to the home point.
void AI_GiantRat::Charge105()
{
    m_21c = 4;
    if (m_170) {
        vd0(m_240, -1.0f, 1, 0, 1);
        m_215 = 0;
    }
}

// 4A67E0 (1.05) AI_GiantRat::Bite: Next idle step: sometimes a short walk, else a pause of 2 to 3 seconds.
void AI_GiantRat::Bite105()
{
    m_14->vf4(0, 1);
    if (m_25c && Random_Range(0, 1)) {
        v64(100.0f, 200.0f, 0, 1);
        m_215 = 0;
    } else {
        m_228 = Random_Range(2000, 3000);
        m_22c = GetTickCount();
        m_216 = 0;
    }
}

// 4A6860 (1.05) AI_GiantRat::Wait: Waits 5 seconds, then goes back to state 0.
void AI_GiantRat::WaitOut105()
{
    Wait105();
}

// 4A68C0 (1.05) AI_GiantRat::UpdateIdleAction: One step of the idle behaviour.
void AI_GiantRat::UpdateIdleAction105()
{
    m_44 = 0;
    if (va8())
        Wait105();
    else if (m_216 && m_215)
        Bite105();
    else if (GetTickCount() - m_22c > m_228) {
        m_216 = 1;
        m_228 = 0;
        m_22c = 0;
    }
}

// 4A6970 (1.05) AI_GiantRat::IsIdleActionDone: Always done.
int AI_GiantRat::IsIdleActionDone105()
{
    return 1;
}

// 4A6980 (1.05) AI_GiantRat::OnPathFinished: Arrived at home after state 4.
void AI_GiantRat::OnPathFinished(char a)
{
    AI_Base::OnPathFinished(a);
    if (a && m_21c == 4)
        m_170 = 0;
    m_215 = 1;
}

// 4A64B0 (1.05) AI_GiantRat::OnAnimEnd: The animation is over.
void AI_GiantRat::OnAnimEnd105(int)
{
    m_214 = 1;
}

// 4A64C0 (1.05) AI_GiantRat::OnAnimEvent: At the event of the bite animation 0x168 delivers the natural attack 5 at once.
class EvBaseN;
struct NpcMgr { void NaturalAttackHit(EvBase *, int); };
extern NpcMgr *g_Npc;
void AI_GiantRat::OnAnimEvent(int a, int)
{
    if (a == 0x168)
        g_Npc->NaturalAttackHit((EvBase *)this, 5);
}

// 4A64E0 (1.05) AI_GiantRat::OnMoveEnded: The move is over.
void AI_GiantRat::OnMoveEnded(int, int, int)
{
    m_215 = 1;
}

// 4A64F0 (1.05) AI_GiantRat::Save: Writes version 2 and the state, then the base class.
int AI_GiantRat::Save105(int s)
{
    int ver = 2;
    g_saver->Write(&ver, 4, 1, s);
    g_saver->Write(&m_218, 4, 1, s);
    g_saver->Write(&m_21c, 4, 1, s);
    g_saver->Write(&m_220, 4, 1, s);
    g_saver->Write(&m_227, 1, 1, s);
    g_saver->Write(&m_24c, 4, 1, s);
    g_saver->Write(&m_250, 4, 1, s);
    g_saver->Write(&m_214, 1, 1, s);
    g_saver->Write(&m_215, 1, 1, s);
    g_saver->Write(&m_216, 1, 1, s);
    g_saver->Write(&m_23c, 1, 1, s);
    ((EvBase *)this)->Save_43C440(s);
    return ver;
}

// 4A6610 (1.05) AI_GiantRat::Load: Reads the state back (version 1 lacks the flags of the running actions), then the base class.
int AI_GiantRat::Load(int s)
{
    int ver;
    g_saver->Read(&ver, 4, 1, s);
    if (ver > 2)
        return 0;
    if (ver < 2) {
        m_216 = 1;
        m_215 = 1;
        m_214 = 1;
        m_23c = 0;
    }
    g_saver->Read(&m_218, 4, 1, s);
    g_saver->Read(&m_21c, 4, 1, s);
    g_saver->Read(&m_220, 4, 1, s);
    g_saver->Read(&m_227, 1, 1, s);
    g_saver->Read(&m_24c, 4, 1, s);
    g_saver->Read(&m_250, 4, 1, s);
    if (ver >= 2) {
        g_saver->Read(&m_214, 1, 1, s);
        g_saver->Read(&m_215, 1, 1, s);
        g_saver->Read(&m_216, 1, 1, s);
        g_saver->Read(&m_23c, 1, 1, s);
    }
    return ((AIBase *)this)->Load_43C760(s);
}
#endif
