#ifndef O9K_439C50_H
#define O9K_439C50_H
/* MicroTalk (EA speech codec) decoder state; the synthesis filter 0x43A410 uses the same object */
extern unsigned g_Mask_439C50[9];                     /* 0x784F00: 0 1 3 7 .. 0xFF */
extern float g_Rc_439C50[64];                         /* 0x784F28: reflection coefficients */
struct Mt_439C50 {
    unsigned char *p; unsigned bits; int n;           /* bit reader */
    int halved;                                       /* 0x0C: excitation at half rate */
    unsigned thresh;                                  /* 0x10: multipulse when the first index is below */
    float gain[64];                                   /* 0x14 */
    float rc[12];                                     /* 0x114 */
    float h[12];                                      /* 0x144 */
    float adapt[324];                                 /* 0x174 */
    float out[432];                                   /* 0x684 */
    unsigned get(int k) {                             /* next k bits, then refill */
        unsigned b = bits;
        unsigned v = g_Mask_439C50[k] & b;
        bits = b >> k;
        n -= k;
        if (n < 8) {
            bits |= (unsigned)*p++ << n;
            n += 8;
        }
        return v;
    }
};
void __fastcall MicroTalk_ReadExcitation(Mt_439C50 *, int multipulse, float *, int step);
void __fastcall MicroTalk_Synthesize(Mt_439C50 *, int off, int n, int rnd);
#endif
