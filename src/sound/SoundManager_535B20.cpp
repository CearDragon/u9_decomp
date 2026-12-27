#include "sound/SoundManager_535B20.h"
#include "sound/SoundManager_536610.h"
#include "sound/SoundManager_536C00.h"

extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
int __cdecl sprintf_535B20(char *, const char *, ...);          // 0x711450
void *__cdecl operator new(unsigned);
struct Pt_535B20 { int x, y; short z; };
struct V3_535B20 {
    float x, y, z;
    V3_535B20() {}
    V3_535B20(int, int, int);                                   // 0x5B35D0
    V3_535B20 &operator=(const V3_535B20 &);                    // 0x5B37D0
    V3_535B20 RotatedBy(const struct Quat_535B20 &);                  // 0x5B4130
};
struct Quat_535B20 {
    float w; V3_535B20 v;
    Quat_535B20();                                              // 0x4FF5C0
    Quat_535B20(const Quat_535B20 &);
    Quat_535B20 &operator=(const Quat_535B20 &o) { w = o.w; v = o.v; return *this; }
};
struct Def_535B20 { char p0[10]; unsigned short id; };
struct Obj_535B20 { char p0[10]; unsigned short w0a; Pt_535B20 GetPosition(); Quat_535B20 ori(); };   // 0x4BE730, 0x4BECE0
struct Rec_535B20 { int a, b; Obj_535B20 *obj; };
extern Rec_535B20 *g_Recs_535B20;
struct SlotA_535B20 {
    int v;
    void AssertValid();                                               // 0x4C4E30
    Obj_535B20 *get() { AssertValid(); return g_Recs_535B20[v].obj; }
};
struct Info_535B20 { int a; char name[0x28]; unsigned freq; int m30; unsigned char b34, b35; char p36[6]; };
struct TblA_535B20 { void GetRecord(Info_535B20 *); };               // 0x5320D0
struct Name_535B20 { int a; char name[0x38]; };
struct RdA_535B20 { int name(int, Name_535B20 *); };            // 0x52FE90
struct Txt_535B20 { int GetNameLength(unsigned short); void ReadName(unsigned short, char *); };   // 0x553710, 0x553770
extern Txt_535B20 *g_ae7c84_535B20;
struct SrcA_535B20 { int Create_532970(int, int, char, VF_535B20, VI_535B20, VI_535B20, S20_535B20, char, unsigned); };   // 0x532970
struct S_535B20 { unsigned n; int m; char c; float lo, hi; };
float __cdecl F714640_535B20(void *);
extern char g_9902b8_535B20[];
extern char g_98ffc0_535B20;
extern unsigned g_74d790_535B20;
extern char s_nofree_535B20[], s_none_535B20[], s_fmt_535B20[], s_cap_535B20[];
static inline bool ok_535B20(EvtNode_535B20 *c) { return c != 0; }
static inline void stop_535B20(Snd_535B20 *t, Src_535B20 *o, int &key)
{
    o->GetDirectSoundBuffer(&key);
    for (unsigned i = 0; i < t->cnt; i++) {
        if ((int)t->arr[i].p == key) {
            t->arr[i].flag = 0;
            t->arr[i].p->v18();
            t->arr[i].p->v13(0);
            return;
        }
    }
    Debug_Print(s_nolist_535B20);
}
static inline void free_535B20(Snd_535B20 *t, int &key)
{
    for (unsigned i = 0; i < t->cnt; i++) {
        if (t->arr[i].flag == 0) { key = (int)t->arr[i].p; return; }
    }
    Debug_Print(s_nofree_535B20);
}
static inline void mark_535B20(Snd_535B20 *t, int key)
{
    for (unsigned i = 0; i < t->cnt; i++) {
        if ((int)t->arr[i].p == key) { t->arr[i].flag = 1; return; }
    }
    Debug_Print(s_nolist_535B20);
}
static inline void kill_535B20(Src_535B20 *o) { if (o) { o->~Src_535B20(); FUN_007108e0(o); } }
// 535B20 SoundManager::StartObjectSound: Takes a free buffer (stops the farthest sound if there is none) and starts one sample at an object with direction, random pitch and volume; returns 0 on success.
int Snd_535B20::StartObjectSound(EvtNode_535B20 *e, Tbl_535B20 *t, R10_535B20 *r)
{
    int key;
    V3_535B20 up(0, -1, 0);
    Quat_535B20 q;
    char flag = 1;
    if (e->own == 0) {
        unsigned n = 0;
        EvtNode_535B20 *c = 0;
        while (n < cnt) {
            if (c == 0) c = evt.head; else c = c->next;
            if (!ok_535B20(c)) break;
            if (c->own) n++;
            if (n >= cnt) {
                stop_535B20(this, c->own, key);
                if (c->b20) evt.RemoveAndDelete(c, 0);
                else {
                    kill_535B20(c->own);
                    c->own = 0;
                    c->b21 = 0;
                }
            }
        }
    } else {
        stop_535B20(this, e->own, key);
        kill_535B20(e->own);
    }
    e->own = new Src_535B20(m40, m4c);
    SlotA_535B20 *s = (SlotA_535B20 *)&e->s8;
    V3_535B20 pos;
    {
        Pt_535B20 p;
        p = s->get()->GetPosition();
        pos.x = (float)p.x; pos.y = (float)p.z; pos.z = (float)p.y;
    }
    q = s->get()->ori();
    V3_535B20 d;
    d = up.RotatedBy(q);
    V3_535B20 dir;
    dir.x = d.x; dir.y = d.z; dir.z = d.y;
    Info_535B20 in;
    ((TblA_535B20 *)t)->GetRecord(&in);
    S_535B20 k;
    k.n = in.freq;
    k.m = in.m30;
    k.lo = (float)in.b34;
    k.hi = (float)in.b35;
    k.c = r->p8[1];
    int id = r->key;
    char vol = r->p8[0];
    int sg = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26(1) == 1 ? -1 : 1;
    int pt = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26(r->b0c) * sg;
    int pi = Pitch_PercentToHertz_53B5B0_2((char)(pt + 100));
    float md = F714640_535B20(g_9902b8_535B20);
    if (k.lo < md) {
        k.lo = md;
        if (md > k.hi) k.hi = md;
    }
    if (s->get()->w0a == 0) vol -= g_98ffc0_535B20;
    if (in.freq <= g_74d790_535B20) flag = 0;
#if U9_VER >= 118
    if (pad0[3] == 0) flag = 0;
#else
    if (m107_dxVersion < 0x500 || pad0[3] == 0) flag = 0;   // no 3D sound before DirectX 5
#endif
    int h;
    int bad = g_ad1304_535B20->GetSound(id, &h);
    if (bad == 0) {
    free_535B20(this, key);
    mark_535B20(this, key);
    int res = ((SrcA_535B20 *)e->own)->Create_532970(key, h, flag, *(VF_535B20 *)&pos, *(VI_535B20 *)&dir, g_ad12e8_535B20, *(S20_535B20 *)&k, vol, pi);
    if (res == 4) {
        unsigned short ob = s->get()->w0a;
        Pt_535B20 p;
        p = s->get()->GetPosition();
        int len = g_ae7c84_535B20->GetNameLength(ob);
        char *txt = 0;
        if (len > 0) {
            txt = (char *)operator new(len);
            g_ae7c84_535B20->ReadName(ob, txt);
        }
        Name_535B20 nm;
        ((RdA_535B20 *)g_ad1304_535B20)->name(r->key, &nm);
        char buf[0x200];
        sprintf_535B20(buf, s_fmt_535B20, ob, p.x, p.y, p.z, txt ? txt : s_none_535B20, in.a, in.name, r->key, nm.name);
        MessageBoxA(0, buf, s_cap_535B20, 0x10);
    }
    return res;
    }
    kill_535B20(e->own);
    e->own = 0;
    return 1;
}

static inline bool ok_536170(EvtNode_535B20 *c) { return c != 0; }
static inline void stop_536170(Snd_535B20 *t, EvtNode_535B20 *c, int &key)
{
    c->own->GetDirectSoundBuffer(&key);
    for (unsigned i = 0; i < t->cnt; i++) {
        if ((int)t->arr[i].p == key) {
            t->arr[i].flag = 0;
            t->arr[i].p->v18();
            t->arr[i].p->v13(0);
            return;
        }
    }
    Debug_Print(s_nolist_535B20);
}
static inline int look_536170(Snd_535B20 *t, int key)
{
    for (int i = 0; i < t->tabn; i++)
        if (t->tab[i].key == key) return t->tab[i].val;
    return 0;
}
static inline void kill2_536170(EvtNode_535B20 *c) { Src_535B20 *o = c->own; if (o) { o->~Src_535B20(); FUN_007108e0(o); } c->own = 0; }
static inline void kill_536170(Src_535B20 *o) { if (o) { o->~Src_535B20(); FUN_007108e0(o); } }
static inline void killt_536170(Tbl_535B20 *o) { if (o) { o->~Tbl_535B20(); FUN_007108e0(o); } }
// 536170 SoundManager::UpdateObjectSounds: Follows the sounds of objects: chooses the next sample or a pause when one has ended, moves the others with their object, stops those outside their hours.
int Snd_535B20::UpdateObjectSounds()
{
    RemoveDeadObjectSounds();
    SortObjectSounds();
    LimitObjectSounds();
    R10_535B20 r;
    int key;
    EvtNode_535B20 *c = 0;
    EvtNode_535B20 *prev = 0;
    for (;;) {
        if (c == 0) c = evt.head; else c = c->next;
        if (!ok_536170(c)) break;
        int st;
        if (c->own) st = c->own->GetStatus_533D10();
        else {
            if (!c->b21) continue;
            st = 6;
        }
        if (st == 6) {
            if (c->b20) {
                if (c->own) stop_536170(this, c, key);
                evt.RemoveAndDelete(c, 0);
                c = prev;
            } else {
                killt_536170(c->p14);
                c->p14 = 0;
                char o19 = c->b19;
                char o18 = c->b18;
                c->b18 = b54;
                char *k = &c->b19;
                if (c->tbl->PickRandomSound(b54, k)) {
                    c->tbl->GetSound(c->b18, *k, &r);
                    int v = look_536170(this, r.key);
                    if (v) {
                        if (c->own) {
                            stop_536170(this, c, key);
                            kill_536170(c->own);
                            c->own = 0;
                        }
                        c->b21 = 0;
                        c->left = v;
                    } else if (c->own && o18 == c->b18 && o19 == *k) {
                        int s = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26(1) == 1 ? -1 : 1;
                        int q = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26(r.b0c) * s;
                        c->own->SetFrequency(Pitch_PercentToHertz_53B5B0_2((char)(q + 100)));
                        c->own->Play_5333E0(0);
                    } else if (StartObjectSound(c, c->tbl, &r) == 0) {
                        R28_535B20 r2;
                        c->tbl->GetCategoryRecord(b54, &r2);
                        c->own->Play_5333E0(r2.n == 1 ? true : false);
                    }
                } else {
                    if (c->own) {
                        stop_536170(this, c, key);
                        kill_536170(c->own);
                        c->own = 0;
                    }
                    c->b21 = 0;
                }
            }
        } else {
            if (c->p14) c->p14->GetSound(c->b18, c->b19, &r);
            else c->tbl->GetSound(c->b18, c->b19, &r);
            if (!g_83d3b0_535B20->rng.IsBetweenHours(r.b0a, r.b0b)) {
                stop_536170(this, c, key);
                kill2_536170(c);
                c->b21 = 0;
            } else {
                char fl;
                c->own->Is3D(&fl);
                if (fl) MoveSoundWithObject(c->own, c->s8, 0);
                else UpdateVolumeByDistance(c->own);
            }
        }
        prev = c;
    }
    return 0;
}

// 536610 SoundManager::UpdatePlacedSounds: Starts the nearest sounds at fixed places, deletes those too far down the list and sets their volume by distance.
int Snd_536610::UpdatePlacedSounds()
{
    SortPlacedSounds();
    unsigned n = 0;
    Node_536610 *a = 0;
    while (sl.Ok(a = sl.NextSibling(a))) {
        n++;
        if (a->own) {
            if (n > limit) {
                delete a->own;
                a->own = 0;
                a->b2e = 0;
            }
        } else if (n <= limit)
            a->b2e = 1;
    }
    Node_536610 *c = 0;
    while (sl.Ok(c = sl.NextSibling(c))) {
        int st;
        if (c->own)
            st = c->own->GetStatus_533D10();
        else {
            if (!c->b2e) continue;
            st = 6;
        }
        if (st == 6 && c->b2e) {
            { char &r = c->b2e; r = 0; }
            V3_536610 v;
            if (c->b2d) {
*(int *)&c->pos.x = *(int *)&pos.x;
*(int *)&c->pos.y = *(int *)&pos.y;
v.x = c->pos.x;
                v.y = c->pos.z = pos.z;
                v.z = c->pos.y;
            } else {
                v.x = c->pos.x;
                v.y = c->pos.z;
                v.z = c->pos.y;
            }
            int out = 0;
            if (g_ad1304_536610->GetSound(c->id, &out)) continue;
            c->own = new Src_536610(m40, m4c);
            if (c->own->Create_532970(0, out, 0, v, g_ad1298_536610, g_ad12e8_536610, g_74d778_536610, g_74d76c_536610, g_74d768_536610)) {
                delete c->own;
                c->own = 0;
                continue;
            }
            UpdateVolumeInRange(c->own, c->i1c, c->i20, c->i24);
            c->own->Play_5333E0(c->b2c);
        } else {
            if (c->b2d) {
                V3_536610 q;
                *(int *)&c->pos.x = *(int *)&pos.x;
                *(int *)&c->pos.y = *(int *)&pos.y;
                *(int *)&c->pos.z = *(int *)&pos.z;
                q.x = c->pos.x;
                q.y = c->pos.z;
                q.z = c->pos.y;
                c->own->SetPosition(q, 0, 0, g_74d7bc_536610);
            }
            UpdateVolumeInRange(c->own, c->i1c, c->i20, c->i24);
        }
    }
    return 0;
}

static inline bool ok_5368E0(Nd_535B20 *c) { return c != 0; }
// 5368E0 SoundManager::UpdateSpeech: Removes finished speech and moves the rest with the speaker.
int Snd_535B20::UpdateSpeech() {
    char flag;
    Nd_535B20 *c = 0;
    Nd_535B20 *prev = 0;
    for (;;) {
        if (c == 0) c = l8c.head; else c = c->next;
        if (!ok_5368E0(c)) break;
        if (c->item->GetStatus_533D10() == 6) {
            l8c.RemoveAndDelete(c, 0);
            c = prev;
        } else {
            c->item->Is3D(&flag);
            if (flag) {
                MoveSoundWithObject(c->item, c->s14, 1);
            } else {
                c->item->UpdateStream();
            }
            prev = c;
        }
    }
    return 0;
}
static inline bool ok_536BA0(Nd_535B20 *c) { return c != 0; }
// 536BA0 SoundManager::UpdateInterfaceSounds: Removes finished interface sounds and feeds the streams of the others. No caller, inlined in Update.
int Snd_535B20::UpdateInterfaceSounds() {
    Nd_535B20 *c = 0;
    Nd_535B20 *prev = 0;
    for (;;) {
        if (c == 0) c = la4.head; else c = c->next;
        if (!ok_536BA0(c)) break;
        if (c->item->GetStatus_533D10() == 6) {
            la4.RemoveAndDelete(c, 0);
            c = prev;
        } else {
            c->item->UpdateStream();
            prev = c;
        }
    }
    return 0;
}

static inline bool ok(Dev48_536C00 *p) { return p != 0; }
static inline bool okn(EvNode_537670 *c) { return c != 0; }
// 536C00 SoundManager::UpdateListener: Puts the listener at the Avatar's head or the camera and changes ambience and EAX environment when the space (room) has changed; returns 1 on error.
int Snd_536C00::UpdateListener() {
    Q_537010 qv;
    if (g_850220_536C00 == 0) return 0;
    Obj_536C00 *ob = Npc_GetObject(0);
    Pi_537010 cur;
    if (c4 == 0 && c5 == 0) {
        if (!(ob->flags & 0x10)) return 0;
        Pi_537010 tmp;
        
        cur = *(ob->GetPosition_4BE730(&tmp));
        cur.z += (short)ftoi_536C00(ob->GetAppearance()->h);
    } else {
        cur.Set(&g_mgr_536C00->cam->vc4);
    }
    {
        Pi_537010 b;
        if (inited && (b.asg(&pos), cur.x == b.x) && cur.y == b.y && cur.z == b.z) goto tail;
    }
    {
        P3_537010 fv;
        fv.x = (float)cur.x * 0.015625f;
        fv.y = (float)cur.y * 0.015625f;
        fv.z = (float)(int)cur.z * 0.015625f;
        if (dev->q14(fv.x, fv.z, fv.y, 1) < 0) return 1;
        pos.AssignFromPoint((V3_536C00 *)&cur);
        int id2;
        if (c4 == 0 && c5 == 0) id2 = ob->GetAppearance()->f1c;
        else id2 = g_tab_536C00->f10020;
        if (id2 != prevId) {
            int nv = -1;
            if (id2 > -1) {
                Rec28_536C00 *r = g_tab_536C00->rec[id2];
                if (SpaceSound_HasEnvironment(r->v)) nv = SpaceSound_GetEnvironment(r->v);
                if (SpaceSound_HasAmbience(r->v)) {
                    int x = SpaceSound_GetAmbience(r->v);
                    if (x != p34) {
                        int *po = &id;
                        if (id != 9999 && on) {
                            EvNode_537670 *n = 0;
                            for (;;) {
                                if (n == 0) n = sl.head; else n = n->next;
                                if (okn(n)) { if (n->a8 == id) break; } else { n = 0; break; }
                            }
                            if (n != 0) sl.RemoveAndDelete(n, 0);
                        }
                        P3_537010 t = fv;
                        PlayTemplateAt(x, c56, *(V3_536C00 *)&t, po, 1, 0, 0x898, 100);
                    }
                }
            
            } else {
                if (id != 9999) {
                    if (on) {
                        EvNode_537670 *n = 0;
                        for (;;) {
                            if (n == 0) n = sl.head; else n = n->next;
                            if (okn(n)) { if (n->a8 == id) break; } else { n = 0; break; }
                        }
                        if (n != 0) sl.RemoveAndDelete(n, 0);
                    }
                    id = 9999;
                }
            }
            if (prevId == -2 || nv != curVal) {
                curVal = nv;
                if (ok(obj48)) {
                    if (nv == -1) SetEnvironment(p3c);
                    else {
                        B50_536C00 buf;
                        if (g_rd_536C00->ReadRecord(nv, &buf) == 0) {
                            B50_536C00 cp = buf;
                            if (ok(obj48)) obj48->v4(g_guid_536C00, 0, 0, 0, &cp, 0x10);
                        }
                    }
                }
            }
            prevId = id2;
        }
    }
tail:
    float *pq = &g_mgr_536C00->cam->w;
    qv.w = pq[0];
    qv.v = *(V3_536C00 *)(pq + 1);
    if (!(inited && q.EqualsRounded((Q_537010&)qv))) {
        P3_537010 fv;
        ((V3_536C00 *)&fv)->Set(0.0f, 0.0f, 1.0f);
        *(V3_536C00 *)&fv = ((V3_536C00 *)&fv)->RotatedBy(&qv);
        V3_536C00 w;
        w = g_mgr_536C00->cam->vb8;
        if (dev->q13(w.x, w.z, w.y, fv.x, fv.z, fv.y, 1) < 0) return 1;
        q.w = qv.w;
        q.v = qv.v;
    }
    if (!inited) inited = 1;
    return 0;
}
