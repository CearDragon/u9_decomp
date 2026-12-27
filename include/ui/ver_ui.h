#ifndef VER_UI_H
#define VER_UI_H
// Layout differences between the versions of the program in the windows (see ver.h). Only files that need it include this.

// WorldGump got the member at 0xEC (it stops the use of an object with the mouse) in 1.18: everything behind it was 4 lower.
// The member at 0xE8 (picture-rate window) came in 1.07, as did everything from 0x124 on (mouse pointer moved by keys).
#if U9_VER < 107
#define WORLDGUMP_LESS 8
#elif U9_VER < 118
#define WORLDGUMP_LESS 4
#else
#define WORLDGUMP_LESS 0
#endif
#endif
