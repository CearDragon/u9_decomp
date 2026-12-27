#include "sound/SpeechCodecPcm.h"

// 4396B0 SpeechCodecPcm::Encode: Not implemented, returns 0.
int SpeechCodecPcm::Encode(int, int, int) { return 0; }

// 4396C0 SpeechCodecPcm::Decode: Reads samples straight from the stream; returns 0 on error, 1 at the end, 2 for more data.
int SpeechCodecPcm::Decode(int a, int b, int *out) {
    *out = m_04->get10(b, a);
    int r = m_04->get14();
    if (*out == 0) return 0;
    if (r == 0) return 1;
    return (*out == b) ? 2 : 0;
}

/* fun_00439730 (promote_one) */
// 439730 SpeechCodecPcm::GetBufferSize: Gives the size of the play buffer in bytes and whether the sound must be streamed.
void SpeechCodecPcm::GetBufferSize(char a, int *b, char *c) {
    if (a) { *b = 0; return; }
    Info_00743DE0 *i = m_04->GetHeader();
    unsigned g = DAT_0099000c;
    int *d = &i->f2c;
    int n = d[1] * d[2] * d[0];
    unsigned v = (unsigned)(n / 8) * g / 1000;
    unsigned r = i->f28;
    if (r >= v) r = v;
    *b = r;
    *c = r < i->f28 ? true : false;
}
