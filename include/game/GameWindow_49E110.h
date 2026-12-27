#ifndef V119A_49E110_H
#define V119A_49E110_H
/* keeps the mouse inside the window (called at the start of a session and from the window procedure) */
#include "game/GameWindow_49E210.h"
extern "C" {
__declspec(dllimport) int __stdcall GetClientRect(int, Rect_49E210 *);
__declspec(dllimport) int __stdcall ClientToScreen(int, Pt_49E210 *);
}
struct Ob_49E110 {                         /* the object at Av_49E210::mbc */
    char _p[0x108];
    unsigned char m108;                    /* full screen view with its own size */
    void GetScreenSize(int *w, int *h);          /* 0x55EC00: width and height of the view */
};
#endif
