#ifndef O11E_43AF50_H
#define O11E_43AF50_H
#include "sound/MicroTalk_439C50.h"
/* MicroTalk decoder with its output position; samples come from the synthesis filter as biased floats */
struct Dec_00743DF8 : Mt_439C50 {
    unsigned total;                                   /* 0xD44: samples in the stream */
    int avail;                                        /* 0xD48: decoded, not yet delivered */
    unsigned pos;                                     /* 0xD4C */
};
void __fastcall MicroTalk_DecodeFrame(Mt_439C50 *, int);
#endif
