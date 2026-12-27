#include "actor/Npc_40FE60.h"
#include "actor/Npc_4B3BD0.h"
#include "actor/Npc_4E9BA0.h"
#include "actor/NpcRecord_4EFAB0.h"
#include "actor/NpcObjectTable_4F32A0.h"

// ---- 4110C0_b ----
// 4110C0 Anim_GetBodyPartMask: Returns which parts of the body an animation uses (table of 114; bit 1 = legs).
void __fastcall Anim_GetBodyPartMask(int id, unsigned *out)
{
    *out = 0;
    int n = g_EvCnt_4110C0;
    for (int i = 0; i < n; i++) {
        if (id == g_EvTab_4110C0[i].key) {
            *out = g_EvTab_4110C0[i].val;
            return;
        }
    }
}
// ---- 413810 ----
// 413810 Object_CreateAt: Creates an object of a type at a point and returns its handle.
Ret_413810 __fastcall Object_CreateAt(unsigned short id, const P3_413810 &p, int x)
{
    return Item_CreateAt(id, g_Recs16_413810[id].w6, &p, &g_Ident_413810, x);
}
// ---- 413D70 ----
// 413D70 Armor_GetMaxDefense: Returns the sum of the best maximum defense of every slot.
int __cdecl Armor_GetMaxDefense(void)
{
    int slot[6];
    Arm_413D70 cur;
    int i, j;
    memset(slot, 0, sizeof(slot));
    for (int *p = &g_Arm_413D70[0].f4; (int)p < (int)&g_Arm_413D70[72].f4; p += 4) {
        int t = *p;
        int best = slot[t];
        for (j = 0; j < 72; j++) {
            if (g_Arm_413D70[j].f4 == t && g_Arm_413D70[j].f8 == best) {
                cur = g_Arm_413D70[j];
                break;
            }
        }
        if (((unsigned char *)p)[9] >= cur.f12[1])
            slot[t] = p[1];
    }
    int sum = 0;
    for (i = 0; i < 6; i++) {
        int best = slot[i];
        for (j = 0; j < 72; j++) {
            if (g_Arm_413D70[j].f4 == i && g_Arm_413D70[j].f8 == best) {
                cur = g_Arm_413D70[j];
                break;
            }
        }
        sum += cur.f12[1];
    }
    return sum;
}
// ---- 40FE60 ----
// 40FE60 Object_FindNearestOfTypeFrom: Object_FindNearestOfType around the position of an object.
int __fastcall Object_FindNearestOfTypeFrom(Obj_40FE60 *o, int a2, int p3, int p4, int p5, int p6)
{
    P_40FE60 s;
    F3_40FE60 v;
    o->GetPosition(&s);
    o->GetBodyCenter(&v);
    s.z = (short)v.z;
    return Object_FindNearestOfType(s, a2, p3, p4, p5, p6, o->id);
}
// ---- 410340 ----
// 410340 Map_GetDistance: Returns the distance of two points on the wrapped map.
float __stdcall Map_GetDistance(P_410340 a, P_410340 b)
{
    V3_410340 ta, tb;
    R3_410340 r;
    ta.Vector3(a);
    tb.Vector3(b);
    g_gmgr_410340->map->GetShortestVector(&r, &tb, &ta);
    return r.GetLength();
}
// ---- 4102C0 ----
// 4102C0 Anim_GetPutAnim: Returns the put animation for the height of an object.
int __fastcall Anim_GetPutAnim(Slot_4102C0 s, Vec_4102C0 v)
{
    return g_Tbl_780058.Anim_SelectByHeight(s, v);
}
// ---- 40FED0_final ----
// 40FED0 Object_FindRandomOfTypes: Finds the nearest object of every type in a list and returns a random one of them.
Obj_40FED0 *__fastcall Object_FindRandomOfTypes(unsigned *ids, int p2, Slot_40FED0 s, int a1, int a2, int a3)
{
    unsigned *p = ids;
    int n = 0;
    int i;
    for (i = 0; i < 64; i++, p++) {
        if (*p == 0) break;
        n++;
    }
    Slot_40FED0 slots[64];
    int cnt = 0;
    for (int j = 0; j < n; j++) {
        {
            unsigned id = ids[j];
            Obj_40FED0 *o = g_Recs_40FED0[s.v].id;
            P_40FE60 pos;
            F3_40FE60 v;
            o->GetPosition(&pos);
            o->GetBodyCenter(&v);
            pos.z = (short)v.z;
            int r = Object_FindNearestOfType_40F930(pos, id, p2, a1, a2, a3, o->id);
            if (r) {
                slots[cnt++].set(r);
            }
        }
    }
    int k = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31(cnt);
    return g_Recs_40FED0[slots[k].v].id;
}
// ---- 410390_final ----
// 410390 Npc_FindNearest: Finds the nearest NPC within 2000 units that passes the filters.
Obj_410390 *__fastcall Npc_FindNearest(P_410390 pt, int flags, int npc, int excl)
{
    Obj_410390 *list[0x200];
    F3_410390 v;
    int n = 0;
    int i;
    {
    Npc_410390 *self = &g_Npc_410390[npc];
    Obj_410390 **out = list;
    Obj_410390 **pe = &g_Ents_410390->e[0];
    Npc_410390 *pn = g_Npc_410390;
    for (i = 0; i < 0x200; i++, pe++, pn++) {
        if (i == npc || i == excl) continue;
        Obj_410390 *e = *pe;
        if (e == 0) continue;
        if (pn->f58 != self->f58) continue;
        *out = e;
        n++;
        out++;
    }
    }
    if (flags & 1) n = ObjectArray_RemoveConcealed(list, n);
    if (flags & 2) n = ObjectArray_RemoveDeleted(list, n);
    list[n] = 0;
    Obj_410390 *best = 0;
    float bd = 3.40282347e+38f;
    int k = 0;
    if (k < n) {
        Obj_410390 **q = list;
        Obj_410390 **end = &list[n];
        do {
            P_410390 p2;
            (*q)->GetPosition(&p2);
            int rej = 0;
            float d = (float)(pt.x - p2.x) * (float)(pt.x - p2.x) + (float)(pt.y - p2.y) * (float)(pt.y - p2.y);
            unsigned of = (*q)->flags;
            if (d <= 4000000.0f) {
                if (of & 0x40000) {
                    if (!Map_IsRegionLoaded(p2.x, p2.y)) rej = 1;
                } else if (of & 0x10) {
                    if (flags & 8) {
                        P_410390 p1;
                        Obj_410390 *o = *q;
                        int ign[2];
                        unsigned who[2];
                        p1.y = p2.y;
                        ign[0] = (int)o;
                        ign[1] = 0;
                        p1.x = p2.x;
                        *(int *)&p1.z = *(int *)&p2.z;
                        if (o->id < 0x200) p1.z = (short)o->GetBodyCenter(&v)->z;
                        who[0] = npc;
                        who[1] = 0;
                        V3_410390 va, vb;
                        va.Vector3(pt);
                        vb.Vector3(p1);
                        if (!Map_IsLineClear(&va, &vb, ign, who)) rej = 1;
                    }
                } else {
                    rej = 1;
                }
            } else {
                rej = 1;
            }
            if (rej) {
                n--;
                end--;
                k--;
                *q = *end;
                q--;
            } else if (d < bd) {
                bd = d;
                best = *q;
            }
            k++;
            q++;
        } while (k < n);
    }
    if (flags & 4) {
        if (n == 0) return 0;
        return list[Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32(n)];
    }
    return best;
}

struct Npc_LW { char p0[0x24]; char sex; char p25[0xc4 - 0x25]; unsigned flagsC4; int IsFreeToAct(); };
struct Obj_LW {
    char _0[10]; unsigned short w0a;
    Npc_LW *GetNpcRecord_4BF6A0();
    int IsSoundPlaying(int);
    void Play(const char *, const char *, int);
    void Npc_PlayLoiterSound();
};
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18(int);
extern int g_LW_count;
extern "C" const char sLM0[], sLM1[], sLM2[], sLF0[], sLF1[], sLF2[], sR2m[], sR3m[], sR0m[], sR2f[], sR3f[], sR0f[];
// 410630 Npc_PlayLoiterSound: Plays a random loiter sound for the sex of the NPC, with a counter that keeps the sounds rare.
void Obj_LW::Npc_PlayLoiterSound() {
#if U9_VER >= 118
    if (w0a < 0x200 && w0a != 0) {
#else
        if (w0a < 0x200) {
#endif
        if (GetNpcRecord_4BF6A0()->flagsC4 & 0x100) {
#if U9_VER >= 118
            if (GetNpcRecord_4BF6A0()->IsFreeToAct()) {
#else
                        {    // 1.07 also lets busy persons make the sounds
#endif
                if (g_LW_count >= 2) {
                    if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18(g_LW_count) != 1) {
                        g_LW_count--;
                        return;
                    }
                }
                if (IsSoundPlaying(1) == 0) {
                    g_LW_count++;
                    if (g_LW_count < 15) g_LW_count = 15;
                    int r = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18(3);
                    if (GetNpcRecord_4BF6A0()->sex == 0) {
                        switch (r) {
                        case 2: Play(sR0m, sLM2, 0); return;
                        case 1: Play(sR3m, sLM1, 0); return;
                        case 0: Play(sR2m, sLM0, 0); return;
                        }
                    } else {
                        switch (r) {
                        case 2: Play(sR0f, sLF2, 0); return;
                        case 1: Play(sR3f, sLF1, 0); return;
                        case 0: Play(sR2f, sLF0, 0); return;
                        }
                    }
                }
            }
        }
    }
}

// 4B3BD0 Npc_GetYaw: Returns the yaw of an NPC's movement controller, 0 without a body.
float __fastcall Npc_GetYaw(int i)
{
    Obj_O12c3BD0 *o = g_tbl_O12c3BD0->tbl[i];
    if (o) {
        Npc_O12c3BD0 *n = o->GetActorControl();
        if (n && n->e8)
            return (float)(n->e8->vCC() * 1.0);     // the factor keeps call + ret (no tail jump)
    }
    return 0.0f;
}

// size of an NPC from its record (percent per axis) and property 0x42
// 4E9BA0 Npc_ApplyScale: Sets the size of an NPC from its record in percent, times the object property 0x42.
void __fastcall Npc_ApplyScale(int i)
{
    V3_O12c9BA0 c;
    Npc_O12c9BA0 *r = &g_npc_O12c9BA0[i];
    c.x = (float)r->sx;
    c.y = (float)r->sy;
    c.z = (float)r->sz;
    if (c.x == 0.0f) c.x = 100.0f;
    if (c.y == 0.0f) c.y = 100.0f;
    if (c.z == 0.0f) c.z = 100.0f;
    c.x *= 0.01f;
    c.y *= 0.01f;
    c.z *= 0.01f;
    Slot_O12c9BA0 s;
    s.set(Npc_GetObject_4F1DE0_4(i));
    unsigned p = s.prop(0x42);
    if (p != 100 && p != 0)
        c *= (float)p * 0.01f;
    s.obj()->SetScale(c, 1);
    Npc_O12c9BA0 *n = s.obj()->GetActorControl();
    if (n && n->e8)
        n->e8->vB4(c.x);
}

// 4F1DE0 Npc_GetObject: Returns the object of an NPC by its number.
void *__fastcall Npc_GetObject(int i) { return ((NpcRec_4F1D90 *)g_NpcTable_4F1D90 + i)->ent(); }

// 4F34E0 Npc_AttachAllEquipModels: After loading: hangs the equipment on all NPCs of the present map, except NPC 0xD7.
void Npc_AttachAllEquipModels()
{
    for (int i = 0; i < 0x200; i++) {
        if (i != 0xd7) {
            NpcRec_O10g *r = &g_Npc_O10g[i];
            unsigned short k = r->idx();
            Obj_O10g *e = g_Own_O10g->ent[k];
            if (e == 0) {
                if (r->handle) e = (Obj_O10g *)(g_Store_O10g->xd0->x34 + r->handle);
                else e = 0;
            }
            if (e && (e->b14 & 0x10) && r->f58 == g_Av_O10g->fcc->f20) {
                for (int j = 0; j < 7; j++) r->AttachEquipModel(j, 0);
            }
        }
    }
}
