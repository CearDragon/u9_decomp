/* twin of 0068C050 (auto_twin.py) */
#include "conversation/GenericWrongPrisonerConversationProcess.h"
// 68A570 GenericWrongPrisonerConversationProcess::Run: Slot 004: conversation of GenericWrongPrisoner as a state machine with 1 states.
void K68A570::Run() {
    if (!chk1()) {
        if (!chk2()) {
switch (a218) { case 1: a218 = 0; break; default: a218 = 0; }
            StartStep();
        }
    }
}
