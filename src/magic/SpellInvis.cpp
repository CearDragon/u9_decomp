/* Family of 0x63E9B0 (143 B): 18 members byte-matched from one template
 * (famgen.py; template f7.cpp). Shared declarations first. */
struct StreamSaver { void Write(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Spell { virtual int vf008(int *s); };

class C63E9B0 : public Spell {
public:
    virtual int vf008(int *s);
};
// 63E9B0 SpellInvis::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C63E9B0::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C63F9E0 : public Spell {
public:
    virtual int vf008(int *s);
};
// 63F9E0 SpellRingOfFire::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C63F9E0::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C63FE30 : public Spell {
public:
    virtual int vf008(int *s);
};
// 63FE30 SpellManaBreath::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C63FE30::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C640570 : public Spell {
public:
    virtual int vf008(int *s);
};
// 640570 SpellCrystalBarrier::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C640570::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C640F10 : public Spell {
public:
    virtual int vf008(int *s);
};
// 640F10 SpellLightningBolt::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C640F10::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C642BB0 : public Spell {
public:
    virtual int vf008(int *s);
};
// 642BB0 SpellCure::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C642BB0::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C644310 : public Spell {
public:
    virtual int vf008(int *s);
};
// 644310 SpellGust::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C644310::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C644960 : public Spell {
public:
    virtual int vf008(int *s);
};
// 644960 SpellIgnite::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C644960::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C648F00 : public Spell {
public:
    virtual int vf008(int *s);
};
// 648F00 SpellTeleport::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C648F00::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C64A220 : public Spell {
public:
    virtual int vf008(int *s);
};
// 64A220 SpellFrostStorm::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C64A220::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C64BD80 : public Spell {
public:
    virtual int vf008(int *s);
};
// 64BD80 SpellFullHeal::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C64BD80::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C64CE30 : public Spell {
public:
    virtual int vf008(int *s);
};
// 64CE30 SpellEtherealSight::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C64CE30::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C64D740 : public Spell {
public:
    virtual int vf008(int *s);
};
// 64D740 SpellDay::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C64D740::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C64DB40 : public Spell {
public:
    virtual int vf008(int *s);
};
// 64DB40 SpellFreeze::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C64DB40::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C651050 : public Spell {
public:
    virtual int vf008(int *s);
};
// 651050 SpellTelekinesis::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C651050::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C6521C0 : public Spell {
public:
    virtual int vf008(int *s);
};
// 6521C0 SpellLightHeal::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C6521C0::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C64C600 : public Spell {
public:
    virtual int vf008(int *s);
};
// 64C600 SpellCharm::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C64C600::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

class C6515D0 : public Spell {
public:
    virtual int vf008(int *s);
};
// 6515D0 SpellLight::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C6515D0::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}
