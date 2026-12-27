#include "sound/MusicNode.h"
// 5357D0 MusicNode::~MusicNode: Deletes the music stream and the list node.
MusicNode::~MusicNode()
{
    if (f10) { delete f10; }
}
// 5E0E60 LinkedListNode::~LinkedListNode: Destructor of the node base of the single linked list; does nothing else.
LinkedListNode::~LinkedListNode() {}
