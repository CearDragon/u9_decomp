#include "magic/SpellListNode.h"

// 5EC820 SpellListNode::SpellListNode: Constructor of a node of the running spell list from a spell: stores its process id and its spell number.
SpellListNode::SpellListNode(void *o) { m_0c = GetId((int)o); m_10 = *(int *)((char *)o + 0xdc); }

// 5EC880 SpellListNode::SpellListNode: Constructor of a spell list node from a process id only, used on loading; the spell number stays -1 until it is resolved.
SpellListNode::SpellListNode(int a) { m_0c = a; m_10 = -1; }

Base_007543C8_Z22j::Base_007543C8_Z22j() {}
Base_007543C8_Z22j::~Base_007543C8_Z22j() {}
// 5F52D0 SpellListNode::~SpellListNode: Destructor: only calls the list node base.
SpellListNode::~SpellListNode() {}
