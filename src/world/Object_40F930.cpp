/* Pk_O10i */
#include "world/Object_408090.h"
#include "activity/HighwayManager_4B4BA0.h"
#include "world/Object_4B6F70.h"
#include "world/Object_410090.h"
#include "world/Object_40F930.h"
// ---- 4B5570
inline void wrap_AP(float &d) {
    while (d >= 3.14159274f) d -= 6.28318548f;
    while (d < -3.14159274f) d -= -6.28318548f;
}
// 4B5570 Npc_PaceForward: Turns an NPC to a yaw and then queues steps forward; returns 0 while it goes on, 1 when blocked, 2 without a loaded body.
int __fastcall Npc_PaceForward(int id, float a) {
    Obj4_AP *o = g_ents_AP[id + 1];
    if (o == 0) return 2;
    if (!(o->b14 & 0x10)) return 2;
    Ent_AP *e = o->GetActorControl();
    Npc_AP *n = &g_Npc_AP[id];
    unsigned fl = n->fl48;
    if (fl & 0x2000000) {
        n->fl48 = fl & 0xfdffffff;
        e->me8->v138(0);
        return 1;
    }
    float h = e->me8->vD0();
    float d = e->me8->vCC() - h;
    wrap_AP(d);
    if (d > 0.09f || d < -0.09f) {
        e->me8->v90(a, -1, 0);
        return 0;
    }
    d = e->me8->vCC() - a;
    wrap_AP(d);
    if (d > 0.09f || d < -0.09f) {
        e->me8->v90(a, -1, 0);
        return 0;
    }
    e->me8->v114(8, id, 0);
    e->me8->v60(-1, 0);
    return 0;
}

// ---- 4B5730
// 4B5730 HighwayManager::HighwayManager: Constructor: loads the highway network (points and highways) from highway.dat; no moving NPCs.
Highway_4B5730::Highway_4B5730() {
    nNodes = 0;
    nRoads = 0;
    nodes = 0;
    roads = 0;
    g_gm_4B5730 = this;
    char path[256];
    strcpy(path, Path_Build_5DFEC0_4(g_res_4B5730, g_sound_4B5730, g_hwname_4B5730, 0));
    if (File_Exists_5DEB20_3(path)) {
        Strm_4B5730 f;
        if (f.Open(path, 0xc0000000, 0, 4, 0x80)) {
            f.Read(&nNodes, 4, -1);
            f.Read(&nRoads, 4, -1);
            nodes = (HwNode_4B5730 *)F7108f0_4B5730(nNodes * 12);
            f.Read(nodes, nNodes * 12, -1);
            unsigned sz;
            f.Read(&sz, 4, -1);
            HwRoadSrc_4B5730 *src = (HwRoadSrc_4B5730 *)F7108f0_4B5730(sz);
            f.Read(src, sz, -1);
            f.Close();
            roads = (HwRoad_4B5730 *)F7108f0_4B5730(nRoads * 14);
            HwRoad_4B5730 *d = roads;
            HwRoadSrc_4B5730 *s = src;
            for (int i = 0; i < nRoads; i++, d++) {
                d->a = s->a;
                d->b = s->b;
                d->len = s->len;
                d->n = s->n;
                d->pts = (unsigned short *)F7108f0_4B5730(d->n * 2);
                unsigned short *q = (unsigned short *)(s + 1);
 memcpy(d->pts, q, d->n * 2);
 s = (HwRoadSrc_4B5730 *)(q + d->n);
            }
            F7108e0_4B5730(src);
        } else Debug_Print_556480_5(g_sErrHw_4B5730);
        nEnts = 0;
        mv = 0;
    }
}

// ---- 4B6F70
// 4B6F70 SightFlashList::Update: Every 100 ms checks if the Avatar can see each object; one that comes into view gets a flash object (type 0x147C) that shrinks to nothing in 1.5 s and plays the sound "Attack".
void Marks_O10iB::Update_4B6F70()
{
    if (head) {
        m4 += g_dt_O10iB;
        m8 += g_dt_O10iB;
        if (m4 >= 100) {
            unsigned step = (unsigned)(m4 * 0.01f) * 100;
            m4 -= step;
            Mark_O10iB *prev = 0;
            Mark_O10iB *cur = head;
            while (cur) {
                Mark_O10iB *next = cur->next;
                int del = 0;
                if (!cur->m0.live() || !cur->m0.getprop(0x53) || (!(cur->m0.obj()->f14 & 0x40000) && !(cur->m0.obj()->f14 & 0x10))) del = 1;
                if (del) {
                    if (prev == 0) head = next;
                    else prev->next = next;
                    delete cur;
                    cur = next;
                    continue;
                }
                if (cur->m14 != 0) {
                    if (cur->m14 > step) cur->m14 -= step;
                    else cur->m14 = 0;
                }
                if (cur->m18 < step) {
                    cur->m18 = 1000;
                    int k = cur->m0.obj()->IsOnScreen();
                    if (k == 0) cur->m1c = 0;
                    else {
                        Obj_O10iB *av = g_Av_O10iB->Avatar_GetObject();
                        Obj_O10iB *ign[3];
                        ign[0] = av;
                        ign[1] = g_Recs_O10iB[cur->m0.v].id;
                        ign[2] = 0;
                        V3_O10iB a;
                        if (cur->m0.obj()->f14 & 0x10) a = cur->m0.obj()->GetWorldCenter();
                        else a = cur->m0.obj()->GetPosition();
                        V3_O10iB b = av->GetBodyCenter();
                        if (Map_IsLineClear(&a, &b, ign, 0) == 0) cur->m1c = 0;
                        else cur->m1c = 1;
                    }
                } else cur->m18 -= step;
                if (cur->m1c == 0) {
                    cur->m8 = 1;
                    cur->mc = 1500;
                    if (cur->m4.live()) cur->m4.Destroy();
                } else {
                    if (cur->m8 && !cur->m4.live()) {
                        cur->m8 = 0;
                        V3_O10iB p(cur->m0.obj()->GetPosition());
                        V3_O10iB sc(20.0f, 20.0f, 20.0f);
                        cur->m10 = 20.0f;
                        if (cur->m0.obj()->f14 & 0x10) {
                            Npc_O10iB *n = cur->m0.obj()->GetAppearance();
                            p = *n->GetWorldCenter();
                            float r = n->fdc * 0.6666667f;
                            sc.Set(r, r, r);
                            cur->m10 = r;
                        }
                        P3_O10iB ip(p);
                        cur->m4 = Object_CreateAt(0x147c, ip, 0);
                        if (cur->m4.live()) {
                            cur->m4.obj()->SetScale(sc, 1);
                            cur->m4.obj()->PlaySoundByName(g_sAttack_O10iB, g_sAppear_O10iB, 0);
                        }
                    }
                    if (cur->m4.live()) {
                        if (step > cur->mc) {
                            cur->mc = 0;
                            cur->m4.Destroy();
                        } else {
                            cur->mc -= step;
                            float t = cur->mc * 0.00066666666f;
                            float s = (t * t) * cur->m10;
                            V3_O10iB v(s, s, s);
                            cur->m4.obj()->SetScale(v, 1);
                        }
                    }
                }
                prev = cur;
                cur = next;
            }
        }
    }
}

// ---- 410090
// 410090 Anim_SelectByHeight: Chooses one of six animations by the height of a point compared with the body of the NPC.
int __fastcall Anim_SelectByHeight(Tbl_O10iD *tab, Slot_O10iD s, Vec_O10iD v)
{
    float r = s.obj()->GetAppearance()->mc8;
    float a0 = r * 0.1f;
    float a1 = r * 0.2f;
    float a2 = r * 0.4f;
    float a3 = r * 0.6f;
    float a4 = r * 0.8f;
    float a5 = r * 0.95f;
    float t[6];
    t[0] = a0;
    t[1] = a1;
    t[2] = a2;
    t[3] = a3;
    t[4] = a4;
    t[5] = a5;
    s.AssertValid();
    int k = 6;
    for (int i = 0; i < 6; i++) {
        if (v.z - (float)g_Recs_O10iD[s.v].id->m8 < t[i]) {
            k = i;
            break;
        }
    }
    return tab->e[k].b;
}

// ---- 40F930
// 40F930 Object_FindNearestOfType: Finds the nearest (or a random) object of one type in a box around a point; flags choose the filters.
Obj_O10iC *__fastcall Object_FindNearestOfType(P_O10iC pt, int id, int range, int dz, int flags, Obj_O10iC *excl, unsigned who)
{
    Obj_O10iC *list[0x200];
    Iter_O10iC it;
    int n = it.CollectOfTypeNear(list, 0x1ff, &pt, range, id, 3);
    if (flags & 1) n = ObjectArray_RemoveConcealed(list, n);
    if (flags & 2) n = ObjectArray_RemoveDeleted(list, n);
    list[n] = 0;
    Obj_O10iC *best = 0;
    int bd = 0x7fffffff;
    for (int k = 0; k < n; k++) {
        P_O10iC p = list[k]->GetPosition();
        int rej = 0;
        int d = pt.z - p.z;
        unsigned f = list[k]->f14;
        if (d > dz || d < -dz) rej = 1;
        if (f & 0x40000) {
            if (!Map_IsRegionLoaded_4B2100_2(p.x, p.y)) rej = 1;
        } else if (f & 0x10) {
            if (list[k] == excl) rej = 1;
            else if (flags & 0x10) {
                if (f & 0x4000) rej = 1;
            } else if (flags & 0x20) {
                if (!(f & 2)) rej = 1;
            } else if (flags & 0x40) {
                if (list[k]->id >= 0x200) rej = 1;
            }
        } else rej = 1;
        if (!rej) {
            if (flags & 8) {
                Obj_O10iC *ign[2];
                ign[0] = list[k];
                ign[1] = 0;
                P_O10iC p1 = p;
                if (list[k]->id < 0x200) p1.z = (short)list[k]->GetBodyCenter().z;
                unsigned ids[2];
                ids[0] = who;
                ids[1] = 0;
                V3_O10iC va(pt);
                V3_O10iC vb(p1);
                if (!Map_IsLineClear_40F850(&va, &vb, ign, ids)) rej = 1;
            }
        }
        if (rej) {
            n--;
            list[k] = list[n];
            k--;
        } else {
            int dx = pt.x - p.x;
            int dy = pt.y - p.y;
            int d2 = dx * dx + dy * dy;
            if (d2 < bd) {
                bd = d2;
                best = list[k];
            }
        }
    }
    if (flags & 4) {
        if (n == 0) return 0;
        return list[Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46(n)];
    }
    return best;
}

// ---- 40FBB0
// 40FBB0 Object_FindNearestByLink: Finds the nearest object of a type that has a given link number.
Obj_O10iC *__fastcall Object_FindNearestByLink(P_O10iC pt, int range, int id, int dz, int flags, Obj_O10iC *excl, unsigned who)
{
    Obj_O10iC *list[0x40];
    Iter_O10iC it;
    int n = it.CollectByLinkNear(list, 0x3f, &pt, id, range);
    if (flags & 1) n = ObjectArray_RemoveConcealed(list, n);
    if (flags & 2) n = ObjectArray_RemoveDeleted(list, n);
    list[n] = 0;
    Obj_O10iC *best = 0;
    int bd = 0x7fffffff;
    for (int k = 0; k < n; k++) {
        P_O10iC p = list[k]->GetPosition();
        int rej = 0;
        int d = pt.z - p.z;
        unsigned f = list[k]->f14;
        if (d > dz || d < -dz) rej = 1;
        if (f & 0x40000) {
            if (!Map_IsRegionLoaded_4B2100_2(p.x, p.y)) rej = 1;
        } else if (f & 0x10) {
            if (list[k] == excl) rej = 1;
            else if (flags & 0x10) {
                if (f & 0x4000) rej = 1;
            } else if (flags & 0x20) {
                if (!(f & 2)) rej = 1;
            } else if (flags & 0x40) {
                if (list[k]->id >= 0x200) rej = 1;
            }
        } else rej = 1;
        if (!rej) {
            if (flags & 8) {
                Obj_O10iC *ign[2];
                ign[0] = list[k];
                ign[1] = 0;
                P_O10iC p1 = p;
                if (list[k]->id < 0x200) p1.z = (short)list[k]->GetBodyCenter().z;
                unsigned ids[2];
                ids[0] = who;
                ids[1] = 0;
                V3_O10iC va(pt);
                V3_O10iC vb(p1);
                if (!Map_IsLineClear_40F850(&va, &vb, ign, ids)) rej = 1;
            }
        }
        if (rej) {
            n--;
            list[k] = list[n];
            k--;
        } else {
            int dx = pt.x - p.x;
            int dy = pt.y - p.y;
            int d2 = dx * dx + dy * dy;
            if (d2 < bd) {
                bd = d2;
                best = list[k];
            }
        }
    }
    return best;
}

// ---- 410800
// 410800 Object_FindNearestOfTypeByLink: Finds the nearest object of a type with a link number and the search flags.
Obj_O10iC *__fastcall Object_FindNearestOfTypeByLink(P_O10iC pt, int type, int range, int id, int dz, int flags, Obj_O10iC *excl, unsigned who)
{
    Obj_O10iC *list[0x40];
    Iter_O10iC it;
    int n = it.CollectByLinkNear(list, 0x3f, &pt, id, range);
    if (flags & 1) n = ObjectArray_RemoveConcealed(list, n);
    if (flags & 2) n = ObjectArray_RemoveDeleted(list, n);
    list[n] = 0;
    Obj_O10iC *best = 0;
    int bd = 0x7fffffff;
    for (int k = 0; k < n; k++) {
        P_O10iC p = list[k]->GetPosition();
        int d = pt.z - p.z;
        unsigned f = list[k]->f14;
        int rej = 0;
        if (list[k]->id != type) rej = 1;
        else if (d > dz) rej = 1;
        else if (d < -dz) rej = 1;
        if (f & 0x40000) {
            if (!Map_IsRegionLoaded_4B2100_2(p.x, p.y)) rej = 1;
        } else if (f & 0x10) {
            if (list[k] == excl) rej = 1;
            else if (flags & 0x10) {
                if (f & 0x4000) rej = 1;
            } else if (flags & 0x20) {
                if (!(f & 2)) rej = 1;
            } else if (flags & 0x40) {
                if (list[k]->id >= 0x200) rej = 1;
            }
        } else rej = 1;
        if (!rej) {
            if (flags & 8) {
                Obj_O10iC *ign[2];
                ign[0] = list[k];
                ign[1] = 0;
                P_O10iC p1 = p;
                if (list[k]->id < 0x200) p1.z = (short)list[k]->GetBodyCenter().z;
                unsigned ids[2];
                ids[0] = who;
                ids[1] = 0;
                V3_O10iC va(pt);
                V3_O10iC vb(p1);
                if (!Map_IsLineClear_40F850(&va, &vb, ign, ids)) rej = 1;
            }
        }
        if (rej) {
            n--;
            list[k] = list[n];
            k--;
        } else {
            int dx = pt.x - p.x;
            int dy = pt.y - p.y;
            int d2 = dx * dx + dy * dy;
            if (d2 < bd) {
                bd = d2;
                best = list[k];
            }
        }
    }
    return best;
}

