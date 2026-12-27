#include "ai/AI_VampireBat_5B1560.h"
#include "combat/WeaponClass.h"
#include "input/KeyCommand_5F4360.h"

inline int Up(unsigned f) { return (f & 8) || (f & 0x80) || (f & 0x100); }
inline int Dn(unsigned f) { return (f & 0x40) || (f & 0x600); }
// 5B1E60 KeyCommand_ShiftBackward: Key command: same as Backward, for the key together with Shift.
void __stdcall KeyCommand_ShiftBackward(int a, int b, int c, int d, int e, unsigned f, int g_, int h)
{
    if (f & 0x20) {
        f |= 0x48;
        Glob_5B1740 *g = g_Glob_5B1740;
        if (g->c1c == 0 && g->f50 == 0) {
            if (g->c1d == 0) {
                g->c1e = 1;
                if (Up(f) && Dn(f))
                    g->f18 = -1;
                else if (Up(f))
                    g->f14 = -1;
                else if (Dn(f))
                    g->f14 = 1;
                else
                    g->f18 = 1;
            }
            g_Glob_5B1740->c1d = 1;
        }
    } else {
        g_Glob_5B1740->c1d = 0;
        Glob_5B1740 *g = g_Glob_5B1740;
        if (g->c1d == 0) {
            g->f14 = 0;
            g->f18 = 0;
            g->c1e = 0;
            g_Flag_5B1740 = 1;
            Unit_5B1740 *u = g_Npc_5B1740->GetAI_4F7260(0);
            if (u) {
                u->s14->v138(0);
                u->s10->Unlock_558FA0(3);
                u->v1E8();
            }
            if (g->f20 != 0) g_Flag_5B1740 = 0;
        }
    }
}

// 5BE820 KeyCommand_ToggleStorms: Debug command: starts a storm at the Avatar's place, or ends it if one runs.
void __stdcall KeyCommand_ToggleStorms(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        if (g_flt_5BE820 < 0.5f)
            g_fx_5BE820.MoveStorm(g_gmgr_5BE820->ob->pos, 5.0f, 1.0f, 0);
        else
            g_fx_5BE820.MoveStorm(g_gmgr_5BE820->ob->pos, 5.0f, 0.0f, 0);
    }
}

extern "C" int str_cmp(const char *a, const char *b);   // 0x711C10
struct Slot_5F34F0 {
    int v;
    Slot_5F34F0() { v = 0; }
    Slot_5F34F0(const Slot_5F34F0 &o);   // 0x408870
    ~Slot_5F34F0() { Release(v); v = 0; }
    void Release(int);                   // 0x4C3B90
    int acquire(void *);                 // 0x4C3910
    void set(void *p) { Release(v); v = acquire(p); }
};
struct SlotI_5F34F0 {                    // the same slot where its copy was inlined
    int v;
    SlotI_5F34F0(const SlotI_5F34F0 &o) { v = o.v; AddReference(o.v); }
    void AddReference(int);                     // 0x4C60A0
};
struct AnimEvent_5F34F0 { int f0, f4, f8, fc, f10, flags, f18, f1c; };
struct Spells_5F34F0 {
    void CastSpell(Slot_5F34F0 who, int spell, Slot_5F34F0 target, int, int, int);   // 0x5ED950
};
struct Avatar_5F34F0 {
    void *Avatar_GetObject();                      // 0x49D870
};
struct SpiritTalk_5F34F0 {
    char _0[0x170];
    SpiritTalk_5F34F0(SlotI_5F34F0 who); // 0x65D4B0
};
extern char s_7A32C0[11];
extern char s_7A32CC[10];
extern char s_7A32D8[12];
extern char s_7A32E4[11];
extern char s_7A32F0[21];
extern char s_7A3308[17];
extern char s_7A331C[11];
extern char s_7A3328[16];
extern char s_7A3338[21];
extern char s_7A3350[20];
extern char s_7A3364[20];
extern char s_7A3378[10];
extern char s_7A3384[15];
extern char s_7A3394[16];
extern char s_7A33A4[14];
extern char s_7A33B4[9];
extern char s_7A33C0[11];
extern char s_7A33CC[20];
extern char s_7A33E0[9];
extern char s_7A33EC[12];
extern char s_7A33F8[19];
extern char s_7A340C[14];
extern char s_7A341C[19];
extern char s_7A3430[15];
extern char s_7A3440[11];
extern char s_7A344C[18];
extern char s_7A3460[18];
extern char s_7A3474[17];
extern char s_7A3488[15];
extern char s_7A3498[14];
extern char s_7A34A8[19];
extern char s_7A34BC[17];
extern char s_7A34D0[16];
extern char s_7A34E0[21];
extern char s_7A34F8[13];
extern char s_7A3508[15];
extern char s_7A3518[14];
extern char s_7A3528[10];
extern char s_7A3534[18];
extern char s_7A3548[17];
extern char s_7A355C[15];
extern char s_7A356C[14];
extern char s_7A357C[15];
extern char s_7A358C[18];
extern char s_7A35A0[16];
extern Spells_5F34F0 *g_spells;
extern Avatar_5F34F0 *g_avatar;
// 5F34F0 KeyCommand_CastSpell: Key command: compares the command name with "cast_stone" ... "cast_armageddon" and casts that spell for the Avatar without a target.
void __fastcall KeyCommand_CastSpell(char *anim, int, AnimEvent_5F34F0 e)
{
    Slot_5F34F0 none;
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) {
    Slot_5F34F0 me;
    me.set(g_avatar->Avatar_GetObject());
    if (!str_cmp(anim, s_7A32C0)) g_spells->CastSpell(me, 1, none, 0, -1, 0);   // "cast_stone"
    if (!str_cmp(anim, s_7A32CC)) g_spells->CastSpell(me, 2, none, 0, -1, 0);   // "cast_gust"
    if (!str_cmp(anim, s_7A32D8)) g_spells->CastSpell(me, 3, none, 0, -1, 0);   // "cast_ignite"
    if (!str_cmp(anim, s_7A32E4)) g_spells->CastSpell(me, 4, none, 0, -1, 0);   // "cast_douse"
    if (!str_cmp(anim, s_7A32F0)) g_spells->CastSpell(me, 5, none, 0, -1, 0);   // "cast_create_reagents"
    if (!str_cmp(anim, s_7A3308)) g_spells->CastSpell(me, 6, none, 0, -1, 0);   // "cast_telekenesis"
    if (!str_cmp(anim, s_7A331C)) g_spells->CastSpell(me, 7, none, 0, -1, 0);   // "cast_light"
    if (!str_cmp(anim, s_7A3328)) g_spells->CastSpell(me, 8, none, 0, -1, 0);   // "cast_light_heal"
    if (!str_cmp(anim, s_7A3338)) g_spells->CastSpell(me, 9, none, 0, -1, 0);   // "cast_crystal_barrier"
    if (!str_cmp(anim, s_7A3350)) g_spells->CastSpell(me, 10, none, 0, -1, 0);   // "cast_lightning_bolt"
    if (!str_cmp(anim, s_7A3364)) g_spells->CastSpell(me, 11, none, 0, -1, 0);   // "cast_infernal_armor"
    if (!str_cmp(anim, s_7A3378)) g_spells->CastSpell(me, 12, none, 0, -1, 0);   // "cast_cure"
    if (!str_cmp(anim, s_7A3384)) g_spells->CastSpell(me, 13, none, 0, -1, 0);   // "cast_meteorite"
    if (!str_cmp(anim, s_7A3394)) g_spells->CastSpell(me, 14, none, 0, -1, 0);   // "cast_wizard_eye"
    if (!str_cmp(anim, s_7A33A4)) g_spells->CastSpell(me, 15, none, 0, -1, 0);   // "cast_fireball"
    if (!str_cmp(anim, s_7A33B4)) g_spells->CastSpell(me, 16, none, 0, -1, 0);   // "cast_fog"
    if (!str_cmp(anim, s_7A33C0)) g_spells->CastSpell(me, 17, none, 0, -1, 0);   // "cast_charm"
    if (!str_cmp(anim, s_7A33CC)) g_spells->CastSpell(me, 18, none, 0, -1, 0);   // "cast_ethereal_sight"
    if (!str_cmp(anim, s_7A33E0)) g_spells->CastSpell(me, 19, none, 0, -1, 0);   // "cast_day"
    if (!str_cmp(anim, s_7A33EC)) g_spells->CastSpell(me, 20, none, 0, -1, 0);   // "cast_freeze"
    if (!str_cmp(anim, s_7A33F8)) g_spells->CastSpell(me, 21, none, 0, -1, 0);   // "cast_summon_undead"
    if (!str_cmp(anim, s_7A340C)) g_spells->CastSpell(me, 22, none, 0, -1, 0);   // "cast_levitate"
    if (!str_cmp(anim, s_7A341C)) g_spells->CastSpell(me, 23, none, 0, -1, 0);   // "cast_flame_thrower"
    if (!str_cmp(anim, s_7A3430)) g_spells->CastSpell(me, 24, none, 0, -1, 0);   // "cast_full_heal"
    if (!str_cmp(anim, s_7A3440)) g_spells->CastSpell(me, 25, none, 0, -1, 0);   // "cast_death"
    if (!str_cmp(anim, s_7A344C)) g_spells->CastSpell(me, 26, none, 0, -1, 0);   // "cast_invisibility"
    if (!str_cmp(anim, s_7A3460)) g_spells->CastSpell(me, 27, none, 0, -1, 0);   // "cast_ring_of_fire"
    if (!str_cmp(anim, s_7A3474)) g_spells->CastSpell(me, 28, none, 0, -1, 0);   // "cast_mana_breath"
    if (!str_cmp(anim, s_7A3488)) g_spells->CastSpell(me, 29, none, 0, -1, 0);   // "cast_time_stop"
    if (!str_cmp(anim, s_7A3498)) g_spells->CastSpell(me, 30, none, 0, -1, 0);   // "cast_teleport"
    if (!str_cmp(anim, s_7A34A8)) g_spells->CastSpell(me, 31, none, 0, -1, 0);   // "cast_summon_deamon"
    if (!str_cmp(anim, s_7A34BC)) g_spells->CastSpell(me, 32, none, 0, -1, 0);   // "cast_frost_storm"
    if (!str_cmp(anim, s_7A34D0)) g_spells->CastSpell(me, 33, none, 0, -1, 0);   // "cast_earthquake"
    if (!str_cmp(anim, s_7A34E0)) g_spells->CastSpell(me, 34, none, 0, -1, 0);   // "cast_lightning_storm"
    if (!str_cmp(anim, s_7A34F8)) g_spells->CastSpell(me, 35, none, 0, -1, 0);   // "cast_inferno"
    if (!str_cmp(anim, s_7A3508)) g_spells->CastSpell(me, 36, none, 0, -1, 0);   // "cast_acid_rain"
    if (!str_cmp(anim, s_7A3518)) g_spells->CastSpell(me, 37, none, 0, -1, 0);   // "cast_sanctify"
    if (!str_cmp(anim, s_7A3528)) g_spells->CastSpell(me, 38, none, 0, -1, 0);   // "cast_bind"
    if (!str_cmp(anim, s_7A3534)) new SpiritTalk_5F34F0(*(SlotI_5F34F0 *)&me);   // "cast_mana_recover"
    if (!str_cmp(anim, s_7A3548)) g_spells->CastSpell(me, 41, none, 0, -1, 0);   // "cast_spirit_talk"
    if (!str_cmp(anim, s_7A355C)) g_spells->CastSpell(me, 42, none, 0, -1, 0);   // "cast_berserker"
    if (!str_cmp(anim, s_7A356C)) g_spells->CastSpell(me, 40, none, 0, -1, 0);   // "cast_moongate"
    if (!str_cmp(anim, s_7A357C)) g_spells->CastSpell(me, 44, none, 0, -1, 0);   // "cast_resurrect"
    if (!str_cmp(anim, s_7A358C)) g_spells->CastSpell(me, 43, none, 0, -1, 0);   // "cast_summon_pyros"
    if (!str_cmp(anim, s_7A35A0)) g_spells->CastSpell(me, 45, none, 0, -1, 0);   // "cast_armageddon"
    }
}

// 5F4480 KeyCommand_GiveMageKit: Cheat key command "spells_0-2", "spells_3-5", "spells_6-8": mana 200, new equipment, freed circles, 12 item copies with these spells in the book, all spells known.
void __fastcall KeyCommand_GiveMageKit(char *name, int, int, int, int, int, int, int, int, int)
{
    Slot_5F4480 npc, a, c;
    int n = 1;
    Ent_5F4480 *ent = g_Npc_5F4480->GetAI(0);
    Pnl_5F4480 *pnl = g_ObjMgr_5F4480->GetRoot()->md8;
    char c1, c2;
    int x;
    if (!ent->vf200()) {
        npc = g_Av_5F4480->Avatar_GetObject();
        V3_5F4480 pos;
        pos = npc.obj()->GetPosition();
        pos.z = 30000;
        npc.obj()->GetNpcRecord()->mana.setBase(200);
        npc.obj()->GetNpcRecord()->mana.setBase(200);
        unsigned short m = npc.obj()->GetNpcRecord()->mana.base;
        npc.obj()->GetNpcRecord()->mana.setCur(m);
        npc.obj()->GetNpcRecord()->SetMaxHealth(200);
        a = npc.obj()->FirstChild();
        while (a.live()) {
            c = a;
            a = a.obj()->NextSibling();
            c = c.obj()->RemoveFromContainer(1, 1);
            if (c.live()) Object_DeleteFromMap_4C4DE0(c.id(), 0);
        }
        Book_5F4480 *book = pnl->GetElement(9);
        book->vf6c();
        Avatar_WearArmorSet_5B7220_3(10);
        a = Object_CreateAt_413810(0x412, pos, 2);
        ent->vf1d8(&a, &c, &c, &c1);
        a = Object_CreateAt_413810(0x2f3, pos, 2);
        ent->vf1d8(&a, &c, &c, &c1);
        a = Object_CreateAt_413810(0x31f, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x135c, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x14a8, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x14ab, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x134a, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x155c, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x1560, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x1578, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x1584, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt_413810(0x1595, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        g_Flags_5F4480->Set_6159F0(0x2, 1);
        g_Flags_5F4480->Set_6159F0(0x31, 1);
        g_Flags_5F4480->Set_6159F0(0x75, 1);
        g_Flags_5F4480->Set_6159F0(0x7b, 1);
        g_Flags_5F4480->Set_6159F0(0xa4, 1);
        g_Flags_5F4480->Set_6159F0(0xde, 1);
        g_Flags_5F4480->Set_6159F0(0xec, 1);
        g_Flags_5F4480->Set_6159F0(0xf9, 1);
        if (f711c10_5F4480(name, s_spells02_5F4480) == 0) {
            int t[12] = { 1, 2, 3, 4, 5, 0x12, 7, 8, 9, 10, 11, 12 };
            for (int j = 0; j < 12; j++) {
                a = Object_CreateAt_413810(0x1593, pos, 2);
                a.snd(0x14, t[j] << 16);
                book->vf7c(&a, &c2, &x, n++, 1, 1);
            }
        }
        if (f711c10_5F4480(name, s_spells35_5F4480) == 0) {
            int t[12] = { 0x11, 6, 0xf, 0x10, 0x1d, 0xe, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18 };
            for (int j = 0; j < 12; j++) {
                a = Object_CreateAt_413810(0x1593, pos, 2);
                a.snd(0x14, t[j] << 16);
                book->vf7c(&a, &c2, &x, n++, 1, 1);
            }
        }
        if (f711c10_5F4480(name, s_spells68_5F4480) == 0) {
            int t[12] = { 0xd, 0x1a, 0x1b, 0x1c, 0x19, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24 };
            for (int j = 0; j < 12; j++) {
                a = Object_CreateAt_413810(0x1593, pos, 2);
                a.snd(0x14, t[j] << 16);
                book->vf7c(&a, &c2, &x, n++, 1, 1);
            }
        }
        Npc_5F4480 *r = npc.obj()->GetNpcRecord();
        r->b25 = 8;
        int i;
        for (i = 0; i < 0x2f; i++) r->LearnSpell(i);
        for (i = 0; i < 11; i++) {
            if (i != 2) {
                pnl->EnableElement(i, 1);
                pnl->ShowElement(i, 1);
            }
        }
        pnl->SetState(0);
        book->vf6c();
    }
}
