/* twin of 0068C050 (auto_twin.py) */
#include "conversation/DaveyConversationProcess.h"
// 7048B0 DaveyConversationProcess::Run: Slot 004: conversation of Davey as a state machine with 1 states.
void K7048B0::Run() {
    if (!chk1()) {
        if (!chk2()) {
switch (a218) { case 1: a218 = 0; break; default: a218 = 0; }
            StartStep();
        }
    }
}
