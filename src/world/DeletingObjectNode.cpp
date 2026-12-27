// vc5flags: /Od
#include "world/DeletingObjectNode.h"
#include "util/DoublyLinkedListNode.h"

/* DeletingObjectNode: fun_004c6f00 (Z23n_sonnet) */
// 4C6F00 DeletingObjectNode::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
DeletingObjectNode *DeletingObjectNode::DeletingDtor(unsigned f) { dtor_004C6F30(); if (f & 1) operator delete(this); return this; }

/* Pk_S5a: fun_004c6f30 (S5a_sonnet) */
// 4C6F30 DeletingObjectNode::~DeletingObjectNode: Destructor of the node that notes an object being deleted.
void DeletingObjectNode::dtor_004C6F30() { ((DoublyLinkedListNode*)this)->DoublyLinkedListNode::~DoublyLinkedListNode(); }
