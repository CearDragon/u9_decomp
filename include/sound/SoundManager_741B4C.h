#ifndef VPTR_00741B4C_H
#define VPTR_00741B4C_H
#include "ai/AI_SmallRat_52E4B0.h"   // List_52F100 = the class with vftable 0x741B4C (vptr, head, tail; dtor = Clear())
struct M_508CB0 {                       // two lists; dtor 0x508CB0 clears both and nulls g_991938
    List_52F100 a, b;
    ~M_508CB0();
    void AddBitmap(int id, float x, float y, char sel, char fl);   // 0x508D50
};
extern M_508CB0 *g_991938;
#endif
#ifndef SNDENG_DTOR_H
#define SNDENG_DTOR_H
// sound engine (see Area_533950.h): five lists at +0x74..+0xa4; dtor 0x534400 (called Snd_49E210 by a caller's model)
class SndEng_5342C0 {
public:
    char _0[0x74];
    List_52F100 c74, c80, c8c, c98, ca4;
    ~SndEng_5342C0();
    char Shutdown();
};
#endif
