#include "world/ObjectRefListNode.h"

// 62BCF0 ObjectRefListNode::ObjectRefListNode: Constructor: an empty list node with an object reference; nothing makes one.
ObjectRefListNode::ObjectRefListNode(ElemSlot a) { s0c = a; }

// 62C2C0 ObjectRefListNode::~ObjectRefListNode: Destructor: destroys the members, such as the object references, and then the base class.
ObjectRefListNode::~ObjectRefListNode()
{
}
