#include "u9.h"

// OFCWindow window-placement persistence methods that live in the /O2
// 0x5Dxxxx TU (vf000/vf010 of the same class are /Og- in avatar_vf.cpp).
// vf00C: xor eax,eax; ret 0x10 -> return 0 with 4 hidden dword stack params.
class OFCWindow {
public:
    int OnMessage(int, int, int, int);
};

// 5D8740 OFCWindow::OnMessage: Called for each window message; the base version does nothing.
int OFCWindow::OnMessage(int, int, int, int) { return 0; }
