/* twin of 00405840 (auto_twin.py) */
#include "usecode/PuzzleTimerProcess_654270.h"
// 654270 PuzzleTimerProcess::Terminate: Slot 014: clears the running and the stop flag of the timer object.
void K654270::Terminate() {
    if (At_(slot, -92).v != 0 && g_Recs[At_(slot, -92).v].id != 0) {
        At_(slot, -92).AssertValid();
        g_Recs[At_(slot, -92).v].id->MaskFlags(0xfffebfff);
    }
    Terminate_5DDB00();
}
