#include "sound/SoundManager_536C00.h"
#include "sound/SoundManager_5376E0.h"

// ---- 53B5F0
// 53B5F0 LinkedNodes_FreeAll: Frees all nodes of a simple linked list whose first field is the next pointer. No caller found.
void LHold_53B5F0::clearAll() {
    while (head) {
        LNode_53B5F0 *nx = *(LNode_53B5F0**)head;
        FUN_007108e0(head);
        head = nx;
    }
}

// ---- 5374C0
static inline bool ok_5374C0(EvNode_537670 *c) { return c != 0; }
// 5374C0 SoundManager::SortPlacedSounds: Computes the distances of the placed sounds and moves the near ones to the front.
void Snd_536C00::sortDist() {
    V3_536C00 o;
    o = pos;
    EvNode_537670 *c = 0;
    for (;;) {
        if (c == 0) c = sl.head; else c = c->next;
        if (!ok_5374C0(c)) break;
        V3_536C00 u;
        u = c->pos - o;
        c->dist = u.GetLengthSquared();
    }
    EvNode_537670 *a = sl.head;
    EvNode_537670 *b = a ? a->next : 0;
    for (; b; b = a->next) {
        if (a->dist > b->dist) sl.MoveAfter(b, a, 0);
        else a = b;
    }
}

// ---- 537670
static inline bool ok_537670(EvNode_537670 *c) { return c != 0; }
static inline void kill_537670(Src_536C00 *o) { if (o) { o->~Src_536C00(); FUN_007108e0(o); } }
// 537670 SoundManager::LimitPlacedSounds: Deletes the placed sounds beyond the allowed number and marks those that may start. No caller, inlined in 536610.
void Snd_536C00::trim() {
    unsigned n = 0;
    EvNode_537670 *c = 0;
    for (;;) {
        if (c == 0) c = sl.head; else c = c->next;
        if (!ok_537670(c)) break;
        Src_536C00 *o = c->own;
        n++;
        if (o != 0) { if (n > limit) { kill_537670(c->own); c->own = 0; c->flag = 0; } } else { if (n <= limit) c->flag = 1; }
    }
}

// ---- 5371F0
// 5371F0 SoundManager::UpdateVolumeByDistance: For a sound without 3D: feeds the stream and sets the volume by the distance to the listener.
int Snd_536C00::UpdateVolumeByDistance(Src_536C00 *s) {
    s->UpdateStream();
    V3_536C00 b, a;
    if (dev->q7(&a)) return 1;
    if (s->GetPosition(&b)) return 1;
    a.x = a.x * 64.0f; a.y = a.y * 64.0f; a.z = a.z * 64.0f;
    unsigned char r = GetDistanceVolume(V3_536C00(a.x, a.y, a.z), V3_536C00(b.x, b.y, b.z));
    return s->SetVolume(r);
}

// ---- 5372C0
// 5372C0 SoundManager::UpdateVolumeInRange: Same with a near and far limit and a highest volume of the sound itself.
int Snd_536C00::UpdateVolumeInRange(Src_536C00 *s, int lo, int hi, int val) {
    s->UpdateStream();
    V3_536C00 b, a;
    if (dev->q7(&a)) return 1;
    if (s->GetPosition(&b)) return 1;
    a.x = a.x * 64.0f; a.y = a.y * 64.0f; a.z = a.z * 64.0f;
    unsigned char r = f7a0(V3_536C00(a.x, a.y, a.z), V3_536C00(b.x, b.y, b.z), lo, hi, val);
    return s->SetVolume(r);
}

// ---- 5373A0
static inline bool ok_5373A0(EvtNode_5373A0 *c) { return c != 0; }
// 5373A0 SoundManager::SortObjectSounds: Computes the distances of the object sounds, counts their pauses down and moves the near ones to the front.
void Snd_536C00::SortObjectSounds() {
    unsigned now = GetTickCount();
    unsigned dt = now - tick;
    tick = now;
    V3_536C00 o;
    o = pos;
    EvtNode_5373A0 *c = 0;
    for (;;) {
        if (c == 0) c = evt.head; else c = c->next;
        if (!ok_5373A0(c)) break;
        Obj_536C00 *ob = g_Recs_536C00[c->key].obj;
        V3_536C00 p;
        if (ob->flags & 0x10) {
            p = *ob->GetAppearance()->GetPosition();
        } else {
            V3_536C00 tmp;
            p.AssignFromPoint(ob->GetPosition(&tmp));
        }
        V3_536C00 d;
        d = p - o;
        c->time = d.GetLengthSquared();
        if (c->left >= dt) c->left -= dt; else c->left = 0;
    }
    EvtNode_5373A0 *a = evt.head;
    EvtNode_5373A0 *b = a ? a->next : 0;
    for (; b; b = a->next) {
        if (a->time > b->time || a->left > b->left) evt.MoveAfter(b, a, 0);
        else a = b;
    }
}

// ---- 537560
static inline bool ok_537560(EvtNode_5373A0 *c) { return c != 0; }
// 537560 SoundManager::LimitObjectSounds: Stops the object sounds beyond the allowed number and marks those that may start.
void Snd_536C00::LimitObjectSounds() {
    unsigned n = 0;
    EvtNode_5373A0 *c = 0;
    for (;;) {
        if (c == 0) c = evt.head; else c = c->next;
        if (!ok_537560(c)) break;
        if (c->own != 0) {
            n++;
            if (n <= cnt) continue;
            int key;
            c->own->GetDirectSoundBuffer(&key);
            {
                unsigned i = 0;
                for (; i < cnt; i++) {
                    if ((int)arr[i].p == key) {
                        arr[i].flag = 0;
                        arr[i].p->v18();
                        arr[i].p->v13(0);
                        goto del;
                    }
                }
                Debug_Print_556480_7(s_nolist_536C00);
            }
            del:
            Src_536C00 *o = c->own;
            if (o) { o->~Src_536C00(); FUN_007108e0(o); }
            c->own = 0;
            c->b21 = 0;
        } else {
            R28_536C00 r;
            if (c->tbl->GetCategoryRecord(c54, &r)) {
                if (n < cnt) { n++; c->b21 = 1; }
            }
        }
    }
}

extern Rd_5376E0 *g_ad1314_5376E0;
// 5376E0 SoundManager::AttachObjectSound: Gives an object an entry in the sound list with its sound template (or the default one), sorted by distance; returns 0 on success, 1 if it has none, 2 if sound is off.
int Snd_5376E0::AttachObjectSound(Slot_5376E0 s, char a) {
    if (!on) return 2;
    if (s.v != 0 && g_Recs_5376E0[s.v].obj != 0) {
        s.AssertValid();
        if ((g_Recs_5376E0[s.v].obj->flags & 0x10) != 0 || (s.AssertValid(), (g_Recs_5376E0[s.v].obj->flags & 0x200) != 0)) {
            s.AssertValid();
            if ((g_Recs_5376E0[s.v].obj->flags & 0x100000) == 0) {
                Tbl_5376E0 *t = new Tbl_5376E0;
                s.AssertValid();
                int r = g_Recs_5376E0[s.v].obj->GetSoundRecord(t);
                if (a) {
                    if (r == 0) {
                        if (t) delete t;
                        return 1;
                    }
                } else {
                    if (r == 0 && g_ad1314_5376E0->LoadTemplate(m6c, t) != 0) {
                        if (t) delete t;
                        return 1;
                    }
                }
                s.AssertValid();
                g_Recs_5376E0[s.v].obj->AddFlags(0x80000);
                Evt_5376E0 *e = 0;
                if (FindObjectSound(s, -1) == 0) {
                    e = new Evt_5376E0(*(Inl2_5376E0 *)&s, t, 0);
                    e->b18 = c54;
                    e->b19 = 0;
                    V3_5376E0 a1(&v1c);
                    s.AssertValid();
                    V3_5376E0 q;
                    if (g_Recs_5376E0[s.v].obj->flags & 0x10) {
                        s.AssertValid();
                        q = *g_Recs_5376E0[s.v].obj->GetAppearance()->GetPosition();
                    } else {
                        s.AssertValid();
                        V3_5376E0 tmp;
                        q.AssignFromPoint(g_Recs_5376E0[s.v].obj->GetPosition(&tmp));
                    }
                    V3_5376E0 d(&(q - a1));
                    e->time = d.GetLengthSquared();
                    Evt_5376E0 *cur = evt.head;
                    char done = 0;
                    Evt_5376E0 *nx = cur ? cur->next : 0;
                    for (; nx; nx = nx->next) {
                        if (done) break;
                        if (e->time > cur->time && e->time <= nx->time) {
                            evt.InsertAfter(cur, e);
                            done = 1;
                        }
                        cur = nx;
                    }
                    if (!done) evt.PushBack(e);
                }
                return 0;
            }
        }
    }
    return 1;
}

/* Pk_S10a: fun_00537a70, fun_00537d40, fun_00538170, fun_00538220, fun_005382d0, fun_005383b0, fun_005384a0, fun_00538550, fun_005385f0, fun_00538710, fun_00538990, fun_00538fa0, fun_00539130, fun_00539330 (S10a_sonnet) */
/* Pk_S5a: fun_00538170, fun_00538220, fun_00538550, fun_005385f0, fun_00538710, fun_00538990, fun_00538fa0, fun_00539130, fun_00539330 (S5a_sonnet) */
/* Area_5376E0: fun_00538220, fun_00538550, fun_005385f0, fun_00538710, fun_00538990, fun_00538fa0, fun_00539130, fun_00539330 (A7d_sonnet) */
extern Rd_5376E0 *g_ad1314_5376E0;
// 538220 SoundManager::PauseObjectSound: Pauses or resumes the running sound of an object.
int Snd_5376E0::PauseObjectSound(Slot_5376E0 s, int a) {
    Ent_5376E0 *e = FindObjectSound(s, -1);
    if (e && e->snd) return e->snd->SetPaused(a);
    return 1;
}
// 538550 SoundManager::PlayTerrainSound: Starts the ambient sound of a terrain kind (0 ocean, 1 river, 2 swamp, 3 lava, 4 wind) at a point.
int Snd_5376E0::PlayTerrainSound(int sel, V3_5376E0 v, int *out, int p7, int p8, int p9, int p10) {
    if (!on) return 2;
    int h;
    switch (sel) {
    case 0: h = m58; break;
    case 1: h = m5c; break;
    case 2: h = m60; break;
    case 3: h = m64; break;
    case 4: h = m68; break;
    default: return 1;
    }
    char ch = c57;
    return PlayTemplateAt(h, ch, v, out, p7, p8, p9, p10);
}
// 5385F0 SoundManager::PlayTemplateAt: Chooses a sample of the template for a category and starts it at a point; the number of the new sound goes to the pointer.
int Snd_5376E0::PlayTemplateAt(int h, char ch, V3_5376E0 v, int *out, int p7, int p8, int p9, int p10) {
    if (!on) return 2;
    int n = ++cnt70; int *o = *(int *volatile *)&out; *o = n; int r = 1;
    Tbl_5376E0 *t = new Tbl_5376E0;
    R10_5376E0 e;
    int *q = (int *)&out;
    if (g_ad1314_5376E0->LoadTemplate(h, t) == 0 && t->PickRandomSound(ch, q) && t->GetSound(ch, *q, &e))
        r = PlaySampleAt(e.f4, v, o, p7, p8, p9, p10);
    if (t) delete t;
    return r;
}
// 538710 SoundManager::PlaySampleAt: Adds a sample at a fixed point to the list, sorted by distance, with loop flag, near and far limit and volume; returns 0.
int Snd_5376E0::PlaySampleAt(int p1, V3_5376E0 v, int *out, char g, int c, int d, int e) {
    if (!on) return 2;
    int id = ++cnt70;
    *out = id;
    Ev_5376E0 *n = new Ev_5376E0(*out, p1, v, c, d, e, 1, g);
    V3_5376E0 a(&v1c);
    V3_5376E0 b(&(v - a));
    float t = b.GetLengthSquared();
    n->time = t;
    char done = 0;
    Ev_5376E0 *cur = sl.head;
    Ev_5376E0 *nx = cur ? cur->next : 0;
    while (nx) {
        if (t > cur->time) {
            if (t <= nx->time) { sl.InsertAfter(cur, n); done = 1; break; }
        }
        cur = nx;
        nx = nx->next;
    }
    if (!done) sl.PushBack(n);
    return 0;
}
// 538990 SoundManager::RemovePlacedSound: Removes a placed sound by its number; returns 0.
int Snd_5376E0::RemovePlacedSound(int id) {
    if (!on) return 2;
    Ev_5376E0 *p = 0;
    for (;;) { p = sl.NextSibling(p); int t = p != 0; if (t & 0xff) { if (p->f8 != id) continue; goto done; } break; } p = 0; done:;
    if (p) sl.Remove(p, 0);
    return 0;
}
// 538FA0 SoundManager::StopSpeech: Stops the voice line of a character.
int Snd_5376E0::StopSpeech(Slot_5376E0 s) {
    int k = s.key();
    SndNode_5376E0 *p = 0;
    for (;;) { p = snds.NextSibling(p); int t = p != 0; if (t & 0xff) { if (!p->on) continue; if (p->key != k) continue; goto done; } break; } p = 0; done:;
    if (p && p->snd) return p->snd->Stop_533750();
    return 1;
}
// 539130 SoundManager::SetSpeakerVolume: Sets the volume of the running voice line of a character.
int Snd_5376E0::SetSpeakerVolume(Slot_5376E0 s, int a) {
    if (!on) return 2;
    int k = s.key();
    SndNode_5376E0 *p = 0;
    for (;;) { p = snds.NextSibling(p); int t = p != 0; if (t & 0xff) { if (!p->on) continue; if (p->key != k) continue; goto done; } break; } p = 0; done:;
    if (p && p->snd) return p->snd->SetVolume((char)a);
    return 1;
}
// 539330 SoundManager::GetSpeechStatus: Returns 5 while the voice line of a character plays, 6 when it has ended, 7 when paused, 1 if there is none.
int Snd_5376E0::GetSpeechStatus(Slot_5376E0 s) {
    int k = s.key();
    SndNode_5376E0 *p = 0;
    for (;;) { p = snds.NextSibling(p); int t = p != 0; if (t & 0xff) { if (!p->on) continue; if (p->key != k) continue; goto done; } break; } p = 0; done:;
    if (p && p->snd) return p->snd->GetStatus_533D10();
    return 1;
}
// ---- 538170
// 538170 SoundManager::StopObjectSound: Stops the running sound of an object; returns 0 on success.
int Snd_5376E0::StopObjectSound(Slot_5376E0 s) {
    Ent_5376E0 *e = FindObjectSound(s, -1);
    if (e && e->snd) return e->snd->Stop_533750();
    return 1;
}

// 5384A0 SoundManager::GetObjectSoundStatus: Returns 5 if the sound of the object plays, 6 if it has ended, 7 if paused, 1 if there is none.
int Snd_5376E0::GetObjectSoundStatus(Slot_5376E0 s) {
    Ent_5376E0 *e = FindObjectSound(s, -1);
    if (e && e->snd) return e->snd->GetStatus_533D10();
    return 1;
}
// 5382D0 SoundManager::SetObjectVolume: Sets the volume (0 to 100) of the running sound of an object.
int Snd_5376E0::SetObjectVolume(Slot_5376E0 s, char a) {
    if (!on) return 2;
    Ent_5376E0 *e = FindObjectSound(s, -1);
    if (e && e->snd) return e->snd->SetVolume(a);
    return 1;
}
struct DsE_5376E0 { int SetFrequency(int); };
int __fastcall Pitch_PercentToHertz_53B5B0(char c);
// 5383B0 SoundManager::SetObjectPitch: Sets the pitch (70 to 130 percent) of the running sound of an object.
int Snd_5376E0::SetObjectPitch(Slot_5376E0 s, char a) {
    if (!on) return 2;
    Ent_5376E0 *e = FindObjectSound(s, -1);
    if (e && e->snd) return ((DsE_5376E0 *)e->snd)->SetFrequency(Pitch_PercentToHertz_53B5B0(a));
    return 1;
}
struct R38_531820 { int x0; char pad[0x34]; };
struct Tbl_531820 { char GetRecord(R38_531820 *out); };
// 537D40 SoundManager::PlayObjectSound: Plays a sound of the given category from the object's own template, looped if asked; returns 0 on success.
int Snd_5376E0::PlayObjectSound(Slot_5376E0 s, int a, int b) {
    if (!on) return 2;
    Ent_5376E0 *e = 0;
    if (!FindObjectSound(s, -1)) {
        if (AttachObjectSound(s, 1))
            return 1;
        e = FindObjectSound(s, mb0);
        if (!e) {
            DetachObjectSound(*(Inl_5376E0 *)&s);
            return 1;
        }
        e->b20 = 1;
    }
    if (!e) {
        e = FindObjectSound(s, mb0);
        if (!e)
            return 1;
    }
    Tbl_531820 *t = *(Tbl_531820 **)((char *)e + 0x10);
    if (t) {
        R38_531820 r;
        t->GetRecord(&r);
        return PlayTemplateOnObject(s, r.x0, (char)a, (char)b);
    }
    return 1;
}
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern Rec_5376E0 *g_Recs_5376E0;
void Debug_Print(char *);
extern char g_s7904ac[];
struct Kid_537A70 { int FirstChild(); int NextSibling(); };
struct Elem_537A70 {
    int v;
    void Release(int);
    int *acquire(int);
    void AssertValid();
    Elem_537A70() { v = 0; }
    ~Elem_537A70() { Release(v); memset(&v, 0, 4); }
    int live() { return v != 0 && g_Recs_5376E0[v].obj != 0; }
    Kid_537A70 *obj() { AssertValid(); return (Kid_537A70 *)g_Recs_5376E0[v].obj; }
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct ISnd_537A70 {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c();
    virtual int __stdcall s10(); virtual int __stdcall s14(); virtual int __stdcall s18(); virtual int __stdcall s1c();
    virtual int __stdcall s20(); virtual int __stdcall s24(); virtual int __stdcall s28(); virtual int __stdcall s2c();
    virtual int __stdcall s30(); virtual int __stdcall s34(int); virtual int __stdcall s38(); virtual int __stdcall s3c();
    virtual int __stdcall s40(); virtual int __stdcall s44(); virtual int __stdcall s48();
};
struct Slot_537A70 { ISnd_537A70 *p; char flag; char pad[3]; };
struct DsB_537A70 { char GetDirectSoundBuffer(ISnd_537A70 **out); };
struct Lst_537A70 { void Remove(void *n, int z); };
static inline void mark(Snd_5376E0 *t, ISnd_537A70 *p, char f)
{
    unsigned i = 0;
    for (; i < (unsigned)t->mb0; i++) {
        if ((*(Slot_537A70 **)((char *)t + 0x50))[i].p == p)
            goto found;
    }
    Debug_Print(g_s7904ac);
    return;
found:
    (*(Slot_537A70 **)((char *)t + 0x50))[i].flag = f;
    if (!f) {
        (*(Slot_537A70 **)((char *)t + 0x50))[i].p->s48();
        (*(Slot_537A70 **)((char *)t + 0x50))[i].p->s34(0);
    }
}
#define STOPENT(t, e) do { if ((e)->snd) { ISnd_537A70 *buf; if (!((DsB_537A70 *)(e)->snd)->GetDirectSoundBuffer(&buf)) mark(t, buf, 0); } ((Lst_537A70 *)((char *)(t) + 0x74))->Remove(e, 0); } while (0)
// 537A70 SoundManager::DetachObjectSound: Stops and removes the sounds and the speech of an object and the sounds of everything it contains; returns 0.
int Snd_5376E0::DetachObjectSound(Inl_5376E0 s)
{
    if (!on)
        return 2;
    if (s.v != 0 && g_Recs_5376E0[s.v].obj != 0) {
        Elem_537A70 c;
        s.AssertValid();
        for (c.set(((Kid_537A70 *)g_Recs_5376E0[s.v].obj)->FirstChild()); c.live(); c.set(c.obj()->NextSibling())) {
            Ent_5376E0 *e = FindObjectSound(*(Slot_5376E0 *)&c, -1);
            if (e)
                STOPENT(this, e);
        }
    }
    Ent_5376E0 *e = FindObjectSound(*(Slot_5376E0 *)&s, -1);
    if (e)
        STOPENT(this, e);
    int k = s.key();
    SndNode_5376E0 *p = 0;
    for (;;) { p = snds.NextSibling(p); int t = p != 0; if (t & 0xff) { if (!p->on) continue; if (p->key != k) continue; goto done; } break; } p = 0; done:;
    if (p)
        ((Lst_537A70 *)&snds)->Remove(p, 0);
    return 0;
}
// 537F10 SoundManager::PlayTemplateOnObject: Plays a sound of the given template and category at an object, looped if asked; returns 0 on success.
int Snd_5376E0::PlayTemplateOnObject(Slot_5376E0 s, int idx, char ch, char c4)
{
    if (!on) return 2;
    Ent_5376E0 *e = 0;
    Ent_5376E0 *p = FindObjectSound(s, -1);
    if (p == 0) {
        if (AttachObjectSound(s, 0)) return 1;
        e = FindObjectSound(s, mb0);
        if (e == 0) {
            DetachObjectSound(*(Inl_5376E0 *)&s);
            return 1;
        }
        e->b20 = 1;
    }
    if (e == 0) {
        e = FindObjectSound(s, mb0);
        if (e == 0) return 1;
    }
    Tbl_5376E0 *t = e->tbl;
    if (t) delete t;
    e->tbl = 0;
    t = new Tbl_5376E0;
    if (g_ad1314_5376E0->LoadTemplate(idx, t)) {
        if (t) delete t;
        return 1;
    }
    e->tbl = t;
    e->b18 = ch;
    char *k = &e->b19;
    if (t->PickRandomSound(ch, (int *)k)) {
        if (e->snd == 0) e->b21 = 1;
        R10_5376E0 r;
        t->GetSound(e->b18, *k, &r);
        for (int i = 0; i < n_c8; i++) if (arr[i].k == r.f4) break;
        if (StartObjectSound(e, t, &r) == 0) {
            e->snd->Play_5333E0(c4);
            return 0;
        }
    }
    return 1;
}
