#pragma once
#ifdef S_CTOR_74B800
#include "ai/AI_Fish_74E190.h"
class FishBase_74B800 : public AI_Fish {
public:
    FishBase_74B800(int id) : AI_Fish(id) { m_40 = 1; m_224 |= 1; m_260 = 1.0f; m_270 = 1.0f; }
    virtual ~FishBase_74B800();
};
class AI_PredatoryFish : public FishBase_74B800 { public: AI_PredatoryFish(int); };
#else
class AI_PredatoryFish {
public:
    virtual void pad00() = 0;
    virtual void pad01() = 0;
    virtual void pad02() = 0;
    virtual void pad03() = 0;
    virtual void pad04() = 0;
    virtual void pad05() = 0;
    virtual void pad06() = 0;
    virtual void pad07() = 0;
    virtual void pad08() = 0;
    virtual void pad09() = 0;
    virtual void pad0a() = 0;
    virtual void pad0b() = 0;
    virtual void pad0c() = 0;
    virtual void pad0d() = 0;
    virtual void pad0e() = 0;
    virtual void pad0f() = 0;
    virtual void pad10() = 0;
    virtual void pad11() = 0;
    virtual void pad12() = 0;
    virtual void pad13() = 0;
    virtual void pad14() = 0;
    virtual void pad15() = 0;
    virtual void pad16() = 0;
    virtual void pad17() = 0;
    virtual void pad18() = 0;
    virtual void pad19() = 0;
    virtual void pad1a() = 0;
    virtual void pad1b() = 0;
    virtual void pad1c() = 0;
    virtual void pad1d() = 0;
    virtual void pad1e() = 0;
    virtual void pad1f() = 0;
    virtual void pad20() = 0;
    virtual void pad21() = 0;
    virtual char vB(int) = 0;
    virtual void pad23() = 0;
    virtual void pad24() = 0;
    virtual void pad25() = 0;
    virtual void pad26() = 0;
    virtual void pad27() = 0;
    virtual void pad28() = 0;
    virtual void pad29() = 0;
    virtual void pad2a() = 0;
    virtual void pad2b() = 0;
    virtual void pad2c() = 0;
    virtual void pad2d() = 0;
    virtual void pad2e() = 0;
    virtual void pad2f() = 0;
    virtual void pad30() = 0;
    virtual void pad31() = 0;
    virtual void pad32() = 0;
    virtual void pad33() = 0;
    virtual void pad34() = 0;
    virtual void pad35() = 0;
    virtual void pad36() = 0;
    virtual void pad37() = 0;
    virtual void pad38() = 0;
    virtual void pad39() = 0;
    virtual void pad3a() = 0;
    virtual void pad3b() = 0;
    virtual void pad3c() = 0;
    virtual void pad3d() = 0;
    virtual char vA(int) = 0;
    char _b[0x104-4];
    int f104;
    char _c[0x214-0x108];
    int f214;
    char _d[0x254-0x218];
    int f254;
    unsigned ChooseState();
};
#endif
