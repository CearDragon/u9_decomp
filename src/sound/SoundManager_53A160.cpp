#include "sound/SoundManager_53A160.h"
#include "sound/SoundManager_53A430.h"
#include "sound/SoundManager_539990.h"
#include "sound/SoundManager_53A870.h"
#include "sound/SoundManager_53A960.h"
#include "sound/SoundManager_53B0E0.h"

// 53A160 SoundManager::PlayInterfaceTemplate: Chooses a sample of a template and plays it without position; returns 0 on success.
int Snd_539990::PlayInterfaceTemplate(int h, char ch, int a, int *b) {
    int r = 1;
    Tbl_5376E0 *t = new Tbl_5376E0;
    int q;
    R10_5376E0 e;
    if (g_ad1314_5376E0->LoadTemplate(h, t) == 0 && t->PickRandomSound(ch, &q) && t->GetSound(ch, q, &e))
        r = fF80(e.f4, a, b, e.f8);
    if (t) delete t;
    return r;
}

// 53A430 SoundManager::SetMasterVolume: Sets the volume of the primary buffer and stores it as option if asked; returns 0 on success.
int Snd_53A430::SetMasterVolume(int vol, char save)
{
    if (!on) return 2;
    int v = f53b4b0((char)vol);
    int hr = m44->s3c(v);
    if (hr < 0) return 1;
    if ((char)save) {
        char buf[4] = {0};
        g_9900a4 = vol & 0xff;
        sprintf(buf, s_fmt_790770, vol & 0xff);
        WritePrivateProfileStringA(s_sec_790784, s_key_790774, buf, g_ini_539990);
    }
    return 0;
}
// 53A4C0 SoundManager::SetMusicVolume: Sets the volume of the music and stores the option if asked.
int Snd_53A430::SetMusicVolume(char vol, char save)
{
    if (!on) return 2;
    unsigned e = (unsigned char)vol;
    unsigned g = g_9900f0_539990;
    vol = (char)(e * g / 100);
    MNode_53A430 *p = 0;
    for (;;) {
        p = l98.NextSibling(p);
        int t = p != 0;
        if (!(t & 0xff)) break;
        if (p->snd) {
            if (p->b28) p->snd->SetVolume(vol);
            else p->snd->SetVolume(0);
        }
        p->m24 = p->m20 + 1;
    }
    if (save) {
        char buf[4] = {0};
        g_9900f0_539990 = e;
        sprintf(buf, s_fmt_79078c, e);
        WritePrivateProfileStringA(s_sec_79079c, s_key_790790, buf, g_ini_539990);
    }
    return 0;
}
// 53A5A0 SoundManager::SetSpeechVolume: Sets the volume of all running voice lines and stores the option if asked.
int Snd_53A430::SetSpeechVolume(int vol, char save)
{
    MNode_53A430 *p = 0;
    if (!on) return 2;
    for (;;) {
        p = l8c.NextSibling(p);
        int t = p != 0;
        if (!(t & 0xff)) break;
        SetSpeakerVolume(p->slot14, vol);
    }
    if (save) {
        char buf[4] = {0};
        g_99013c = vol & 0xff;
        sprintf(buf, s_fmt_7907a4, vol & 0xff);
        WritePrivateProfileStringA(s_sec_7907b8, s_key_7907a8, buf, g_ini_539990);
    }
    return 0;
}

// 53A6F0 SoundManager::GetDistanceVolume: Returns 100 up to a distance of 10, falling in a line to 0 at the option Falloff2D.
unsigned char Snd_539990::GetDistanceVolume(V3_539990 a, V3_539990 b) {
 V3_539990 d; d = b - a;
 float l = d.GetLength();
 float r = (10.0f - l) / (m8 - 10u) * 100.0f - (-100.0f);
 if (r > 100.0f) r = 100.0f;
 if (r < 0.0f) r = 0.0f;
 return (unsigned char)ftoi_539990(r);
}

// 53A870 SoundManager::FindObjectSound: Returns the list entry of an object; the second argument limits the search to the first n running sounds (-1 all).
EvN_53A870 *Snd_53A870::FindObjectSound(Slot_53A870 s, int z)
{
    char found = 0;
    int cnt = 0;
    if (z == 0) return 0;
    EvN_53A870 *p = 0;
    int k = g_Recs[s.v].id;
    while (evt.Ok(p = evt.NextSibling(p)) && !found) {
        if (g_Recs[p->rec].id == k) return p;
        if (p->m28) cnt++;
        if (z > 0 && cnt >= z) found = 1;
    }
    return 0;
}

// ---- 53A960
static inline bool step_b_53A960(Snd_53A960 *o, NodeB_53A960 *&q)
{
    if (!q) q = (NodeB_53A960 *)o->L80.head;
    else q = q->next;
    return q != 0;
}
// 53A960 SoundManager::FindPlacedSound: Returns a placed sound by its number, searching at most n entries. No caller found.
NodeB_53A960 *Snd_53A960::FindPlacedSound(int key, int n)
{
    char done = 0; int i = 0;
    if (n) { NodeB_53A960 *q = 0; while (step_b_53A960(this, q) && !done) { if (q->key == key) return q; if (n > 0) { i++; if (i >= n) done = 1; } } }
    return 0;
}
// ---- 53AA30
static inline bool stepA_53AA30(Snd_53A960 *o, Node_53A960 *&q)
{
    if (!q) q = (Node_53A960 *)o->L74.head;
    else q = q->next;
    return q != 0;
}
static inline bool stepB_53AA30(Snd_53A960 *o, NodeB_53A960 *&q)
{
    if (!q) q = (NodeB_53A960 *)o->L80.head;
    else q = q->next;
    return q != 0;
}
static inline bool stepC_53AA30(Snd_53A960 *o, NodeC_53A960 *&q)
{
    if (!q) q = (NodeC_53A960 *)o->L98.head;
    else q = q->next;
    return q != 0;
}
// 53AA30 SoundManager::GetStatistics: Fills a record with limits, running sounds and list lengths. No caller found.
int Snd_53A960::GetStatistics(Stat_53A960 *o)
{
    o->a = mb0;
    o->b = mb4;
    o->c = 0;
    Node_53A960 *qa = 0;
    while (stepA_53AA30(this, qa)) {
        if (qa->m28) o->c++;
    }
    o->d = 0;
    NodeB_53A960 *qb = 0;
    while (stepB_53AA30(this, qb)) {
        if (qb->m30) o->d++;
    }
    o->e = L8c.GetCount();
    o->g = La4.GetCount();
    o->f = 0;
    NodeC_53A960 *qc = 0;
    while (stepC_53AA30(this, qc)) {
        if (qc->m10) {
            if (qc->m10->GetStatus_533D10() == 5) o->f++;
        }
    }
    o->h = L74.GetCount();
    o->i = L80.GetCount();
    o->j = L8c.GetCount();
    o->l = La4.GetCount();
    o->k = L98.GetCount();
    return 0;
}
// ---- 53AC80
// 53AC80 SoundManager::SetStreamDuration: Computes the stream size in bytes from a length in ms (88200 bytes per second). No caller found.
void Snd_53A960::SetStreamDuration(unsigned x) { float d = (float)x; mc0 = (int)(d * g_k44_53A960 * g_k48_53A960); }
// ---- 53ACE0
static inline bool step_b_53ACE0(Snd_53A960 *o, NodeB_53A960 *&q)
{
    if (!q) q = (NodeB_53A960 *)o->L80.head;
    else q = q->next;
    return q != 0;
}
static inline NodeB_53A960 *findk_53ACE0(Snd_53A960 *o, int key)
{
    NodeB_53A960 *q = 0;
    while (step_b_53ACE0(o, q)) {
        if (q->key == key) return q;
    }
    return 0;
}
// 53ACE0 SoundManager::ResetSpace: Forgets the space the listener is in and ends its ambient sound.
void Snd_53A960::ResetSpace()
{
    if (m38 != 9999 && m0) {
        NodeB_53A960 *n = findk_53ACE0(this, m38);
        if (n) L80.RemoveAndDelete(n, 0);
    }
    m2c = -2;
    m30 = -1;
    m34 = 9999;
    m38 = 9999;
}
// ---- 53AD50
// 53AD50 SoundManager::SetDefaultEnvironment: Stores the EAX environment of the map for places without their own.
void Snd_53A960::SetDefaultEnvironment(int x) { m3c = x; }
// ---- 53AD60
// 53AD60 SoundManager::SetEnvironment: Loads an EAX environment from sfxenv.flx and sets it, -1 means that of the map; returns 0 on success.
int Snd_53A960::SetEnvironment(int id)
{
    Buf_53A960 a, b;
    if (has48()) {
        if (id == -1) return SetEnvironment(m3c);
        if (!g_rd_53A960->ReadRecord(id, &a)) {
            b = a;
            if (has48()) {
                if (m48->s10(g_guid_53A960, 0, 0, 0, &b, 0x10) >= 0) return 0;
            }
        }
    }
    return 1;
}
// ---- 53AE50
// 53AE50 SoundManager::SetConversationMode: 1 puts the listener at the camera during a conversation, 0 back to the Avatar.
void Snd_53A960::SetConversationMode(char c) { m4 = c; }
// ---- 53AE60
// 53AE60 SoundManager::SetCameraMoveMode: 1 puts the listener at the camera during a camera move, 0 back to the Avatar.
void Snd_53A960::SetCameraMoveMode(char c) { m5 = c; }
// ---- 53AEB0
static inline bool stepA_53AEB0(Snd_53A960 *o, Node_53A960 *&q)
{
    if (!q) q = (Node_53A960 *)o->L74.head;
    else q = q->next;
    return q != 0;
}
static inline bool stepT_53AEB0(LT_53A960 &t, Obj_53A960 *&q)
{
    if (!q) q = (Obj_53A960 *)t.head;
    else q = q->next;
    return q != 0;
}
// 53AEB0 SoundManager::RemoveDeadObjectSounds: Removes the sounds of objects that are gone, unloaded or have the no-sound flag.
void Snd_53A960::RemoveDeadObjectSounds()
{
    LT_53A960 t;
    Node_53A960 *q = 0;
    while (stepA_53AEB0(this, q)) {
        ElemSlot_53A960 *s = &q->s8;
        if (!(s->live() && ((s->obj()->flags & 0x10) || (s->obj()->flags & 0x200)) && !(s->obj()->flags & 0x100000))) {
            t.PushBack(new Obj_53A960(0, *s));
        }
    }
    Obj_53A960 *r = 0;
    while (stepT_53AEB0(t, r)) {
        DetachObjectSound(r->s14);
    }
    t.Clear();
}
// ---- 53B040
// 53B040 SoundManager::RestartSwappedMusic: If exactly two unopened pieces with number 2 are left, opens the first one again and starts it.
void Snd_53A960::RestartSwappedMusic()
{
    List_53A960 *l = &L98;
    if (l->GetCount() == 2) {
        NodeC_53A960 *a = (NodeC_53A960 *)L98.head;
        NodeC_53A960 *b = (NodeC_53A960 *)L98.tail;
        if (a->m14 == 2 && b->m14 == 2 && !a->m28 && !b->m28 && !a->m10 && !b->m10 && a->m24 > a->m20 && b->m24 > b->m20) {
            NodeC_53A960 *n = CreateMusicNode(a->m8, a->mc, 2, a->m20 - a->m1c);
            l->RemoveAndDelete(a, 0);
            l->PushFront(n);
            n->m10->Play_5333E0(1);
        }
    }
}

// 53AB40 SoundManager::SetSpeakerConfig: Sets the speaker layout of DirectSound, for stereo with the angle; returns 0 on success.
int Snd_53A960::SetSpeakerConfig(unsigned a, unsigned b)
{
    if (!m0) return 2;
    int hr; if (a == 4) hr = m40->s24(((b & 0xff) << 16) | 4); else hr = m40->s24(a); return hr < 0;
}

// 53ABE0 SoundManager::SetOptions: Takes the numbers of sounds, 3D switch, 2D range and stream length.
void Snd_53A960::SetOptions(int a, int b, int c, int d, unsigned e)
{
    mb0 = a;
    mb4 = b;
    m3 = c ? true : false;
    m8 = d;
    float t = e * 0.001f; mc0 = (int)(t * 88200.0f);
}

// 53B0E0 SoundManager::DumpToLog: Appends the listener and all running sounds to barf.log.
void Snd_53B0E0::DumpToLog()
{
    V3_53B0E0 p;
    V3_53B0E0 lis;
    lis = pos;
    File_53B0E0 *f = f711870_53B0E0("barf.log", "at");
    f712c50_53B0E0(f, "\n=================== Sound Dump ===================");
    f712c50_53B0E0(f, "\nListener position: (%ld,%ld,%ld)", lis.x, lis.y, lis.z);
    NodeA_53B0E0 *a = 0;
    while (evt.Ok(a = evt.NextSibling(a))) {
        Info_53B0E0 inf;
        Snm_53B0E0 nm;
        p = *a->s8.obj()->GetAppearance()->GetPosition();
        a->tbl->GetRecord(&inf);
        g_ad1310_53B0E0->ReadRecord(a->b18, &nm);
        f712c50_53B0E0(f, "\nAssoc -- Type: %d, Position: (%.0f,%.0f,%.0f), DistSqr: %f, Playing: %d, Template: %s, Category: %s, Specifier: %d",
            a->s8.obj()->type, p.x, p.y, p.z, a->time, a->own != 0, inf.name, nm.name, a->b19);
    }
    NodeB_53B0E0 *b = 0;
    while (sl.Ok(b = sl.NextSibling(b))) {
        f712c50_53B0E0(f, "\nNonAssoc -- Position: (%.0f,%.0f,%.0f), DistSqr: %f, Playing: %d, Sample: %d",
            b->pos.x, b->pos.y, b->pos.z, b->dist, b->own != 0, b->id);
    }
    NodeC_53B0E0 *c = 0;
    while (sp.Ok(c = sp.NextSibling(c))) {
        char vol;
        c->own->GetVolume_533D60(&vol);
        p = *c->s14.obj()->GetAppearance()->GetPosition();
        V3_53B0E0 d;
        d = p - lis;
        float dist = d.GetLengthSquared();
        f712c50_53B0E0(f, "\nSpeech -- Position: (%.0f,%.0f,%.0f), DistSqr: %f, Volume: %d, NPC: %d",
            p.x, p.y, p.z, dist, (unsigned char)vol, c->s14.obj()->type);
    }
    f711600_53B0E0(f);
}
