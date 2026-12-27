#include "physics/Segment.h"
// 5637E0 ModelIterator::Last: Goes to the last model and returns it.
Node_5637E0_D3a *Iter_5637E0_D3a::Last() { return node = p->tail; }
// 563810 ModelIterator::Previous: Goes to the previous model and returns it.
Node_5637E0_D3a *Iter_5637E0_D3a::Previous_563810()
{
    if (node) node = node->prev;
    return node;
}
// 563850 ModelIterator::IsAtEnd: Returns 1 if there is no present model.
int Iter_5637E0_D3a::IsAtEnd() { return node == 0; }
// PC speaker: tone of freq Hz, 0 = off; returns the previous tone
// 563BD0 PcSpeaker_SetTone: Sounds the PC speaker at a frequency, or silences it for 0; returns the old one.
int __fastcall PcSpeaker_SetTone(int freq)
{
    int old = g_freq_ae9108_D3a;
    g_freq_ae9108_D3a = freq;
    if (freq) {
        _outp(0x43, 0xb6);
        int div = 1193180 / freq;
        _outp(0x42, div);
        _outp(0x42, div >> 8);
        _outp(0x61, _inp(0x61) | 3);
    } else {
        _outp(0x61, _inp(0x61) & 0xfc);
    }
    return old;
}
// nearest point to p on the segment lo-hi
// 563C10 Segment_NearestPoint: Returns the point of a segment nearest to a point.
V3_563C10_D3a __fastcall Segment_NearestPoint(const V3_563C10_D3a &hi, const V3_563C10_D3a &lo, const V3_563C10_D3a &p)
{
    V3_563C10_D3a e = hi - lo;
    double x = proj_D3a(p - lo, e);
    if (x <= 0.0) return lo;
    double m = e.Dot(e);
    if (x >= m) return hi;
    return lo + e * (float)(x / m);
}
