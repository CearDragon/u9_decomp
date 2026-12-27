#include "ui/InterfacePanel_5AC9D0.h"
#include "actor/Appearance_5805A0.h"

/* Area_5AC9D0: fun_005acf00, fun_005ad5f0, fun_005adc10, fun_005adc70, fun_005ae490, fun_005ae9c0 (A11d_sonnet) */
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;
typedef int zp45;
typedef int zp46;
typedef int zp47;
typedef int zp48;
typedef int zp49;
typedef int zp50;
typedef int zp51;
typedef int zp52;
typedef int zp53;
typedef int zp54;
typedef int zp55;
typedef int zp56;
typedef int zp57;
typedef int zp58;
typedef int zp59;
typedef int zp60;
typedef int zp61;
typedef int zp62;
typedef int zp63;
typedef int zp64;
typedef int zp65;
typedef int zp66;
typedef int zp67;
typedef int zp68;
typedef int zp69;
typedef int zp70;
typedef int zp71;
typedef int zp72;
typedef int zp73;
typedef int zp74;
typedef int zp75;
typedef int zp76;
typedef int zp77;
typedef int zp78;
void TexMgr_5AC9D0::CheckTextureAddress(TexDesc_5AD5F0 *d, int n) {
    unsigned sz = g_grTexMinAddr_5AD5F0(3, &d->info);
    unsigned r = g_grTexMemReq_5AD5F0(d->info.smallLod, d->info.largeLod, d->info.aspect, d->info.format);
    if (n < (int)sz || r != sz) Debug_Print_556480_10(s_5AD5F0_a);
    if (((d->m30 & 0x1fffff) + sz) >= 0x200000) Debug_Print_556480_10(s_5AD5F0_b);
    sz += d->m30; if (sz > tmu[d->m2c].end) Debug_Print_556480_10(s_5AD5F0_c);
    if (n <= 0) Debug_Print_556480_10(s_5AD5F0_d);
    if (d->m30 >= 0x400000) Debug_Print_556480_10(s_5AD5F0_e);
}

// 5ADC10 TemporaryTextureRing::Clear: Frees all pictures of the ring.
void Slots_5ADC10::Clear() {
    idx = 0;
    do {
        if (e[idx].p) {
            FUN_007108e0(e[idx].p);
            e[idx].a = 0;
            e[idx].b = 0;
        }
    } while (++idx < 32);
}

// 5ADC70 TemporaryTextureRing::Load: Loads a picture into the next place of the ring and frees the one that was there; returns it.
BObj_5ADC70 *Slots_5ADC10::Load(int a, int b, int c) {
    BObj_5ADC70 *o = g_bmgr_5ACF00->LoadMipLevels(a, b, c);
    if (o) {
        if (e[idx].p) {
            g_fn_5ADC70();
            FUN_007108e0(e[idx].p);
        }
        e[idx].p = o;
        e[idx].a = a;
        e[idx].b = b;
        if (++idx >= 32) idx = 0;
    }
    return o;
}

// 5AE9C0 InterfacePanel::ToggleEquipment: Switches the shield and weapon slot on or off and returns the old value.
char Pnl_5AE270::sync() {
    char old = m1c;
    if (en.b[3] || en.b[4]) {
        char n = (old == 0);
        if (en.b[3]) {
            st.b[3] = n;
            Btn_5AE270 **pb = &btn[3];
            if (n) { if (*pb) (*pb)->on(); } else { if (*pb) (*pb)->off(); }
            m1c = n;
        }
        if (en.b[4]) {
            st.b[4] = n;
            Btn_5AE270 **pb = &btn[4];
            if (n) { if (*pb) (*pb)->on(); } else { if (*pb) (*pb)->off(); }
            m1c = n;
        }
    }
    return old;
}

// 5ACF00 GlideTextureCache::InvalidateBitmap: Frees all blocks that hold a changed bitmap.
void TexMgr_5AC9D0::InvalidateBitmap(int id) {
    BRec_5ACF00 *r = g_bmgr_5ACF00->GetHeader(id);
    int s = r->b8;
    int a, b;
    if (m39) {
        if (r->b5 > 5 && r->b4 > 5) {
            if (s >= m3c) s = m3c;
        } else {
            s = 0;
        }
        a = r->b4 - s;
        b = r->b5 - s;
    } else {
        a = r->b4;
        b = r->b5;
    }
    int k = a + b;
    if (r->ba) k++;
    if (k < 4) k = 4;
    LNode_5ACF00 *n = lv[k].head;
    if (n) {
        do {
            LNode_5ACF00 *nx = n->next;
            if (n->id == id) {
                if (n == lv[k].tail) {
                    LNode_5ACF00 *p = n->prev;
                    lv[k].tail = p;
                    if (p) n->prev->next = 0;
                } else if (n == lv[k].head) {
                    lv[k].head = nx;
                    if (nx) n->next->prev = 0;
                } else {
                    n->prev->next = nx;
                    n->next->prev = n->prev;
                }
                n->id = -1;
                n->prev = 0;
                LNode_5ACF00 *f = lv[k].freeh;
                n->next = f;
                if (f) f->prev = n;
                lv[k].freeh = n;
            }
            n = nx;
        } while (n);
    }
}

// 5AE490 InterfacePanel::EnableElement: Gives the player an element of the panel or takes it away, shows it, flashes it and plays a sound; the spellbook brings the mana bar along, the journal the health bar.
void Pnl_5AE270::EnableElement(int i0, char v) {
    int i = i0;
    int h5, h8, h7, h9;
    for (;;) {
        char old = en.b[i];
        en.b[i] = v;
        if (i == 3 || i == 4) {
            if (m1c) {
                st.b[i] = v;
                Btn_5AE270 *b = btn[i];
                if (v) { if (b) b->on(); } else { if (b) b->off(); }
            }
        } else if (i != 2) {
            if (v == 0) {
                st.b[i] = v;
                if (btn[i]) btn[i]->off();
            } else {
                char s = g_tab_5AE490[m18 * 11 + i];
                st.b[i] = s;
                Btn_5AE270 *b = btn[i];
                if (s) { if (b) b->on(); } else { if (b) b->off(); }
            }
        }
        if (v && !old && (unsigned)i <= 9) {
            switch (i) {
            case 0: if (m5f) ((W0_5D1110 *)btn[0])->Flash(0xf); break;
            case 1: if (m5f) ((W1_5D15E0 *)btn[1])->Flash(0xf); break;
            case 3: if (m5f) ((W3_5D1B30 *)btn[3])->Flash(0xf); break;
            case 4: if (m5f) ((W4_5D20F0 *)btn[4])->Flash(0xf); break;
            case 6:
                if (m5f) ((W6_5CCF50 *)btn[6])->Flash(0x1e, 1);
                if (m60) { int h6; g_snd_5AE490->PlayInterfaceTemplate(m4c, m5a, 0, &h6); }
                break;
            case 5:
                if (m5f) ((W5_5D2B70 *)btn[5])->Flash(0x1e);
                if (m60) g_snd_5AE490->PlayInterfaceTemplate(m4c, m5a, 0, &h5);
                break;
            case 8:
                if (m5f) ((W8_5C5590 *)btn[8])->Flash(0x1e, 0);
                if (m60) g_snd_5AE490->PlayInterfaceTemplate(m4c, m5a, 0, &h8);
                break;
            case 7:
                if (m5f) ((W7_5D27B0 *)btn[7])->Flash(0x1e, 0);
                if (m60) g_snd_5AE490->PlayInterfaceTemplate(m4c, m5a, 0, &h7);
                break;
            case 9:
                if (m5f) ((W9_5CC350 *)btn[9])->Flash(0x1e);
                if (m60) g_snd_5AE490->PlayInterfaceTemplate(m4c, m59, 0, &h9);
                break;
            }
        }
        if (v) {
            if (i == 7) { v = 1; i = 1; continue; }
        }
        if (v) {
            if (i == 8) { v = 1; i = 0; continue; }
        }
        break;
    }
}

static inline void put_5AE720(Pnl_5AE270 *p, int i, char v)
{
    p->st.b[i] = v;
    Btn_5AE270 *b = p->btn[i];
    if (v) {
        if (b)
            b->on();
    } else {
        if (b)
            b->off();
    }
}
// 5AE720 InterfacePanel::SetState: Selects one of the three sets of visible elements and returns the old one.
int Pnl_5AE270::SetState(int s)
{
    int old = m18;
    m18 = s;
    for (int i = 0; i < 11; i++) {
        if (i != 2 && i != 3 && i != 4 && en.b[i])
            put_5AE720(this, i, g_tab_5AE490[s * 11 + i]);
    }
    return old;
}

static inline void put_5ADD90(Pnl_5ADD90 *t, int i, char v)
{
    t->b0b[i] = v;
    Wdg_5ADD90 *w = t->m20[i];
    if (v) { if (w) w->v2c(); }
    else { if (w) w->v28(); }
}
// 5ADD90 InterfacePanel::InterfacePanel: Constructor: no elements, everything off, effects and sounds on.
Pnl_5ADD90::Pnl_5ADD90()
{
    memset(m20, 0, sizeof(m20));
    m18 = 0;
    m1c = 1;
    memset(b0, 0, sizeof(b0));
    memset(b0b, 0, sizeof(b0b));
    memset(m61, 0, sizeof(m61));
    for (int i = 0; i < 11; i++) put_5ADD90(this, i, b0b[i]);
    EnableElement(2, 1);
    put_5ADD90(this, 2, 0);
    m5f = 1;
    m60 = 1;
}

static inline void put_5AE270(Pnl_5AE270 *t, int i, char v)
{
    t->st.b[i] = v;
    Btn_5AE270 *w = t->btn[i];
    if (v) { if (w) w->on(); }
    else { if (w) w->off(); }
}
// 5AE270 InterfacePanel::Reset: Sets the panel back for a new game: elements off, state 0, no item type seen yet.
void Pnl_5AE270::Reset() {
    m18 = 0;
    m1c = 1;
    en.clear();
    st.clear();
    memset(buf, 0, 0x2000);
    for (int i = 0; i < 11; i++) put_5AE270(this, i, st.b[i]);
    EnableElement(2, 1);
    put_5AE270(this, 2, 0);
    m5f = 1;
    m60 = 1;
}

struct Vec3_io { float x, y, z; };
struct Raw11_io { char b[11]; };
struct Raw8192_io { char b[8192]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5AE310 {
    Raw11_io m_0;
    Raw11_io m_b;
    char _16[0x2];
    int m_18;
    char m_1c;
    char _1d[0x44];
    Raw8192_io m_61;
    int Save(int f);
};

// 5AE310 InterfacePanel::Save: Writes version 3, the enabled elements, the state and the list of item types already seen to the save game.
int Io_5AE310::Save(int f)
{
    int v0 = 3;
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&m_0, 11, 1, f);
    g_AD126C->Write(&m_b, 11, 1, f);
    g_AD126C->Write(&m_18, 4, 1, f);
    g_AD126C->Write(&m_1c, 1, 1, f);
    g_AD126C->Write(&m_61, 8192, 1, f);
    return 1;
}
