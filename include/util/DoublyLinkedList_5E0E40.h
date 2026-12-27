#pragma once
#include "u9.h"

// Polymorphic list node: vtable +0, next +4, prev +8. vf4 at slot +4 is called
// indirectly by the insert ops. Never constructed -> no candidate vtable emits.
class Node { public: virtual void vf0(); virtual void vf4(); };

// K5E0E40: linked-list container (head +4, tail +8, cursor +0xc).
// /O2 TU. Polymorphic: virtual calls emit indirect call [vtable+slot] with no
// absolute operand (mask-free). No constructor is defined, so VC5 emits no
// candidate vtable; the true vtable address 0x7543A8 is written as a literal
// in the xtor methods (actual placement is Phase 4).
class K5E0E40 {
public:
    u32* xtor_005E4040();
    void xtor_005E4060();
    virtual u32* vf000(u8);
    virtual void vf004(Node*);
    virtual void vf008(Node*);
    virtual void vf00C(Node*, Node*);
    virtual void vf010(Node*, Node*);
    virtual void vf014(Node*);
    virtual void vf018(Node*);
    virtual int GetCount();
};



// Constructor: returns this (eax), so VC5 homes this->eax up front and reuses
// ecx as the zero register. Ghidra exports it void; the epilogue reveals eax=this.



