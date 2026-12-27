#ifndef D1B_43AF00_H
#define D1B_43AF00_H
#include "sound/MicroTalk_43AF50.h"
void __fastcall MicroTalk_Init(unsigned char *, Dec_00743DF8 *);
int __fastcall MicroTalk_Output(Dec_00743DF8 *t, int n, short *dst);
typedef int (__fastcall *Out_D1b)(Dec_00743DF8 *, int, short *);
typedef unsigned (__fastcall *Pos_D1b)(Dec_00743DF8 *);
#endif
