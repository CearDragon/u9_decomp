/* Family of 0x63FDA0 (101 B): 19 members byte-matched from one template
 * (famgen.py; template f9.cpp). Shared declarations first. */
#define FAMIMM(off, v) (v)
struct ElemSlot { int v; };
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _body[0xd4];
};
class Spell : public Process {
public:
    Spell() { m_f0 = 0; m_f4 = 0; m_f8 = 0; }
    virtual ~Spell();
    char _d8[0xf0 - 0xd8];
    int m_f0, m_f4, m_f8;
};

extern "C" const char str_63FDA0[] = "";
class C63FDA0 : public Spell {
public:
    C63FDA0();
    virtual ~C63FDA0();
};
C63FDA0::~C63FDA0() {}
// 63FDA0 SpellManaBreath::SpellManaBreath: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C63FDA0::C63FDA0()
{
    *(int *)((char *)this + 0x18) = 0x86;
    SetName(str_63FDA0);
}

extern "C" const char str_63DC90[] = "";
class C63DC90 : public Spell {
public:
    C63DC90();
    virtual ~C63DC90();
};
C63DC90::~C63DC90() {}
// 63DC90 SpellDeath::SpellDeath: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C63DC90::C63DC90()
{
    *(int *)((char *)this + 0x18) = 0x83;
    SetName(str_63DC90);
}

extern "C" const char str_63F940[] = "";
class C63F940 : public Spell {
public:
    C63F940();
    virtual ~C63F940();
};
C63F940::~C63F940() {}
// 63F940 SpellRingOfFire::SpellRingOfFire: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C63F940::C63F940()
{
    *(int *)((char *)this + 0x18) = 0x85;
    SetName(str_63F940);
}

extern "C" const char str_640E80[] = "";
class C640E80 : public Spell {
public:
    C640E80();
    virtual ~C640E80();
};
C640E80::~C640E80() {}
// 640E80 SpellLightningBolt::SpellLightningBolt: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C640E80::C640E80()
{
    *(int *)((char *)this + 0x18) = 0x74;
    SetName(str_640E80);
}

extern "C" const char str_642B20[] = "";
class C642B20 : public Spell {
public:
    C642B20();
    virtual ~C642B20();
};
C642B20::~C642B20() {}
// 642B20 SpellCure::SpellCure: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C642B20::C642B20()
{
    *(int *)((char *)this + 0x18) = 0x76;
    SetName(str_642B20);
}

extern "C" const char str_644280[] = "";
class C644280 : public Spell {
public:
    C644280();
    virtual ~C644280();
};
C644280::~C644280() {}
// 644280 SpellGust::SpellGust: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C644280::C644280()
{
    *(int *)((char *)this + 0x18) = 0x6c;
    SetName(str_644280);
}

extern "C" const char str_6448D0[] = "";
class C6448D0 : public Spell {
public:
    C6448D0();
    virtual ~C6448D0();
};
C6448D0::~C6448D0() {}
// 6448D0 SpellIgnite::SpellIgnite: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C6448D0::C6448D0()
{
    *(int *)((char *)this + 0x18) = 0x6d;
    SetName(str_6448D0);
}

extern "C" const char str_644E60[] = "";
class C644E60 : public Spell {
public:
    C644E60();
    virtual ~C644E60();
};
C644E60::~C644E60() {}
// 644E60 SpellDouse::SpellDouse: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C644E60::C644E60()
{
    *(int *)((char *)this + 0x18) = 0x6e;
    SetName(str_644E60);
}

extern "C" const char str_645F20[] = "";
class C645F20 : public Spell {
public:
    C645F20();
    virtual ~C645F20();
};
C645F20::~C645F20() {}
// 645F20 SpellArmageddon::SpellArmageddon: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C645F20::C645F20()
{
    *(int *)((char *)this + 0x18) = 0x97;
    SetName(str_645F20);
}

extern "C" const char str_646220[] = "";
class C646220 : public Spell {
public:
    C646220();
    virtual ~C646220();
};
C646220::~C646220() {}
// 646220 SpellEarthquake::SpellEarthquake: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C646220::C646220()
{
    *(int *)((char *)this + 0x18) = 0x8b;
    SetName(str_646220);
}

extern "C" const char str_647430[] = "";
class C647430 : public Spell {
public:
    C647430();
    virtual ~C647430();
};
C647430::~C647430() {}
// 647430 SpellInferno::SpellInferno: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C647430::C647430()
{
    *(int *)((char *)this + 0x18) = 0x8d;
    SetName(str_647430);
}

extern "C" const char str_648E70[] = "";
class C648E70 : public Spell {
public:
    C648E70();
    virtual ~C648E70();
};
C648E70::~C648E70() {}
// 648E70 SpellTeleport::SpellTeleport: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C648E70::C648E70()
{
    *(int *)((char *)this + 0x18) = 0x88;
    SetName(str_648E70);
}

extern "C" const char str_64A190[] = "";
class C64A190 : public Spell {
public:
    C64A190();
    virtual ~C64A190();
};
C64A190::~C64A190() {}
// 64A190 SpellFrostStorm::SpellFrostStorm: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C64A190::C64A190()
{
    *(int *)((char *)this + 0x18) = 0x8a;
    SetName(str_64A190);
}

extern "C" const char str_64BCF0[] = "";
class C64BCF0 : public Spell {
public:
    C64BCF0();
    virtual ~C64BCF0();
};
C64BCF0::~C64BCF0() {}
// 64BCF0 SpellFullHeal::SpellFullHeal: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C64BCF0::C64BCF0()
{
    *(int *)((char *)this + 0x18) = 0x82;
    SetName(str_64BCF0);
}

extern "C" const char str_64E220[] = "";
class C64E220 : public Spell {
public:
    C64E220();
    virtual ~C64E220();
};
C64E220::~C64E220() {}
// 64E220 SpellMeteorite::SpellMeteorite: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C64E220::C64E220()
{
    *(int *)((char *)this + 0x18) = 0x77;
    SetName(str_64E220);
}

extern "C" const char str_64F450[] = "";
class C64F450 : public Spell {
public:
    C64F450();
    virtual ~C64F450();
};
C64F450::~C64F450() {}
// 64F450 SpellFireball::SpellFireball: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C64F450::C64F450()
{
    *(int *)((char *)this + 0x18) = 0x79;
    SetName(str_64F450);
}

extern "C" const char str_64FD30[] = "";
class C64FD30 : public Spell {
public:
    C64FD30();
    virtual ~C64FD30();
};
C64FD30::~C64FD30() {}
// 64FD30 SpellFog::SpellFog: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C64FD30::C64FD30()
{
    *(int *)((char *)this + 0x18) = 0x7a;
    SetName(str_64FD30);
}

extern "C" const char str_650FB0[] = "";
class C650FB0 : public Spell {
public:
    C650FB0();
    virtual ~C650FB0();
};
C650FB0::~C650FB0() {}
// 650FB0 SpellTelekinesis::SpellTelekinesis: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C650FB0::C650FB0()
{
    *(int *)((char *)this + 0x18) = 0x70;
    SetName(str_650FB0);
}

extern "C" const char str_652130[] = "";
class C652130 : public Spell {
public:
    C652130();
    virtual ~C652130();
};
C652130::~C652130() {}
// 652130 SpellLightHeal::SpellLightHeal: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C652130::C652130()
{
    *(int *)((char *)this + 0x18) = 0x72;
    SetName(str_652130);
}
