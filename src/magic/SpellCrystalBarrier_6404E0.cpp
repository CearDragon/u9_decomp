/* Family of 0x63FDA0 (101 B): 2 members byte-matched from one template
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

extern "C" const char str_6404E0[] = "";
class C6404E0 : public Spell {
public:
    C6404E0();
    virtual ~C6404E0();
};
C6404E0::~C6404E0() {}
// 6404E0 SpellCrystalBarrier::SpellCrystalBarrier: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C6404E0::C6404E0()
{
    *(int *)((char *)this + 0x18) = 0x73;
    SetName(str_6404E0);
}

extern "C" const char str_64DAB0[] = "";
class C64DAB0 : public Spell {
public:
    C64DAB0();
    virtual ~C64DAB0();
};
C64DAB0::~C64DAB0() {}
// 64DAB0 SpellFreeze::SpellFreeze: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C64DAB0::C64DAB0()
{
    *(int *)((char *)this + 0x18) = 0x7e;
    SetName(str_64DAB0);
}
