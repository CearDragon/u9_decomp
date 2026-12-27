#include "debug/DebugAxes.h"
#include "sound/SpeechCodecMicroTalk.h"

// 4397A0 SpeechCodecMicroTalk::SpeechCodecMicroTalk: Reads the sample count and starts the MicroTalk decoder.
Mt_4397A0::Mt_4397A0(Dev_4394A0 *d) : Base_4397A0(d) {
    int *p = m_04->p44;
    Dec_4397A0 *dd = &m_20;
    int v = *p;
    m_18 = v;
    MicroTalk_Init((unsigned char *)(p + 1), dd);
    dd->f44 = v;
    dd->f48 = 0;
    dd->f4c = 0;
    m_1c = m_04->get14() - 4;
    m_d70 = 0;
    m_d74 = 0;
    m_d78 = 0;
}

// 439AC0 SpeechCodecMicroTalk::GetBufferSize: Gives the buffer size for the buffer time; always streamed.
void SpeechCodecMicroTalk::GetBufferSize(char a, int *b, char *c) {
    if (a) { *b = 0; return; }
    Info_00743DF8 *i = m_04->GetHeader();
    unsigned g = DAT_0099000c;
    int *d = &i->f2c;
    int n = d[1] * d[2] * d[0];
    unsigned v = (unsigned)(n / 8) * g / 1000;
    *b = v;
    *c = 1;
}
// 439870 SpeechCodecMicroTalk::Encode: Not implemented, returns 0.
int SpeechCodecMicroTalk::Encode(int, int, int) { return 0; }
// 439A60 SpeechCodecMicroTalk::Reset: Starts the decoder again from the beginning; returns 1.
char SpeechCodecMicroTalk::Reset() {
    SpeechCodec::Reset();
    int *p = m_04->p44;
    Dec_00743DF8 *d = &m_20;
    int v = *p;
    m_18 = v;
    MicroTalk_Init((unsigned char *)(p + 1), d);
    d->f44 = v;
    d->f48 = 0;
    d->f4c = 0;
    m_1c = m_04->get14() - 4;
    m_d70 = 0;
    m_d74 = 0;
    m_d78 = 0;
    return 1;
}

// 188 unused declarations: they decide the register of the size copy (rules 174-178)
#define P4(a) typedef int zp##a##0; typedef int zp##a##1; typedef int zp##a##2; typedef int zp##a##3;
#define P16(a) P4(a##0) P4(a##1) P4(a##2) P4(a##3)
P16(pa) P16(pb) P16(pc) P16(pd) P16(pe) P16(pf) P16(pg) P16(ph) P16(pi) P16(pj) P16(pk) P4(q0) P4(q1) P4(q2)
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
// 439880 SpeechCodecMicroTalk::Decode: Decodes speech into the buffer and keeps the surplus for the next call; returns 0 on error or nothing, 1 at the end, 2 for more data.
int SpeechCodecMicroTalk::Decode(unsigned char *dest, unsigned size, int *outn) {
    unsigned used = 0;
    *outn = used;
    unsigned cap = m_d74;
    if (size > cap) cap = size;
    unsigned char *tmp = (unsigned char *)FUN_007108f0(cap * 2);
    if (m_0c) {
        if (size < (unsigned)m_14) {
            memcpy(dest, m_0c, size);
            *outn = size;
            unsigned rem = m_14 - size;
            unsigned char *nb = (unsigned char *)FUN_007108f0(rem);
            memcpy(nb, (unsigned char *)m_0c + size, rem);
            FUN_007108e0(m_0c);
            m_0c = nb;
            m_14 = rem;
            FUN_007108e0(tmp);
            return 2;
        }
        memcpy(tmp, m_0c, m_14);
        used = m_14;
        FUN_007108e0(m_0c);
        m_0c = 0;
        m_14 = 0;
    }
    int cnt = m_d74;
    if (cnt == 0) {
        cnt = (size - used) >> 1;
        m_d74 = cnt;
    }
    int room = m_20.f44 - m_20.f4c;
    if (cnt > room) cnt = room;
    int r = 0;
    m_04->GetHeader();
    while (used < size) {
        r = MicroTalk_Output(&m_20, cnt, (short *)(tmp + used));
        if (r <= 0) break;
        used += r;
        cnt = 0x80;
    }
    unsigned n = used < size ? used : size;
    *outn = n;
    memcpy(dest, tmp, n);
    if (used < size && r == -1) {
        FUN_007108e0(tmp);
        return *outn != 0;
    }
    if (used > size) {
        unsigned rem = used - size;
        m_0c = FUN_007108f0(rem);
        memcpy(m_0c, tmp + size, rem);
        m_14 = rem;
    }
    FUN_007108e0(tmp);
    return 2;
}
