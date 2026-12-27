#include "sound/SoundManager_539060.h"
#include "sound/SoundManager_539990.h"

/* unused methods of the sound manager and its flag helpers */
#define FIND(L, T, COND) T *p = 0; for (;;) { p = L.NextSibling(p); int t = p != 0; if (t & 0xff) { COND goto done; } break; } p = 0; done:;
// 539060 SoundManager::PauseSpeech: Pauses or resumes the voice line of a character. Unused.
int Snd_D2g::PauseSpeech(Slot_D2g s, int vol)
{
    int k = s.key();
    FIND(l8c, NodeC_D2g, if (!p->on) continue; if (p->key != k) continue;)
    if (p && p->snd) return p->snd->SetPaused(vol);
    return 1;
}
// 539230 SoundManager::SetSpeakerPitch: Sets the pitch of the running voice line of a character. Unused.
int Snd_D2g::SetSpeakerPitch(Slot_D2g s, char v)
{
    if (!on) return 2;
    int k = s.key();
    NodeC_D2g *r = l8c.Find(k);
    if (r && r->snd) return r->snd->SetFrequency(Pitch_PercentToHertz_53B5B0_5(v));
    return 1;
}
// 539C10 SoundManager::PauseMusic: Pauses or resumes all pieces and moves their fade times on. Unused.
int Snd_D2g::PauseMusic(char vol)
{
    if (!on) return 2;
    unsigned now = GetTickCount();
    It_D2g it;
    for (;;) {
        it.adv(this);
        if (!it.ok()) break;
        Voice_D2g *n = it.p;
        if (!vol) {
            unsigned d = now - n->tick;
            n->t0 += d;
            n->t1 += d;
            n->tick += d;
        }
        if (n->snd) n->snd->SetPaused(vol);
    }
    return 0;
}
// 539D20 SoundManager::GetMusicStatus: Returns the state of the first piece of music. Unused.
int Snd_D2g::GetMusicStatus()
{
    if (!on) return 2;
    if (l98.head && l98.head->snd) return l98.head->snd->GetStatus_533D10();
    return 1;
}
// 539EF0 SoundManager::CreateWaitingMusicNode: Returns a list node for a piece that is not opened yet. Unused, inlined in StartMusic.
Voice_D2g *Snd_D2g::CreateWaitingMusicNode(int o, int p, int i)
{
    Fmt_D2g f;
    if (g_Rd_D2g->ReadHeader(i, &f)) return 0;
    unsigned now = GetTickCount();
    Voice_D2g *n = new Voice_D2g(o, p, i);
    n->tick = now;
    return n;
}
#define FINDD ItD_D2g it; NodeD_D2g *r; for (;;) { it.adv(this); if (it.ok()) { if (it.p->key == id) { r = it.p; break; } } else { r = 0; break; } }
// 53A2A0 SoundManager::PauseInterfaceSound: Pauses or resumes an interface sound. Unused.
int Snd_D2g::PauseInterfaceSound(int id, int vol)
{
    if (!on) return 2;
    FINDD
    if (r && r->snd) return r->snd->SetPaused(vol);
    return 1;
}
// 53A3D0 SoundManager::GetInterfaceStatus: Returns the state of an interface sound. Unused.
int Snd_D2g::GetInterfaceStatus(int id)
{
    if (!on) return 2;
    FINDD
    if (r && r->snd) return r->snd->GetStatus_533D10();
    return 1;
}
// 53A9C0 SoundManager::FindSpeech: Returns the voice line of an object. Unused, inlined.
NodeC_D2g *Snd_D2g::FindSpeech(int key)
{
    FIND(l8c, NodeC_D2g, if (!p->on) continue; if (p->key != key) continue;)
    return p;
}
// 53AA00 SoundManager::FindInterfaceSound: Returns an interface sound by its number. Unused, inlined.
NodeD_D2g *Snd_D2g::FindInterfaceSound(int id)
{
    FINDD
    return r;
}
// 53AB80 SoundManager::GetSpeakerConfig: Reads the speaker layout and angle. Unused.
int Snd_D2g::GetSpeakerConfig_53AB80(unsigned *kind, unsigned *angle)
{
    if (!on) return 2;
    unsigned v;
    if (m40->GetSpeakerConfig(&v)) return 1;
    *kind = (unsigned char)v;
    if (*kind == 4) *angle = (unsigned char)(v >> 16) & 0xff;
    return 0;
}
// 53AC40 SoundManager::GetOptions: Returns the values of SetOptions. Unused.
void Snd_D2g::GetOptions(int *a, int *b, int *c, int *d, int *e)
{
    *a = mb0;
    *b = mb4;
    *c = m3 != 0;
    *d = m8;
    *e = mc0;
}
// 53ACC0 SoundManager::GetStreamBytes: Returns the stream size in bytes. Unused.
int Snd_D2g::GetStreamBytes() { return mc0; }
// 53AE10 SoundManager::SetEnvironmentValues: Sets given EAX values; returns 0 on success. Unused.
int Snd_D2g::SetEnvironmentValues(Eax_D2g e)
{
    if (has48()) {
        if (m48->Set(g_guid_D2g, 0, 0, 0, &e, 0x10) >= 0) return 0;
    }
    return 1;
}
// 53AE70 SoundManager::GetSilenceDuration: Returns the length in ms if the sample is one of the silences, else 0. Unused, inlined.
int Snd_D2g::GetSilenceDuration(int k)
{
    for (int i = 0; i < n_c8; i++)
        if (arr[i].k == k) return arr[i].x;
    return 0;
}
// 53B3B0 ObjectSound_EncodeTemplate: Returns the number with bit 31 set, the form of property 6. Unused.
unsigned __fastcall ObjectSound_EncodeTemplate(unsigned x) { return x | 0x80000000; }
// 53B400 SpaceSound_SetAmbience: Sets the ambient template number and bit 31. Unused, editor code.
void __fastcall SpaceSound_SetAmbience(unsigned v, unsigned *p) { *p |= (v | 0xffc00000) << 9; }
// 53B410 SpaceSound_SetEnvironment: Sets the EAX environment number and bit 30. Unused, editor code.
void __fastcall SpaceSound_SetEnvironment(unsigned v, unsigned *p) { *p |= v | 0x40000000; }
// 53B420 SpaceSound_ClearAmbience: Clears the ambient template and its bit. Unused.
void __fastcall SpaceSound_ClearAmbience(unsigned *p) { *p &= 0x7fc001ff; }
// 53B430 SpaceSound_ClearEnvironment: Clears the environment and its bit. Unused.
void __fastcall SpaceSound_ClearEnvironment(unsigned *p) { *p &= 0xbffffe00; }

/* Area_539990: fun_0053a240, fun_0053a300, fun_0053a360, fun_0053a650, fun_0053a690, fun_0053a6c0, fun_0053a7a0, fun_0053b3c0, fun_0053b3d0, fun_0053b440 (A8b_sonnet) */
// 53A240 SoundManager::StopInterfaceSound: Stops an interface sound by its number.
int Snd_539990::f240(int id) {
 if (!enabled) return 2;
 ItB_539990 it;
 NodeB_539990 *r;
for(;;){ it.adv(this); if (it.ok()) { if (it.p->key == id) { r = it.p; break; } } else { r = 0; break; } }
 if (r && r->obj) return r->obj->Stop_533750();
 return 1;
}
// 53A300 SoundManager::SetInterfaceVolume: Sets the volume of an interface sound (used for rain and wind).
int Snd_539990::f300(int id, int v) {
    if (!enabled) return 2;
    ItB_539990 it;
    NodeB_539990 *r;
    for(;;){ it.adv(this); if (it.ok()) { if (it.p->key == id) { r = it.p; break; } } else { r = 0; break; } }
    if (r && r->obj) return r->obj->SetVolume(v);
    return 1;
}
// 53A360 SoundManager::SetInterfacePitch: Sets the pitch of an interface sound.
int Snd_539990::f360(int id, char v) {
    if (!enabled) return 2;
    ItB_539990 it;
    NodeB_539990 *r;
    for(;;){ it.adv(this); if (it.ok()) { if (it.p->key == id) { r = it.p; break; } } else { r = 0; break; } }
    if (r && r->obj) return r->obj->SetFrequency(Pitch_PercentToHertz_53B5B0_3(v));
    return 1;
}
// 53A650 SoundManager::GetMasterVolume: Reads the volume (0 to 100) of the primary buffer.
int Snd_539990::fGet(char *out) {
    if (!enabled) return 2;
    long v;
    if (dev->GetVolume(&v) < 0) return 1;
    *out = f53b530(v);
    return 0;
}
// 53A690 SoundManager::GetMusicVolume: Reads the music volume from the ini file, 0 if it is missing.
int Snd_539990::fMusic(char *out) {
    if (!enabled) return 2;
    *out = (char)g_GetPrivateProfileIntA(s_Sound_539990, s_MusicVolume_539990, 0, g_ini_539990);
    return 0;
}
// 53A6C0 SoundManager::GetSpeechVolume: Reads the speech volume from the ini file, 0 if it is missing.
int Snd_539990::fSpeech(char *out) {
    if (!enabled) return 2;
    *out = (char)g_GetPrivateProfileIntA(s_Sound2_539990, s_SpeechVolume_539990, 0, g_ini_539990);
    return 0;
}
// 53A7A0 Sound_GetVolumeInRange: Returns the given volume up to the near limit, falling in a line to 0 at the far limit.
unsigned char __stdcall Sound_GetVolumeInRange(V3_539990 a, V3_539990 b, int lo, int hi, int val) {
    V3_539990 d; d = b - a;
    float l = d.GetLength();
    float fh = (float)hi;
    if (!(l < fh)) return 0;
    if (!((float)lo < l)) return val;
    float r = (fh - l) * val / (hi - lo);
    if (r > 100.0f) r = 100.0f;
    else if (r < 0.0f) r = 0.0f;
    return (unsigned char)ftoi_539990(r);
}
// 53B3C0 SpaceSound_HasAmbience: Returns bit 31 of the sound word of a space.
unsigned char __fastcall SpaceSound_HasAmbience(unsigned x) { unsigned char r = (unsigned char)(x >> 31) & 1; return r; }
// 53B3D0 SpaceSound_HasEnvironment: Returns bit 30 of the sound word of a space.
unsigned char __fastcall SpaceSound_HasEnvironment(unsigned x) { unsigned char r = (unsigned char)(x >> 30) & 1; return r; }
// 53B440 Wave_CheckSampleRate: Returns the rate if it is 44100, 22050 or 11025, else -1.
int __fastcall Wave_CheckSampleRate(int x) {
    if (x == 0xac44) return x;
    if (x == 0x5622) return x;
    return (x != 0x2b11 ? 0xffffd4ee : 0) + 0x2b11;
}
// ---- 5393F0 (O9j): starts a voice line; not the first function of the file (shared returns)
#include "sound/SoundManager_5393F0.h"
// 5393F0 SoundManager::StartMusic: Adds a piece of music for an owner with a priority and a fade time; the piece with the lowest priority number is heard, the others are faded out; returns 0 on success.
int SndMgr_5393F0::StartMusic(int owner, int pri, int id, int dur)
{
    char flag = 0;
    char v;
    Voice_5393F0 *n;
    if (!on) return 2;
    unsigned now = GetTickCount();
    Voice_5393F0 *h = list.head;
    Voice_5393F0 *p;
    for (p = h; p; p = p->nx())
        if (p->pri >= pri) break;
    if (!h) {
        n = CreateMusicNode(owner, pri, id, dur);
        if (!n) goto fail;
        list.PushFront(n);
        n->snd->Play_5333E0(1);
    } else if (p == h && p->id != id) {
        n = CreateMusicNode(owner, pri, id, dur);
        if (!n) goto fail;
        list.PushFront(n);
        n->snd->Play_5333E0(1);
        flag = 1;
    } else if (p == h) {
        n = new Voice_5393F0(*h);
        n->owner = owner;
        h->snd = 0;
        h->tick = h->t1 + 1;
        if (!h->b28) {
            n->snd->GetVolume_533D60(&v);
            n->vol = v;
            int to = g_vol_5393F0;
            n->volTo = (char)to;
            n->t0 = now;
            n->t1 = now + dur;
            n->b28 = 1;
            n->b29 = 0;
            flag = 1;
        }
        list.PushFront(n);
    } else if (!p) {
        if (!h->next && !h->b28) {
            if (h->id == id) {
                n = new Voice_5393F0(*h);
                n->owner = owner;
                n->snd->GetVolume_533D60(&v);
                n->vol = v;
                int to = g_vol_5393F0;
                n->volTo = (char)to;
                n->t0 = now;
                n->t1 = now + dur;
                n->b28 = 1;
                n->b29 = 0;
                h->snd = 0;
                h->tick = h->t1 + 1;
                n->snd->Play_5333E0(1);
            } else {
                n = CreateMusicNode(owner, pri, id, dur);
                if (!n) goto fail;
                flag = 1;
                n->snd->Play_5333E0(1);
            }
        } else {
            n = mk(owner, pri, id);
            if (!n) goto fail;
        }
        list.PushBack(n);
    } else {
        if (!p->snd) {
            n = mk(owner, pri, id);
            if (!n) goto fail;
            list.InsertBefore(p, n);
        } else if (!p->b28) {
            n = mk(owner, pri, id);
            if (n) list.InsertBefore(p, n);
            else return 1;
        } else if (p->id == id) {
            n = new Voice_5393F0(*p);
            n->owner = owner;
            p->snd = 0;
            p->tick = p->t1 + 1;
            list.InsertBefore(p, n);
        } else {
            n = CreateMusicNode(owner, pri, id, dur);
            if (n) {
                flag = 1;
                list.InsertBefore(p, n);
            } else
                goto fail;
        }
    }
    if (flag) {
        for (Voice_5393F0 *q = list.head; q; q = q->nx()) {
            if (q->snd && q->snd != n->snd) {
                q->snd->GetVolume_533D60(&v);
                q->vol = v;
                q->volTo = 0;
                q->t0 = now;
                q->t1 = now + dur;
                q->tick = now;
                q->b28 = 0;
            }
        }
    }
    return 0;
fail:
    return 1;
}
