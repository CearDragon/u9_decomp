

#define SPELL_VOID1F60
#include "magic/Spell_5F1E40.h"
// 5F1E70 Spell::SaveForMapChange: Slot 05C: copies the whole state of the spell into a record so that it can be created again after a map change.
void Spell::SaveForMapChange(SpellMsg_S11c *m) {
    m->data = new H5f53b0;
    m->data->id = m_100;
    m->data->a = m_f0;
    m->data->w8 = m_d8;
    m->data->wc = m_fc;
    m->data->b = m_f8;
    m->data->w14 = m_e0;
    m->data->w18 = m_e8;
    m->data->w1c = m_dc;
    m->data->w20 = m_e4;
    m->data->w24 = m_ec;
    m->data->c = m_f4;
}
struct Id_S11c { int v; };
// Dead store of the slot number: it is tested twice, the second time by an inlined check with a call in the impossible branch.
void __fastcall badSlot_S11c(const char *);
inline void check_S11c(int v) { if (!v) badSlot_S11c("no slot"); }
inline void use_S11c(int v) { if (v) check_S11c(v); }
// 5F1F60 Spell::RestoreAfterMapChange: Slot 060: takes the state from a record of 05C, enters the spell in the manager's list and frees the record.
void Spell::RestoreAfterMapChange(SpellMsg_S11c *m) {
    m_100 = m->data->id;
    m_104 = (SpellFn_S11c)g_SpellTbl[m_100];
    m_f0 = m->data->a;
    m_d8 = m->data->w8;
    m_fc = m->data->wc;
    m_f8 = m->data->b;
    m_e0 = m->data->w14;
    m_e8 = m->data->w18;
    m_dc = m->data->w1c;
    m_e4 = m->data->w20;
    m_ec = m->data->w24;
    m_f4 = m->data->c;
    g_SpellMgr->AddSpell(this);
    SetName(str_SpellA_S11c);
    set3f(0x3f);
    delete m->data;
    use_S11c(m_f0.v);
}
// 5F20A0 Spell::Spell: Constructor: stores number, caster, target, flags, cast animation and the callback index, and enters the spell in the manager's list.
Spell::Spell(int a, ElemSlot b, ElemSlot c, int d, int e, int f) {
    m_18 = 0x69;
    m_dc = a;
    m_f0 = b;
    m_f4 = c;
    m_d8 = d;
    ElemSlot *p = &m_f8;
    p->Release(p->v);
    p->v = 0;
    m_ec = 0;
    m_e4 = 0;
    m_e8 = 2;
    m_e0 = e;
    m_108 = 0;
    m_100 = f;
    m_104 = 0;
    if (f >= 0 && f < 37)
        m_104 = (SpellFn_S11c)g_SpellTbl[f];
    SetName(str_SpellB_S11c);
    set3f(0x3f);
    g_SpellMgr->AddSpell(this);
}
// 5F22C0 Spell::Terminate: Slot 014: deletes the effect object and a left-over target marker (0x6F6), stops the cast animation, reports the end to the caster's callback (code 0x26A1) and leaves the list.
void Spell::Terminate() {
    if (m_f8.v && g_Recs[m_f8.v].id)
        m_f8.Destroy();
    if (m_f4.v && g_Recs[m_f4.v].id) {
        m_f4.touch();
        if (g_Recs[m_f4.v].id->w_a == 0x6f6)
            m_f4.Destroy();
    }
    if (m_104) {
        m_f0.touch();
        g_Recs[m_f0.v].id->GetAppearance()->m28->RemoveCallbacks(m_e0, m_100, 0, 0, 0);
        m_104(m_f0, 0x26a1, m_e4);
    }
    g_SpellMgr->RemoveSpell(this);
    vf014_base();
}
// 5F2710 Spell::NotifyCaster: Calls the caster's callback once (caster, spell number, phase) to say that the spell started, then clears it.
void Spell::NotifyCaster() {
    if (m_104) {
        int b = m_e4; int a = m_dc;
        m_104(m_f0, a, b);
    }
    m_104 = 0;
}

struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5F23B0 {
    char _0[0xd8];
    int m_d8;
    int m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    int m_ec;
    Sub_io m_f0;
    Sub_io m_f4;
    Sub_io m_f8;
    char _fc[0x4];
    int m_100;
    int Save_585810(int f);
    int Save(int f);
};

// 5F23B0 Spell::Save: Slot 008: writes the spell to the save game (version 4).
int Io_5F23B0::Save(int f)
{
    Save_585810(f);
    int v0 = 4;
    g_AD126C->Write(&v0, 4, 1, f);
    m_f0.Save(f);
    g_AD126C->Write(&m_d8, 4, 1, f);
    m_f8.Save(f);
    g_AD126C->Write(&m_e0, 4, 1, f);
    g_AD126C->Write(&m_e8, 4, 1, f);
    g_AD126C->Write(&m_dc, 4, 1, f);
    g_AD126C->Write(&m_e4, 4, 1, f);
    g_AD126C->Write(&m_ec, 4, 1, f);
    m_f4.Save(f);
    g_AD126C->Write(&m_100, 4, 1, f);
    int v1 = 0;
    g_AD126C->Write(&v1, 4, 1, f);
    g_AD126C->Write(&v1, 4, 1, f);
    g_AD126C->Write(&v1, 4, 1, f);
    g_AD126C->Write(&v1, 4, 1, f);
    return 1;
}
