/* twin of 0068C050 (auto_twin.py) */
#include "conversation/SimonConversationProcess.h"
// 6E7240 SimonConversationProcess::Run: Slot 004: conversation of Simon as a state machine with 1 states.
void K6E7240::Run() {
    if (!chk1()) {
        if (!chk2()) {
switch (a218) { case 1: a218 = 0; break; default: a218 = 0; }
            StartStep();
        }
    }
}
