#include "sound/PlacedSoundNode.h"

// 538870 PlacedSoundNode::PlacedSoundNode: List node for a sound at a fixed place: number, sample, point, limits, volume, loop flag, "moves with the listener" flag.
PlacedSoundNode::PlacedSoundNode(int a, int b, V3_0074DC0C v, int c, int d, int e, char f, char g)
    : f8(a), fc(b), v10(v), f1c(c), f20(d), f24(e), f28(0), f2c(f), f2d(g), f2e(0), f30(0) {}

/* PlacedSoundNode: fun_00538870 (Z24t_sonnet) */
// 538920 PlacedSoundNode::~PlacedSoundNode: Deletes the running sound.
PlacedSoundNode::~PlacedSoundNode() { if (f30) delete f30; }
