/* twin of 0068C050 (auto_twin.py) */
#include "conversation/RichterConversationProcess.h"
// 6BEE80 RichterConversationProcess::Run: Slot 004: conversation of Richter as a state machine with 1 states.
void K6BEE80::Run() {
    if (!chk1()) {
        if (!chk2()) {
switch (a218) { case 1: a218 = 0; break; default: a218 = 0; }
            StartStep();
        }
    }
}
