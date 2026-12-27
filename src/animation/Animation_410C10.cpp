#include "animation/Animation_741B44.h"
// 556D00 Animation::~Animation: Frees bone tracks, events and the list of bone numbers.
Reg_556CD0::~Reg_556CD0() {
    delete [] items;
    if (m18) delete m18;
    if (ids) delete ids;
}
// 410C10 AnimationCacheNode::~AnimationCacheNode: Destructor; frees the animation of the node.
AnimationCacheNode::~AnimationCacheNode() {
    Reg_556CD0 *r = reg;
    if (r) {
        r->~Reg_556CD0();
        FUN_007108e0(r);
        reg = 0;
    }
}
