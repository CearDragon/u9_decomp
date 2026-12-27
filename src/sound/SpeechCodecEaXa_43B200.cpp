#include "sound/SpeechCodecEaXa_743E68.h"

// 43B200 SpeechCodecEaXa::Encode: Not implemented, returns 0.
int SpeechCodecEaXa::Encode(int, int, int) { return 0; }

// unused declarations: they decide the operand order (rules 174-178)
typedef int zp0; typedef int zp1; typedef int zp2; typedef int zp3; typedef int zp4; typedef int zp5; typedef int zp6; typedef int zp7;
typedef int zp8; typedef int zp9; typedef int zp10; typedef int zp11; typedef int zp12; typedef int zp13; typedef int zp14; typedef int zp15;
typedef int zp16; typedef int zp17; typedef int zp18; typedef int zp19; typedef int zp20; typedef int zp21; typedef int zp22; typedef int zp23;
typedef int zp24; typedef int zp25; typedef int zp26; typedef int zp27; typedef int zp28; typedef int zp29; typedef int zp30; typedef int zp31;
typedef int zp32; typedef int zp33; typedef int zp34; typedef int zp35; typedef int zp36; typedef int zp37; typedef int zp38; typedef int zp39;
typedef int zp40; typedef int zp41; typedef int zp42; typedef int zp43; typedef int zp44; typedef int zp45; typedef int zp46; typedef int zp47;
typedef int zp48; typedef int zp49; typedef int zp50; typedef int zp51; typedef int zp52; typedef int zp53; typedef int zp54; typedef int zp55;
typedef int zp56; typedef int zp57;
void *operator new(unsigned);
// 43B210 SpeechCodecEaXa::Decode: Decodes blocks into the buffer and keeps the rest of the last block; returns 0 on error or nothing, 1 at the end, 2 for more data.
int SpeechCodecEaXa::Decode(unsigned char *dst, unsigned n, unsigned *written)
{
    *written = 0;
    Info_00743E68 *info = m_04->GetHeader();
    unsigned rem = m_14;
    if (rem) {
        if (n < rem) {
            memcpy(dst, (char *)m_0c + m_4c - rem, n);
            *written = n;
            m_14 = m_14 - n;
            return 2;
        }
        memcpy(dst, (char *)m_0c + m_4c - rem, rem);
        *written = m_14;
        m_14 = 0;
    }
    unsigned char *volatile buf = (unsigned char *)operator new(n > m_48 ? n : m_48);
    unsigned t14 = m_04->get14();
    unsigned blocks = t14 / m_48;
    unsigned want = (n - *written) / m_4c;
    if (blocks >= want) blocks = want;
    if (blocks > 0) {
        unsigned bytes = blocks * m_48;
        if ((unsigned)m_04->get10(bytes, buf) != bytes) {
            FUN_007108e0(buf);
            return 0;
        }
        if (info->f34 == 2)
            DecodeStereo(blocks * 28, buf, (short *)(dst + *written));
        else
            DecodeMono(blocks * 28, buf, (short *)(dst + *written));
        *written += blocks * m_4c;
    }
    if (m_04->get14() == 0) {
        FUN_007108e0(buf);
        return *written != 0;
    }
    if (*written < n) {
        unsigned char *b = buf;
        n -= *written; unsigned leftover = m_4c - n;
        if ((unsigned)m_04->get10(m_48, b) != m_48) {
            FUN_007108e0(b);
            return 0;
        }
        if (info->f34 == 2)
            DecodeStereo(0x1c, b, (short *)m_0c);
        else
            DecodeMono(0x1c, b, (short *)m_0c);
        memcpy(dst + *written, m_0c, n);
        *written += n;
        m_14 = leftover;
    }
    FUN_007108e0(buf);
    return 2;
}

void *operator new(unsigned);
// 43B460 SpeechCodecEaXa::Reset: Clears the predictor history and makes a new block buffer; returns 1.
char SpeechCodecEaXa::Reset_43B460()
{
    B_00743E68::Reset();
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
    void *t = operator new(m_4c);
    m_14 = 0;
    m_0c = t;
    return 1;
}

// 43B490 SpeechCodecEaXa::GetBufferSize: Gives the buffer size rounded to whole blocks and whether the sound must be streamed.
void SpeechCodecEaXa::GetBufferSize(char a, int *p1, char *p2)
{
    if (a) { *p1 = 0; return; }
    Info_00743E68 *i = m_04->GetHeader();
    unsigned g = DAT_0099000c;
    int n = i->f30 * i->f34;
    unsigned k = (i->f30 * i->f34 * 28) / 8;
    unsigned q = (unsigned)((i->f2c * n) / 8) * g / 1000;
    unsigned s = ((q + k) / k) * k;
    unsigned t = (i->f28 / (unsigned)(15 * i->f34)) * k;
    unsigned v = s < t ? s : t;
    *p1 = v;
    *p2 = v == s ? true : false;
}
