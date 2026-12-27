/* twin of 0068C050 (auto_twin.py) */
#include "conversation/GenericGhost2ConversationProcess.h"
// 68BDD0 GenericGhost2ConversationProcess::Run: Slot 004: conversation of GenericGhost2 as a state machine with 1 states.
void K68BDD0::Run() {
    if (!chk1()) {
        if (!chk2()) {
switch (a218) { case 1: a218 = 0; break; default: a218 = 0; }
            StartStep();
        }
    }
}
