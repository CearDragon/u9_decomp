#include "sound/VoiceNode.h"

// 538E70 VoiceNode::VoiceNode: List node with a sound and the object that makes it.
VoiceNode::VoiceNode(int a, ElemSlot s) : f8(1), fc(a), f10(0) { s14 = s; }

struct Sub_0074DC14 { ~Sub_0074DC14(); };   // 0x532880
// 538F20 VoiceNode::~VoiceNode: Deletes the running sound and lets the object go.
VoiceNode::~VoiceNode()
{
    if (fc) delete (Sub_0074DC14 *)fc;
}
