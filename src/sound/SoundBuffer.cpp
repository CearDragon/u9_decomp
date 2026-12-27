#include "sound/SoundBuffer_532FE0.h"
#include "sound/SoundBuffer_5331E0.h"
#include "sound/SoundManager_532320.h"

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// 532FE0 SoundBuffer::FillRange: Locks a part of the buffer and fills it from the decoder, starts again when looped or adds silence at the end; returns the decoder result.
int Strm_532FE0::FillRange(char a0, Rg_532FE0 g, unsigned *outA, unsigned *outB)
{
    unsigned got;
    void *p1;
    unsigned n1;
    void *p2;
    unsigned n2;
    char fA = 0;
    char fB = 0;
    int total = 0;
    int r;
    int i;
    char *base;
    Seg_532FE0 sg[2];
    if (m0c->s2c(g.start, g.len, &p1, &n1, &p2, &n2, 0) < 0)
        return 0;
    sg[0].ptr = p1;
    sg[1].ptr = p2;
    sg[0].len = n1;
    sg[1].len = n2;
    for (i = 0; i < 2 && !fA; i++) {
        unsigned done = 0;
        unsigned sl = sg[i].len;
        if (sl == 0)
            continue;
        base = (char *)sg[i].ptr;
        do {
            r = m2c->read(done + base, sl - done, &got);
            done += got;
            unsigned rem = sl - done;
            switch (r) {
            default:
                memset(done + base, 0, rem);
                total += rem;
                done += rem;
                break;
            case 1:
                if (a0) {
                    m2c->s0c();
                    m2c->get04()->s08();
                } else {
                    memset(done + base, 0, rem);
                    total += rem;
                    done += rem;
                    if (i == 0) {
                        memset(sg[1].ptr, 0, sg[1].len);
                        fA = 1;
                    }
                    fB = 1;
                }
                break;
            case 2:
                break;
            }
        } while (sl - done != 0);
    }
    if (m0c->s4c(p1, n1, p2, n2) < 0)
        return 0;
    unsigned sum = g.start + g.len;
    *outA = sum;
    if (sum >= m30)
        *outA = sum - m30;
    if (fB) {
        unsigned x = sum - total;
        *outB = x;
        if (x >= m30)
            *outB = x - m30;
    }
    return r;
}

/* D2f: unused functions 5331E0..538AB0 (sound buffer, 3D sound, sound manager) */
// 5331E0 SoundBuffer::HasPlayedToEnd: Unused copy. Counts the bytes that are left after the end of the source; returns true when all were played.
bool Buf_D2f::HasPlayedToEnd(unsigned pos) {
    if (m56) {
        unsigned o = m44;
        if (pos < o)
            m4c += o - m30 - pos;
        else
            m4c += o - pos;
        m44 = pos;
        return m4c <= 0;
    }
    return false;
}
inline int Buf_D2f::seek(int a) {
    if (!m53) return 2;
    int hr = m0c->s34(a - (a & 1) + 2);
    return hr < 0;
}
// 533690 SoundBuffer::Seek: Unused. Sets the play position.
int Buf_D2f::Seek(int a) { return seek(a); }
// 5336D0 SoundBuffer::SeekRelative: Unused. Moves the play position by a number of bytes.
int Buf_D2f::SeekRelative(int a) {
    int cur, w;
    if (!m53) return 2;
    int hr = m0c->s10(&cur, &w);
    if (hr < 0) return 1;
    return seek(cur + a);
}
// 533B80 SoundBuffer::SetVelocity: Unused copy. Sets the velocity; returns 0, 3 if it is not a 3-D sound.
int Buf_D2f::SetVelocity(int a, int b, int c, int d) {
    if (!m53) return 2;
    if (!m51) return 3;
    int hr = m10->s50(a, b, c, d);
    return hr < 0;
}
// 533CF0 SoundBuffer::CommitChanges: Unused copy. Lets the collected 3-D changes take effect.
int Buf_D2f::CommitChanges() {
    if (!m53) return 2;
    int hr = m08->s44();
    return hr < 0;
}
// 533DB0 SoundBuffer::GetFrequency: Unused copy. Gives the play rate; returns 0 on success.
int Buf_D2f::GetFrequency(int a) {
    if (!m53) return 2;
    int hr = m0c->s20(a);
    return hr < 0;
}
// 533E60 SoundBuffer::GetDirection: Unused copy. Gives the direction of the cone.
int Buf_D2f::GetDirection(int a) {
    if (!m53) return 2;
    if (!m51) return 3;
    int hr = m10->s14(a);
    return hr < 0;
}
// 533EA0 SoundBuffer::GetVelocity: Unused copy. Gives the velocity.
int Buf_D2f::GetVelocity(int a) {
    if (!m53) return 2;
    if (!m51) return 3;
    int hr = m10->s2c(a);
    return hr < 0;
}
// 533FB0 SoundBuffer::IsStreamed: Unused. Gives whether the sound is refilled while it plays; returns 0.
int Buf_D2f::IsStreamed(char *out) {
    if (!m53) return 2;
    *out = m52;
    return 0;
}
// 534F50 SoundManager::GetFreeBuffer: Returns the first unused buffer through the pointer or prints an error. Unused, inlined in 535B20.
void Eng_D2f::GetFreeBuffer(int *out) {
    for (unsigned i = 0; i < mb0; i++) {
        if (m50[i].flag == 0) { *out = m50[i].p; return; }
    }
    Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27(s_7904d0_D2f);
}
inline Ev_D2f *Mgr_D2f::find(int id) {
    Ev_D2f *p = 0;
    for (;;) { p = sl.NextSibling(p); int t = p != 0; if (t & 0xff) { if (p->f8 != id) continue; return p; } break; }
    return 0;
}
// 5389E0 SoundManager::SetPlacedVolume: Sets the volume of a placed sound. Unused.
int Mgr_D2f::SetPlacedVolume(int id, int a) {
    if (!on) return 2;
    Ev_D2f *p = find(id);
    if (p && p->snd) return p->snd->SetVolume(a);
    return 1;
}
// 538A40 SoundManager::SetPlacedPitch: Sets the pitch of a placed sound. Unused.
int Mgr_D2f::SetPlacedPitch(int id, char v) {
    if (!on) return 2;
    Ev_D2f *p = find(id);
    if (p && p->snd) return p->snd->SetFrequency(Pitch_PercentToHertz_53B5B0_4(v));
    return 1;
}
// 538AB0 SoundManager::GetPlacedStatus: Returns the state of a placed sound (5 playing, 6 ended, 7 paused). Unused.
int Mgr_D2f::GetPlacedStatus(int id) {
    if (!on) return 2;
    Ev_D2f *p = find(id);
    if (p && p->snd) return p->snd->GetStatus_533D10();
    return 1;
}

extern "C" __declspec(dllimport) int __stdcall SetEvent(void *);
// 533220 SoundBuffer::SignalMarks: Sets the events of the marks that the play position has passed; used when the driver cannot notify.
void Strm_532890::SignalMarks(unsigned p)
{
    for (int i = 0; i < (int)m3c; i++) {
        if (p > m00) {
            if (m00 < m34[i].pos && p >= m34[i].pos) SetEvent(m38[i]);
        } else {
            if (p >= m34[i].pos || m00 < m34[i].pos) SetEvent(m38[i]);
        }
    }
    m00 = p;
}
