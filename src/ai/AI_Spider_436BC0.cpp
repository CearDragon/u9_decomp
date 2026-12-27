#include "u9.h"

/* 0x004A86F0, 251 B: AI subclass dtor, vftable 0x747460 (Sonnet worker W9). */
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    void Destroy();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
class AIBase { public: AIBase(int); virtual ~AIBase(); char _body[0x210]; };   /* 0x214 bytes (GoblinGrunt members start at +0x214) */
class AI_Spider;
AI_Spider *g_Cur747460;
class AI_Spider : public AIBase {
public:
    char _214[0x260 - 0x214];
    ElemSlot m_260;
    char _264[0x28c - 0x264];
    ElemSlot m_28c;
    char _290[4];
    ElemSlot m_294;
    virtual ~AI_Spider();
};
// 4A86F0 AI_Spider::~AI_Spider: Deletes the flying web and the web around the target and stops being the debugged spider.
AI_Spider::~AI_Spider()
{
    if (m_260.live())
        m_260.Destroy();
    if (m_28c.live())
        m_28c.Destroy();
    if (this == g_Cur747460)
        g_Cur747460 = 0;
}

/* 0x004A18B0, 195 B: AI subclass dtor, vftable 0x745F38, four slots (Sonnet worker W16). */
class C745F38 : public AIBase {
public:
    char _214[0x234 - 0x214];
    ElemSlot s234, s238, s23c;
    char _240[0x298 - 0x240];
    ElemSlot s298;
    virtual ~C745F38();
};
// 4A18B0 AI_Zhah::~AI_Zhah: Releases its object handles and runs the base destructor.
C745F38::~C745F38() {}

/* 0x00436BC0, 97 B: AI subclass dtor, vftable 0x7437D0, one slot (Sonnet worker W28). */
class AI_ChestMimic : public AIBase {
public:
    char _214[0x228 - 0x214];
    ElemSlot s228;
    virtual ~AI_ChestMimic();
};
// 436BC0 AI_ChestMimic::~AI_ChestMimic: Destructor.
AI_ChestMimic::~AI_ChestMimic() {}

/* 0x004A77B0 (vftable 0x7470D8, slot +0x228) and 0x004DE250 (vftable 0x749128, slot +0x220), 97 B:
   same shape as AI_ChestMimic (template, 2026-12-07) */
class C4A77B0 : public AIBase { public: char _214[0x228 - 0x214]; ElemSlot s; virtual ~C4A77B0(); };
// 4A77B0 AI_GiantRat::~AI_GiantRat: Releases the target reference, then the base class.
C4A77B0::~C4A77B0() {}
class C4DE250 : public AIBase { public: char _214[0x220 - 0x214]; ElemSlot s; virtual ~C4DE250(); };
// 4DE250 AI_MagicDart::~AI_MagicDart: Destructor: ends the trail of afterimages.
C4DE250::~C4DE250() {}
