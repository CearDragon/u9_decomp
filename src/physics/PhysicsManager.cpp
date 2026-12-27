#include "physics/PhysicsManager_4AA990_2.h"

// 4AAAA0 PhysicsManager::PhysicsManager: Constructor: creates the save stream and the list of collision bodies, clears the profiler tables and the list of moving rigid bodies.
Cls_4AAAA0::Cls_4AAAA0(Top_4AB100 *a) {
    g_saver_4AAAA0 = new Strm_4AAAA0();
    m0 = a;
    head = 0;
    for (int i = 0; i < 100; i++) { g_vB_4AAAA0[i] = 0; g_vA_4AAAA0[i] = 0; }
    sub = new Sub_4AAAA0();
    m0c = 0;
}

// 4AAB50 PhysicsManager::Shutdown: Deletes the collision body list and the save stream.
void Cls_4AAAA0::Shutdown() {
    if (sub) { delete sub; sub = 0; }
    if (g_saver_4AAAA0) { delete g_saver_4AAAA0; g_saver_4AAAA0 = 0; }
}
