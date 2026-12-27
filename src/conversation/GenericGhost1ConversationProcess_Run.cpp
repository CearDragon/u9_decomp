#include "conversation/GenericGhost1ConversationProcess.h"
// 68C050 GenericGhost1ConversationProcess::Run: Slot 004: conversation of GenericGhost1 as a state machine with 1 states.
void GenericGhost1ConversationProcess::Run() {
    if (!chk1()) {
        if (!chk2()) {
switch (a218) { case 1: a218 = 0; break; default: a218 = 0; }
            StartStep();
        }
    }
}
