#include "sound/SoundEntryNode.h"
// 52F270 SoundEntryNode::~SoundEntryNode: Deletes the sound entry it owns.
SoundEntryNode::~SoundEntryNode() {
    delete f8;
}
