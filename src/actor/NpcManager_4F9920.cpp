#include "actor/NpcManager_4F8D10.h"
#include "actor/NpcManager_4F82F0.h"
#include "io/ConfigItem_4FA9F0.h"

// 4F9920 NpcManager::UpdatePoison: Takes one hit point every 8 seconds from a poisoned NPC until the poison is used up.
void __stdcall UpdatePoison(Ent_4F8D10 *p) {
    unsigned short lim = p->h->w34;
    if (p->hp > lim) p->hp = lim;
    if (p->hp && !g_game_4F8D10->ctl->w1c) {
        p->timer -= g_tick_4F8D10;
        if (p->timer <= 0) {
            char buf[12];
            p->h->dmg(1, buf, 0, 0x100, -1);
            p->hp--;
            p->timer += 8000;
        }
        if (p->hp <= 0) {
            p->h->flags48 &= ~2;
            p->hp = 0;
            p->timer = 0;
        }
    }
}

// 4F99E0 NpcManager::CharmNpc: Puts an NPC on the side of its charmer and remembers the old side; the Guardian is immune.
void Mgr_4F82F0::CharmNpc(Ent_4F82F0 *a, Ent_4F82F0 *b) {
#if U9_VER >= 118
    if (b->wa != 0xa0) {
#else
        {    // 1.07: the Guardian is not immune
#endif
        Ent_4F82F0 *t = e[b->wa];
        if (t) {
            t->f13c = t->f139;
            t->f13e = t->f13a;
            t->f139 = 2;
            t->f13a = a->wa;
            t->h->f48 |= 0x1000;
            t->f140 = a->wa;
        }
    }
}
// 4F9B90 AI_ShouldKeepApproachingCallback: Asks the AI of the walking NPC whether it should go on to its target; 1 if there is no AI.
int Ent_4F82F0::AI_ShouldKeepApproachingCallback() {
    Ent_4F82F0 *a = fd8 >= 0 ? g_Npc_4F82F0[fd8] : 0;
    Ent_4F82F0 *b = fdc >= 0 ? g_Npc_4F82F0[fdc] : 0;
    if (!a) return 1;
    return a->vd8(b);
}

// 4FA9F0 NpcManager::UpdateCombatMusic: Finds the most dangerous enemy near the Avatar and starts, changes or fades the combat music.
void Mgr_4FA9F0::UpdateCombatMusic()
{
    unsigned long tick = GetTickCount();
    Owner_4FA9F0 *o = owner;
    int res = 0;
    int count = 0;
    if (o) {
        count = o->count;
        if (count) {
            int level = 0;
            int i = 0;
            if (count > 0) {
                do {
                    int ix = o->idx[i];
                    Ent_4FA9F0 *e;
                    if (ix >= 0) e = ((Ent_4FA9F0 **)this)[ix]; else e = 0;
                    int kind = e->kind->kind;
                    e->slot.AssertValid();
                    unsigned short sh = g_Recs[e->slot.v].p->sh;
                    float d = o->vf084(sh, 0, 0);
                    if (e && e->on && d <= 750.0f) {
                        switch (kind) {
                        case 0x24: case 0x25: case 0x26: case 0x27: case 0x28: case 0x2a:
                        case 0x31: case 0x3e: case 0x3f:
                            level = 2; break;
                        case 1: case 3: case 0xe: case 0xf: case 0x11: case 0x14: case 0x17:
                        case 0x19: case 0x20: case 0x34: case 0x37:
                            level = 1; break;
                        case 9: case 10:
                            level = 3; break;
                        }
                        if (sh == 0x9a) level = 3;
                        unsigned fl = e->kind->flags;
                        if (fl & 0x200) level = 4;
                        if (fl & 0x10) level = 5;
                        if (kind == 0x38) level = 6;
                        if (level >= res) res = level;
                    }
                    i++;
                } while (i < count);
            }
        }
    }
    if (res != s1014) {
        if (res == 0) {
            if (count != 0) {
                int t = s101c;
                if (t == 0) {
                    s101c = 7000;
                    s1020 = tick;
                    return;
                }
                if (t > 0) {
                    s101c -= tick - s1020;
                    s1020 = tick;
                    return;
                }
                g_SoundManager_00AD1324->StopMusic(s1018, 3000);
                s1014 = 0;
                s101c = 0;
                return;
            }
            g_SoundManager_00AD1324->StopMusic(s1018, 3000);
            s1014 = 0;
            return;
        }
        if (s1014)
            g_SoundManager_00AD1324->StopMusic(s1018, 3000);
        s1018--;
        g_SoundManager_00AD1324->StartMusic(s1018, 0, g_tab_78B3F4[res].p, 3000);
        s1014 = res;
    }
}
