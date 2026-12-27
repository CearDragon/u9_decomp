#pragma once
// sound engine: creates one DirectSound buffer (0x534FA0)
struct ISnd_534FA0;
struct Fmt_534FA0 { int rate, bits, ch; };          // by value
class SndEng_534FA0 {
public:
    char _00[0x40];
    void *m40;                                      // IDirectSound
    ISnd_534FA0 *CreateBuffer(Fmt_534FA0 f, int flag);
};
