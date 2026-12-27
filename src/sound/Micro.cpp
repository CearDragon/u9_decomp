#include "sound/MicroTalk_43AF00.h"
#include "sound/MicroTalk_43AF50.h"

/* samples delivered so far */
// 43AF00 MicroTalk_GetPosition: Returns the number of samples decoded so far.
unsigned __fastcall MicroTalk_GetPosition(Dec_00743DF8 *t) { return t->pos; }
/* biased floats -> clipped 16-bit samples (MicroTalk_Output has its own copy inline) */
// 43AF10 MicroTalk_ToInt16: Converts samples from the float trick format to 16-bit with clamping. Unused copy.
void __fastcall MicroTalk_ToInt16(unsigned *s, short *d, int n)
{
    for (int i = 0; i < n; i++) {
        unsigned v = s[i] & 0x1ffff;
        if (v > 0x7fff && v < 0x18000) v = v < 0x10000 ? 0x7fff : 0x8000;
        d[i] = v;
    }
}
/* open a stream: returns the size of the decoder state */
// 43B0B0 MicroTalk_Open: Prepares a decoder and hands out its output and position functions; returns the state size. Unused.
int __fastcall MicroTalk_Open(int, Dec_00743DF8 *t, unsigned char *data, unsigned total, int, int, Out_D1b *out, Pos_D1b *pos)
{
    MicroTalk_Init(data, t);
    t->total = total;
    t->avail = 0;
    t->pos = 0;
    if (out) *out = MicroTalk_Output;
    if (pos) *pos = MicroTalk_GetPosition;
    return sizeof(Dec_00743DF8);
}

/* biased float to a clipped 16-bit sample */
static inline short conv(unsigned v) {
    v &= 0x1ffff;
    if (v > 0x7fff && v < 0x18000) v = v < 0x10000 ? 0x7fff : 0x8000;
    return v;
}
static inline void copy(short *d, float *s, int n) {
    unsigned *u = (unsigned *)s;
    for (int i = 0; i < n; i++) d[i] = conv(u[i]);
}
/* deliver n samples: what is left of the last frame, new frames, then silence after the end; returns bytes, -1 at the end */
// 43AF50 MicroTalk_Output: Delivers the next samples, decoding frames as needed; returns the bytes written or -1 at the end.
int __fastcall MicroTalk_Output(Dec_00743DF8 *t, int n, short *dst) {
    short *d = dst;
    if (t->pos >= t->total) return -1;
    t->pos += n;
    int over = t->pos - t->total;
    if (over <= 0) over = 0; else n -= over;
    int k = t->avail;
    if (n < k) k = n;
    copy(d, &t->out[432 - t->avail], k);
    d += k;
    n -= k;
    t->avail -= k;
    while (n > 0) {
        MicroTalk_DecodeFrame(t, 1);
        t->avail = 432;
        k = 432;
        if (n < k) k = n;
        copy(d, t->out, k);
        d += k;
        n -= k;
        t->avail -= k;
    }
    for (int j = 0; j < over; j++) *d++ = 0;
    return (char *)d - (char *)dst;
}
