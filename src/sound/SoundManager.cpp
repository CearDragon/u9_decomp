#include "sound/SoundManager_5342C0.h"
#include "sound/SoundManager_534400.h"
#include "sound/SoundManager_534C20.h"

// 5342C0 SoundManager::SoundManager: Constructor: takes the numbers of object sounds and free sounds, 3D switch, 2D range, stream length in ms and the speaker layout; no DirectSound yet.
SndEng_5342C0::SndEng_5342C0(int a1, int a2, int a3, int a4, unsigned a5, int a6, int a7) {
    mb8 = a6;
    mbc = a7;
    m34 = 9999;
    m38 = 9999;
    mb0 = a1;
    mb4 = a2;
    m03 = a3 ? true : false;
    m00 = 0; m01 = 0; m02 = 0; m04 = 0; m05 = 0;
    m28 = 0;
    m40 = 0; m44 = 0; m4c = 0; m70 = 0; m48 = 0; m50 = 0;
#if U9_VER >= 118
    m3c = 0;
#endif
    m2c = -2;
    m30 = -1;
    mc4 = 0;
    mc8 = 0;
    m08 = a4;
    mc0 = (int)((a5 * 0.001f) * 88200.0f);
    speaker_5342C0(mb8, mbc);           // these two do nothing yet: m00 == 0
    volume_5342C0(g_9900a4);
}

// 5347F0 SoundManager::CreatePrimaryBuffer: Creates the primary buffer (22050 Hz, 16 bit, stereo) with volume and 3D control; returns true on success.
bool SndEng_5347F0::CreatePrimaryBuffer() {
    Wfx_5347F0 wfx;
    Desc_5347F0 desc;
    memset(&wfx, 0, sizeof(wfx));
    memset(&desc, 0, sizeof(desc));
    wfx.tag = 1;
    wfx.channels = 2;
    wfx.rate = 0x5622;
    wfx.bits = 16;
    wfx.align = 4;
    wfx.avg = 0x15888;
    desc.size = sizeof(desc);
    desc.flags = 0x91;
    if (m40->CreateSoundBuffer(&desc, &m44, 0) < 0) {
        Shutdown();
        return false;
    }
    if (m44->SetFormat(&wfx) < 0) {
        Shutdown();
        return false;
    }
    return true;
}
extern char g_Iid_751ED8[];
extern char g_990364[];
extern float g_fAD12A8, g_fAD12AC, g_fAD12B0, g_fAD12C8, g_fAD12CC, g_fAD12D0, g_fAD12D8, g_fAD12DC, g_fAD12E0;
extern float g_fAD12F8, g_fAD12FC, g_fAD1300;
extern float g_74D7C0, g_74D7C4, g_74D7C8;
double f714640(const char *);
// 5348B0 SoundManager::CreateListener: Gets the 3D listener of the primary buffer and sets its start values with the option Rolloff; returns true on success.
bool SndEng_5347F0::CreateListener() {
    if (m44->QueryInterface(g_Iid_751ED8, (void **)&m4c) < 0) {
        Shutdown();
        return false;
    }
    Listener_5348B0 p;
    memset(&p, 0, sizeof(p));
    p.size = sizeof(p);
    p.pos.x = g_fAD12C8;
    p.pos.y = g_fAD12CC;
    p.pos.z = g_fAD12D0;
    p.vel.x = g_fAD12F8;
    p.vel.y = g_fAD12FC;
    p.vel.z = g_fAD1300;
    p.front.x = g_fAD12D8;
    p.front.y = g_fAD12DC;
    p.front.z = g_fAD12E0;
    p.top.x = g_fAD12A8;
    p.top.y = g_fAD12AC;
    p.top.z = g_fAD12B0;
    p.dist = g_74D7C0;
    p.rolloff = g_74D7C4;
    p.doppler = g_74D7C8;
    p.rolloff = (float)f714640(g_990364);
    if (m4c->SetAllParameters(&p, 0) < 0) {
        Shutdown();
        return false;
    }
    return true;
}

// 534E80 SoundManager::StopObjectBuffers: Marks all object sound buffers as free, stops and rewinds them.
void SndEng_534E80::StopObjectBuffers() {
    if (m50) {
        for (unsigned i = 0; i < c.count; i++) {
            m50[i].playing = 0;
            m50[i].buf->Stop();
            m50[i].buf->SetPos(0);
        }
    }
}
// 5350C0 SoundManager::SetPaused: Pauses or resumes every sound of all five lists; returns 0.
int SndEng_534E80::SetPaused(char v) {
    m1 = v;
    Node_5350C0 *p;
    for (p = 0; ; ) {
        p = l.l78.nx(p);
        if (!List_5350C0::ok(p)) break;
        if (p->m28) p->m28->SetPaused(v);
    }
    for (p = 0; ; ) {
        p = l.l84.nx(p);
        if (!List_5350C0::ok(p)) break;
        if (p->m30) p->m30->SetPaused(v);
    }
    for (p = 0; ; ) {
        p = l.l90.nx(p);
        if (!List_5350C0::ok(p)) break;
        if (p->m0c) p->m0c->SetPaused(v);
    }
    for (p = 0; ; ) {
        p = l.l9c.nx(p);
        if (!List_5350C0::ok(p)) break;
        if (p->m10) p->m10->SetPaused(v);
    }
    for (p = 0; ; ) {
        p = l.la8.nx(p);
        if (!List_5350C0::ok(p)) break;
        if (p->m0c) p->m0c->SetPaused(v);
    }
    return 0;
}
#define MN_(a,b) ((a) < (b) ? (a) : (b))
#define MX_(a,b) ((a) > (b) ? (a) : (b))
// 536970 SoundManager::UpdateMusic: Fades the music pieces in and out and deletes the ended ones; shows a message box for bad times.
int SndEng_536970::UpdateMusic() {
#if U9_VER < 118
    unsigned now = GetTickCount();      // 1.07 reads the time first and never restarts swapped music
#endif
    if (m98.GetCount() == 1 && m98.head->m10 == 0) m98.DeleteAll();
#if U9_VER >= 118
    RestartSwappedMusic();
    unsigned now = GetTickCount();
#endif
    Nd_536970 *n = 0;
    Nd_536970 *prev = 0;
    for (;;) {
        n = m98.nx(n);
        if (!Lst_536970::ok(n)) break;
        if (!n->m28 && n->m24 > n->m20) {
            if (n->m29) {
                m98.RemoveAndDelete(n, 0);
                n = prev;
                continue;
            }
            Src_536970 *t = n->m10;
            if (t) {
                delete t;
                n->m10 = 0;
            }
        }
        prev = n;
    }
    n = 0;
    for (;;) {
        n = m98.nx(n);
        if (!Lst_536970::ok(n)) break;
        if (n->m1c > now) {
            char buf[512];
            sprintf(buf, "Bad music node time data!\n\nGetTickCount() = %ld\nstartFadeTime = %ld\nendFadeTime = %ld\nlastFadeTime = %ld\n\nstartVolPct = %ld\nendVolPct = %ld", now, n->m1c, n->m20, n->m24, n->m18, n->m19);
            MessageBoxA(0, buf, "Badness", 0);
        }
        if (n->m24 <= n->m20) {
            float t;
            if (n->m20 == n->m1c)
                t = g_74DBF8;
            else
                t = (float)(now - n->m1c) / (n->m20 - n->m1c);
            t = MX_(g_74DBFC, MN_(g_74DBF8, t));
            if (n->m28) { int a = n->m18; float d = (float)(n->m19 - a); t = d * t + a; }
            else { float b = (float)n->m19; float d = (float)(n->m19 - n->m18); float p = (g_74DBF8 - t) * d; t = b - p; }
            ((Vol_536970 *)n->m10)->SetVolume((char)t);
            n->m24 = now;
        }
        if (n->m10) n->m10->UpdateStream();
    }
    return 0;
}
