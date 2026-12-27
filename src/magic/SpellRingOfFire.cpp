

/* Family of 0x63F870 (204 B): 13 members byte-matched from one template
 * (famgen.py; template 63F870.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
struct ElemSlot {
    int v;
    ElemSlot(const ElemSlot &);
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
class SpellX {
public:
    SpellX(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellX();
    void SetName(const char *);
    char _b[0xec];
};
SpellX::SpellX(int, ElemSlot, ElemSlot, int, int, int) {}
SpellX::~SpellX() {}
void SpellX::SetName(const char *) {}

extern "C" const char str_63F870[] = "";
class C63F870 : public SpellX {
public:
    C63F870(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C63F870();
};
C63F870::~C63F870() {}
// 63F870 SpellRingOfFire::SpellRingOfFire: Constructor: creates the Ring of Fire spell.
C63F870::C63F870(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x1b, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x85;
    SetName(str_63F870);
}

extern "C" const char str_63FCD0[] = "";
class C63FCD0 : public SpellX {
public:
    C63FCD0(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C63FCD0();
};
C63FCD0::~C63FCD0() {}
// 63FCD0 SpellManaBreath::SpellManaBreath: Constructor: creates the Mana Breath spell.
C63FCD0::C63FCD0(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x1c, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x86;
    SetName(str_63FCD0);
}

extern "C" const char str_640DB0[] = "";
class C640DB0 : public SpellX {
public:
    C640DB0(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C640DB0();
};
C640DB0::~C640DB0() {}
// 640DB0 SpellLightningBolt::SpellLightningBolt: Constructor: creates the Lightning Bolt spell.
C640DB0::C640DB0(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0xa, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x74;
    SetName(str_640DB0);
}

extern "C" const char str_642A50[] = "";
class C642A50 : public SpellX {
public:
    C642A50(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C642A50();
};
C642A50::~C642A50() {}
// 642A50 SpellCure::SpellCure: Constructor: creates the Cure spell.
C642A50::C642A50(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0xc, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x76;
    SetName(str_642A50);
}

extern "C" const char str_6441B0[] = "";
class C6441B0 : public SpellX {
public:
    C6441B0(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C6441B0();
};
C6441B0::~C6441B0() {}
// 6441B0 SpellGust::SpellGust: Constructor: creates the Gust spell.
C6441B0::C6441B0(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x2, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x6c;
    SetName(str_6441B0);
}

extern "C" const char str_644800[] = "";
class C644800 : public SpellX {
public:
    C644800(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C644800();
};
C644800::~C644800() {}
// 644800 SpellIgnite::SpellIgnite: Constructor: creates the Ignite spell.
C644800::C644800(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x3, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x6d;
    SetName(str_644800);
}

extern "C" const char str_644D90[] = "";
class C644D90 : public SpellX {
public:
    C644D90(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C644D90();
};
C644D90::~C644D90() {}
// 644D90 SpellDouse::SpellDouse: Constructor: starts spell 4 for caster and target.
C644D90::C644D90(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x4, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x6e;
    SetName(str_644D90);
}

extern "C" const char str_645E50[] = "";
class C645E50 : public SpellX {
public:
    C645E50(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C645E50();
};
C645E50::~C645E50() {}
// 645E50 SpellArmageddon::SpellArmageddon: Constructor: starts spell 45 for caster and target.
C645E50::C645E50(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x2d, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x97;
    SetName(str_645E50);
}

extern "C" const char str_64A0C0[] = "";
class C64A0C0 : public SpellX {
public:
    C64A0C0(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C64A0C0();
};
C64A0C0::~C64A0C0() {}
// 64A0C0 SpellFrostStorm::SpellFrostStorm: Constructor: starts spell 32 for caster and target.
C64A0C0::C64A0C0(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x20, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x8a;
    SetName(str_64A0C0);
}

extern "C" const char str_64D9E0[] = "";
class C64D9E0 : public SpellX {
public:
    C64D9E0(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C64D9E0();
};
C64D9E0::~C64D9E0() {}
// 64D9E0 SpellFreeze::SpellFreeze: Constructor: starts spell 20 for caster and target.
C64D9E0::C64D9E0(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x14, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x7e;
    SetName(str_64D9E0);
}

extern "C" const char str_64E150[] = "";
class C64E150 : public SpellX {
public:
    C64E150(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C64E150();
};
C64E150::~C64E150() {}
// 64E150 SpellMeteorite::SpellMeteorite: Constructor: starts spell 13 for caster and target.
C64E150::C64E150(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0xd, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x77;
    SetName(str_64E150);
}

extern "C" const char str_64FC60[] = "";
class C64FC60 : public SpellX {
public:
    C64FC60(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C64FC60();
};
C64FC60::~C64FC60() {}
// 64FC60 SpellFog::SpellFog: Constructor: starts spell 16 for caster and target.
C64FC60::C64FC60(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x10, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x7a;
    SetName(str_64FC60);
}

extern "C" const char str_650EE0[] = "";
class C650EE0 : public SpellX {
public:
    C650EE0(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~C650EE0();
};
C650EE0::~C650EE0() {}
// 650EE0 SpellTelekinesis::SpellTelekinesis: Constructor: starts spell 6 for caster and target.
C650EE0::C650EE0(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x6, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x70;
    SetName(str_650EE0);
}

/* Family of 0x63FA70 (141 B): 16 members byte-matched from one template
 * (famgen.py; template 63FA70.cpp). Shared declarations first. */
struct StreamSaver { void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct SpellL { virtual int Load(int *s); };
#define FAMIMM(off, v) (v)
int SpellL::Load(int *) { return 0; }

class C63FA70 : public SpellL {
public:
    virtual int Load(int *s);
};
// 63FA70 SpellRingOfFire::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C63FA70::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C63FEC0 : public SpellL {
public:
    virtual int Load(int *s);
};
// 63FEC0 SpellManaBreath::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C63FEC0::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C640600 : public SpellL {
public:
    virtual int Load(int *s);
};
// 640600 SpellCrystalBarrier::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C640600::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C640FA0 : public SpellL {
public:
    virtual int Load(int *s);
};
// 640FA0 SpellLightningBolt::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C640FA0::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C642C40 : public SpellL {
public:
    virtual int Load(int *s);
};
// 642C40 SpellCure::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C642C40::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C6443A0 : public SpellL {
public:
    virtual int Load(int *s);
};
// 6443A0 SpellGust::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C6443A0::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C6449F0 : public SpellL {
public:
    virtual int Load(int *s);
};
// 6449F0 SpellIgnite::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C6449F0::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C644F80 : public SpellL {
public:
    virtual int Load(int *s);
};
// 644F80 SpellDouse::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C644F80::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C648F90 : public SpellL {
public:
    virtual int Load(int *s);
};
// 648F90 SpellTeleport::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C648F90::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C64A2B0 : public SpellL {
public:
    virtual int Load(int *s);
};
// 64A2B0 SpellFrostStorm::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C64A2B0::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C64BE10 : public SpellL {
public:
    virtual int Load(int *s);
};
// 64BE10 SpellFullHeal::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C64BE10::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C64D7D0 : public SpellL {
public:
    virtual int Load(int *s);
};
// 64D7D0 SpellDay::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C64D7D0::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C64DBD0 : public SpellL {
public:
    virtual int Load(int *s);
};
// 64DBD0 SpellFreeze::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C64DBD0::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C6510E0 : public SpellL {
public:
    virtual int Load(int *s);
};
// 6510E0 SpellTelekinesis::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C6510E0::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C652250 : public SpellL {
public:
    virtual int Load(int *s);
};
// 652250 SpellLightHeal::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C652250::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

class C64C690 : public SpellL {
public:
    virtual int Load(int *s);
};
// 64C690 SpellCharm::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C64C690::Load(int *s)
{
    int *p = s;
    int v;
    SpellL::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}
