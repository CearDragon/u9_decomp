#include "activity/ActivityTurnToFace.h"
// 409E50 ActivityTurnToFace::Perform: Turns the NPC until it faces the object, then ends the activity.
void ActivityTurnToFace::Perform() {
    if (!m134.live()) {
        vf02C();
        return;
    }
    V3_ATTF t;
    vf064(*m134.obj()->GetPosition(&t), 0, 0.523598790f);
}
