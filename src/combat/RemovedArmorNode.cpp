#include "combat/RemovedArmorNode_5B78E0.h"
#include "combat/RemovedArmorNode_5B7950.h"

/* twin of 00431990 (auto_twin.py) */
// 5B78E0 RemovedArmorNode::RemovedArmorNode: Constructor of a list node that holds one object handle.
K5B78E0::K5B78E0(ElemSlot a) : s8(a) {}

// 5B7950 RemovedArmorNode::DeletingDtor: Runs the destructor and frees the node if asked; returns this.
void *D_D3e::DeletingDtor(unsigned char f) { this->~D_D3e(); if (f & 1) del_D3e(this); return this; }
// 5B7970 RemovedArmorNode::~RemovedArmorNode: Destructor: releases the handle.
D_D3e::~D_D3e() {}
