#include "sound/SoundBuffer_5325B0.h"
#include "sound/SoundBuffer_5338A0.h"
#include "sound/SoundBuffer_533950.h"

/* Pk_N1i: fun_00533750, fun_005337b0, fun_005338e0, fun_005341d0 (N1i_sonnet) */
// 533750 SoundBuffer::Stop: Stops the sound and goes back to its start; returns 0 on success.
int Snd_533750::Stop_533750() {
    if (!m53) return 2;
    m55 = 0;
    long hr;
    hr = m0c->Stop();
    if (hr < 0) return 1;
    hr = m0c->SetPos(0);
    if (hr < 0) return 1;
    m56 = 0;
    m44 = 0;
    m48 = -1;
    m4c = 0;
    return 0;
}
// 5337B0 SoundBuffer::SetPaused: Pauses a playing sound if asked, or starts a paused one again; returns 0 on success.
int Snd_533750::SetPaused(char a) {
    int r = 1;
    if (!m53) return 2;
    if (a && state_5337B0() == 5) {
        if (m0c->Stop() < 0) return r;
        r = 0;
        m55 = 1;
        goto out;
    }
    if (state_5337B0() == 7) {
        r = Play_5333E0(m54);
        if (r == 0) m55 = 0;
    }
out:
    return r;
}
extern unsigned long g_99026C;
#define MN_(a,b) ((a) < (b) ? (a) : (b))
#define MX_(a,b) ((a) > (b) ? (a) : (b))
// 5338E0 SoundBuffer::SetFrequency: Sets the play rate; for 3-D sounds only within a limit around 22050; returns 0 on success.
int Snd_533750::SetFrequency(unsigned long hz) {
    if (!m53) return 2;
    if (m51) {
        unsigned long b = g_99026C;
        if (hz >= 0x5622) hz = MX_(hz, b + 0x5622);
        if (hz <= 0x5622) hz = MN_(hz, 0x5622 - b);
    }
    return m0c->SetFreq(hz) < 0;
}
struct R0_5341D0 { ~R0_5341D0(); };
struct R1_5341D0 { ~R1_5341D0(); };
struct R2_5341D0 { ~R2_5341D0(); };
struct R3_5341D0 { ~R3_5341D0(); };
struct R4_5341D0 { ~R4_5341D0(); };
struct R5_5341D0 { ~R5_5341D0(); };
struct R6_5341D0 { ~R6_5341D0(); };
extern R0_5341D0 *g_r0_5341D0;
extern R1_5341D0 *g_r1_5341D0;
extern R2_5341D0 *g_r2_5341D0;
extern R3_5341D0 *g_r3_5341D0;
extern R4_5341D0 *g_r4_5341D0;
extern R5_5341D0 *g_r5_5341D0;
extern R6_5341D0 *g_r6_5341D0;
// 5341D0 Sound_CloseArchives: Deletes the seven archive objects of Sound_OpenArchives; returns true.
bool Sound_CloseArchives() {
    delete g_r0_5341D0;
    delete g_r1_5341D0;
    delete g_r2_5341D0;
    delete g_r3_5341D0;
    delete g_r4_5341D0;
    delete g_r5_5341D0;
    delete g_r6_5341D0;
    g_r0_5341D0 = 0;
    g_r1_5341D0 = 0;
    g_r2_5341D0 = 0;
    g_r3_5341D0 = 0;
    g_r4_5341D0 = 0;
    g_r5_5341D0 = 0;
    g_r6_5341D0 = 0;
    return true;
}
// ---- 5333E0
// 5333E0 SoundBuffer::Play: Starts the sound once or looped; makes the buffer again if it was lost; returns 0 on success.
int Snd8_532970::Play_5333E0(char loop) {
    if (!m53) return 2;
    m54 = loop;
    char b = (loop || m52) ? 1 : 0;
    Buf_532970 *p = m0c;
    int fl = b ? 1 : 0;
    m55 = 0;
    long hr = p->v30(0, 0, fl);
    if (hr < 0) {
        if (hr == 0x88780096) {
            char vol;
            unsigned long freq;
            V3_532970 p, dir, vel;
            Cone_532970 cone;
            if (getVol(&vol)) return 1;
            if (getFreq(&freq)) return 1;
            if (getPos(&p)) return 1;
            if (getDir(&dir)) return 1;
            if (getVel(&vel)) return 1;
            if (GetCone(&cone)) return 1;
            delete m2c;
            if (Create_532970(m0c, m28, m51, p, dir, vel, cone, vol, freq)) return 1;
            hr = m0c->v30(0, 0, fl);
            if (hr >= 0) return 0;
        }
        return 1;
    }
    if (m54) {
        if (m56) {
            m2c->v0c();
            m2c->GetStream()->v08();
        }
        m56 = 0;
    }
    return 0;
}

// 5338A0 SoundBuffer::SetVolume: Sets the volume from 0 to 100; returns 0 on success.
int Snd3D_5338A0::SetVolume(char c)
{
    if (!m53) return 2;
    int v = f53b4b0(c);
    int hr = m0c->s3c(v);
    return hr < 0;
}

// 533950 SoundBuffer::SetPosition: Sets the position in game units, absolute or relative, and optionally the velocity from the change; returns 0 on success.
int Snd3D_533950::SetPosition(V3_533950 p, char rel, char vel, int mode) {
    if (!m53) return 2;
    p.x = p.x * 0.015625f;
    p.y = p.y * 0.015625f;
    p.z = p.z * 0.015625f;
    if (!m51) {
        pos = p;
        return 0;
    }
    V3_533950 cur;
    int hr = m10->s28(&cur);
    if (hr < 0) return 1;
    V3_533950 n;
    if (rel) {
        n.x = cur.x + p.x;
        n.y = cur.y + p.y;
        n.z = cur.z + p.z;
    } else {
        n = p;
    }
    if (n.x != cur.x || n.y != cur.y || n.z != cur.z) {
        hr = m10->s4c(*(int *)&n.x, *(int *)&n.y, *(int *)&n.z, mode);
        if (hr < 0) return 1;
    }
    if (vel) {
        p.x = n.x - cur.x;
        p.y = n.y - cur.y;
        p.z = n.z - cur.z;
        if (!m53) return 2;
        if (!m51) return 3;
        hr = m10->s50(*(int *)&p.x, *(int *)&p.y, *(int *)&p.z, mode);
        return hr < 0;
    }
    return 0;
}

// 533B30 SoundBuffer::SetDirection: Sets the direction of the sound cone; returns 0, 3 if it is not a 3-D sound.
int Snd3D_533950::SetDirection(int a, int b, int c, int d) {
    if (!m53) return 2;
    if (!m51) return 3;
    int hr = m10->s38(a, b, c, d);
    return hr < 0;
}

// 533BD0 SoundBuffer::SetCone: Sets cone angles, nearest and farthest distance and the volume outside the cone; returns 0 on success.
int Snd3D_533950::SetCone(int a, int b, char c, int d, int e, int f) {
    if (!m53) return 2;
    if (!m51) return 3;
    int hr = m10->s34(a, b, f);
    if (hr < 0) return 1;
    hr = m10->s44(d, f);
    if (hr < 0) return 1;
    hr = m10->s40(e, f);
    if (hr < 0) return 1;
    hr = m10->s3c(f53b4b0(c), f);
    return hr < 0;
}

// 533C90 SoundBuffer::SetReverbMix: Sets the share of the EAX reverb, 0 to 1 or -1 for automatic; returns 0 on success.
int Snd3D_533950::SetReverbMix(float v) {
    if (!m18) return 1;
    if (v < 0.0f || v > 1.0f) v = -1.0f;
    return m18->s10(g_guid_75c628, 1, 0, 0, &v, 4) < 0;
}

// 533D60 SoundBuffer::GetVolume: Gives the volume from 0 to 100; returns 0 on success.
int Snd3D_533950::GetVolume_533D60(char *out) {
    int v;
    if (!m53) return 2;
    int hr = m0c->s18(&v);
    if (hr < 0) return 1;
    *out = f53b530(v);
    return 0;
}

// 533DE0 SoundBuffer::GetPosition: Gives the position in game units; returns 0 on success.
int Snd3D_533950::GetPosition(V3_533950 *out) {
    if (!m53) return 2;
    if (!m51) {
        *out = pos;
    } else {
        int hr = m10->s28(out);
        if (hr < 0) return 1;
    }
    out->x = out->x * 64.0f;
    out->y = out->y * 64.0f;
    out->z = out->z * 64.0f;
    return 0;
}

// 533EE0 SoundBuffer::GetCone: Gives cone angles, distances and the volume outside the cone.
int Snd3D_533950::GetCone(Out_533EE0 *out) {
    if (!m53) return 2;
    if (!m51) return 3;
    int hr = m10->s10(&out->a, &out->b);
    if (hr < 0) return 1;
    hr = m10->s20(&out->d);
    if (hr < 0) return 1;
    hr = m10->s1c(&out->e);
    if (hr < 0) return 1;
    int v;
    hr = m10->s18(&v);
    if (hr < 0) return 1;
    out->c = f53b530(v);
    return 0;
}

// 533F90 SoundBuffer::Is3D: Gives whether the sound has a position; returns 0.
int Snd3D_533950::Is3D(char *out) {
    if (!m53) return 2;
    *out = m51;
    return 0;
}

// 533FD0 SoundBuffer::GetDirectSoundBuffer: Gives the DirectSound buffer and returns 1 if this object owns it.
char Snd3D_533950::GetDirectSoundBuffer(int *out) { *out = (int)m0c; return m50; }

// 534680 SoundManager::Shutdown: Stops and releases all buffers, the listener, EAX and DirectSound and empties all lists; returns 1.
char SndEng_5342C0::Shutdown() {
    unsigned i;
    m28 = 0;
    c74.DeleteAll();
    c80.DeleteAll();
    c8c.DeleteAll();
    ca4.DeleteAll();
    c98.DeleteAll();
    if (m50) {
        for (i = 0; i < (unsigned)mb0; i++) {
            m50[i].flag = 0;
            m50[i].p->s48();
            m50[i].p->s34(0);
        }
    }
    if (m00) {
        if (m48) { m48->s08(); m48 = 0; }
        if (m4c) { m4c->s08(); m4c = 0; }
        for (i = 0; i < (unsigned)mb0; i++) {
            if (m50[i].p) m50[i].p->s08();
        }
        delete m50;
        m50 = 0;
        if (m44) {
            m44->s48();
            m44->s08();
            m44 = 0;
        }
        if (m40) { m40->s08(); m40 = 0; }
        if (mc4) { delete mc4; mc4 = 0; }
    }
    m00 = 0;
    return 1;
}

#if U9_VER < 118
void __fastcall Dx_GetVersion(unsigned *version, unsigned *platform);
#endif
// 5344B0 SoundManager::Initialize: Opens DirectSound for the window: primary buffer, sound buffers for objects, 3D listener, optional EAX, speaker layout, master volume and the special template numbers; returns 1 on success.
char SndEng_5342C0::Initialize(int hwnd) {
    unsigned i;
    int a, b, hr;
    unsigned n;
    if (m00) goto fail;
    c74.DeleteAll();
    c80.DeleteAll();
    c8c.DeleteAll();
    ca4.DeleteAll();
    c98.DeleteAll();
    StopObjectBuffers();
    md0 = 0;
    m28 = hwnd;
    n = g_990188;
    if (n < 1) n = 1;
    md4 = n;
    hr = DirectSoundCreate(0, &m40, 0);
    if (hr < 0) goto fail;
#if U9_VER < 118
    Dx_GetVersion(&m107_dxVersion, &m107_dxPlatform);
#endif
    hr = m40->s18(m28, 3);
    if (hr < 0) { Shutdown(); return 0; }
    if (!CreatePrimaryBuffer()) goto fail;
    m50 = new Slot_5342C0[mb0];
    for (i = 0; i < (unsigned)mb0; i++) {
        m50[i].p = CreateBuffer(0x5622, 0x10, 1, 1);
        m50[i].flag = 0;
        if (!m50[i].p) goto fail;
    }
    if (CreateListener()) {
    if (g_990058) InitEnvironmentalAudio();
    hr = m44->s30(0, 0, 1);
    if (hr < 0) { Shutdown(); return 0; }
#if U9_VER >= 118
    a = mb8; b = mbc;
    m00 = 1;
    if (a == 4) hr = m40->s24(((b & 0xff) << 16) | 4);
    else hr = m40->s24(a);
    if (hr < 0) { Shutdown(); return 0; }
#else
    m00 = 1;
    if (m107_dxVersion >= 0x500) {      // 1.07 sets the speakers only from DirectX 5 on
        a = mb8; b = mbc;
        if (a == 4) hr = m40->s24(((b & 0xff) << 16) | 4);
        else hr = m40->s24(a);
        if (hr < 0) { Shutdown(); return 0; }
    }
#endif
    { char t = m00; int gv = g_9900a4; if (t) { int v = f53b4b0i(gv); m44->s3c(v); } }
    FindSpecialCategories();
    FindTerrainTemplates();
    LoadSilences();
    return 1;
    }
fail:
    return 0;
}

// 533D10 SoundBuffer::GetStatus: Returns 5 playing, 6 stopped, 7 paused, 1 error, 2 no buffer.
int Snd3D_533950::GetStatus_533D10() {
    int st;
    if (!m53) return 2;
    int hr = m0c->s24(&st);
    if (hr < 0) return 1;
    if (st & 5) return 5;
    return (m55 != 0) + 6;
}
