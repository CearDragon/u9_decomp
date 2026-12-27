#include "effects/EffectListNode_74B7F4.h"
#include "effects/EffectListNode_5168D0.h"

// 516890 EffectListNode::EffectListNode: Constructor of the list node that owns one effect; clears the effect pointer.
EffectListNode::EffectListNode() { c = 0; }
EffectListNode::~EffectListNode() {}

// 5168D0 EffectListNode::~EffectListNode: Ends the effect if it still runs, deletes it and takes the node out of the list.
Holder_5168D0::~Holder_5168D0() {
    if (inst && inst->xf8) {
        inst->Stop_5147A0(0, 0);
        delete inst;
    }
    if (next) next->prev = prev;
    if (prev) prev->next = next;
}
