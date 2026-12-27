#include "process/Misc_74F2B0.h"
#include "ui/CursorListNode.h"

int CursorListNode::vf00C() { return 0; }
int CursorListNode::vf008() { return 0; }
void CursorListNode::vf004() {}
// 5E5080 CursorListNode::CursorListNode: Constructor: no neighbors.
CursorListNode::CursorListNode() { m_4 = 0; m_8 = 0; }
// 5E50A0 CursorListNode::~CursorListNode: Destructor of the node base; does nothing else.
CursorListNode::~CursorListNode() {}

// 5E50B0 CursorListNode::ClearLinks: Clears the links to both neighbors.
void KeyCommand::ClearLinks() { m_4 = 0; m_8 = 0; }
// 5E50C0 CursorListNode::GetNext: Returns the next node.
int KeyCommand::GetNext_5E50C0() { return m_4; }
// 5E50D0 CursorListNode::GetPrevious: Returns the previous node.
int KeyCommand::GetPrevious() { return m_8; }
