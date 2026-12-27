/* twin of 0040E3C0 (auto_twin.py) */
#include "usecode/CloseDoorUsecode_63C290.h"
extern const char str_MAG_63C290[4] = {0};
// 63C290 CloseDoorUsecode::CloseDoorUsecode: Constructor: starts the closing of a door.
K63C290::K63C290(int a) : Base_MAG_63C290(a) {
    SetName(str_MAG_63C290);
    m18 = 0x36;
    At_(mf4, 116) = 0;
}
