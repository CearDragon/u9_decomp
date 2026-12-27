/* ObjectPositionNode: fun_005ec770 (Z24y_sonnet) */
#include "world/ObjectPositionNode.h"
// 5EC770 ObjectPositionNode::ObjectPositionNode: Constructor of a list node that holds a reference to an object and a copy of its position; unused.
ObjectPositionNode::ObjectPositionNode(ElemSlot_754750 s) {
    m_0c.assign(s);
    m_0c.AssertValid();
    m_10.AssignFromPoint(g_Recs[m_0c.v].id->GetPosition());
}
// 5F5250 ObjectPositionNode::~ObjectPositionNode: Destructor: releases the object reference.
ObjectPositionNode::~ObjectPositionNode() {}
