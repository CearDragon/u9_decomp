#include "sound/SoundCategoryNode.h"
// 531A00 SoundCategoryNode::~SoundCategoryNode: Deletes the category it owns.
SoundCategoryNode::~SoundCategoryNode() {
    delete f8;
}
