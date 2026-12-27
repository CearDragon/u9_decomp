#ifndef O11E_43A150_H
#define O11E_43A150_H
#include "sound/MicroTalk_439C50.h"
/* MicroTalk excitation: Huffman commands (0x785228) and the two code books (0x785028) */
struct Cmd_43A150 { int next; int size; float value; };
extern unsigned char g_Book_43A150[2][256];
extern Cmd_43A150 g_Cmd_43A150[29];
struct Bits_43A150 : Mt_439C50 {
    void drop(int k) {
        bits >>= k;
        n -= k;
        if (n < 8) {
            bits |= (unsigned)*p++ << n;
            n += 8;
        }
    }
};
#endif
