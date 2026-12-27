#pragma once
// D3a_5637E0: list iterator (rest of Iter_5637A0), PC speaker, nearest point of a segment
struct Node_5637E0_D3a { int _0, _4; Node_5637E0_D3a *prev; };
struct Obj_5637E0_D3a { char _0[0x120]; Node_5637E0_D3a *tail; };
struct Iter_5637E0_D3a {
    Obj_5637E0_D3a *p; int id; Node_5637E0_D3a *node;
    Node_5637E0_D3a *Last();
    Node_5637E0_D3a *Previous_563810();
    int IsAtEnd();
};
extern "C" int __cdecl _inp(unsigned short);
extern "C" int __cdecl _outp(unsigned short, int);
#pragma intrinsic(_inp, _outp)
extern int g_freq_ae9108_D3a;
int __fastcall PcSpeaker_SetTone(int freq);
struct V3_563C10_D3a {
    float x, y, z;
    V3_563C10_D3a() {}
    V3_563C10_D3a(const V3_563C10_D3a &);                          // 0x5B3560
    V3_563C10_D3a operator+(const V3_563C10_D3a &) const;          // 0x5B3840
    V3_563C10_D3a operator-(const V3_563C10_D3a &) const;          // 0x5B3870
    V3_563C10_D3a operator*(float) const;                          // 0x5B3900
    float Dot(const V3_563C10_D3a &) const;                        // 0x5B3B70
};
inline float proj_D3a(const V3_563C10_D3a &t, const V3_563C10_D3a &e) { return t.Dot(e); }
V3_563C10_D3a __fastcall Segment_NearestPoint(const V3_563C10_D3a &hi, const V3_563C10_D3a &lo, const V3_563C10_D3a &p);
