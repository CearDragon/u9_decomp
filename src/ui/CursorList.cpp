#include "addr.h"
#include "u9.h"

// Polymorphic list node: vtable +0, next +4, prev +8. vf4 at slot +4 is called
// indirectly by the insert ops. Never constructed -> no candidate vtable emits.
class Node { public: virtual void vf0(); virtual void vf4(); };

// CursorList: linked-list container (head +4, tail +8, cursor +0xc).
// /O2 TU. Polymorphic: virtual calls emit indirect call [vtable+slot] with no
// absolute operand (mask-free). No constructor is defined, so VC5 emits no
// candidate vtable; the true vtable address 0x7543A8 is written as a literal
// in the xtor methods (actual placement is Phase 4).
class CursorList {
public:
    u32* xtor_005E4040();
    void xtor_005E4060();
    virtual u32* DeletingDtor(u8);
    virtual void AddHead(Node*);
    virtual void AddTail(Node*);
    virtual void InsertAfter(Node*, Node*);
    virtual void InsertBefore(Node*, Node*);
    virtual void Remove(Node*);
    virtual void RemoveKeepPlace(Node*);
    virtual int GetCount();
};

// 5E4060 CursorList::~CursorList: Destructor of the list base; does not delete the nodes.
void CursorList::xtor_005E4060() {
    *(u32*)this = (u32)&a_7543A8;
}

// Constructor: returns this (eax), so VC5 homes this->eax up front and reuses
// ecx as the zero register. Ghidra exports it void; the epilogue reveals eax=this.
// 5E4040 CursorList::CursorList: Constructor of an empty list.
u32* CursorList::xtor_005E4040() {
    *(u32*)this = (u32)&a_7543A8;
    *(u32*)((char*)this + 4) = 0;
    *(u32*)((char*)this + 8) = 0;
    *(u32*)((char*)this + 0xc) = 0;
    return (u32*)this;
}

// 5E42D0 CursorList::GetCount: Counts the nodes.
int CursorList::GetCount() {
    int count = 0;
    u32* n = (u32*)*(u32*)((char*)this + 4);
    while (n != 0) {
        n = (u32*)n[1];
        count++;
    }
    return count;
}

void __cdecl FUN_007108e0(void*);

// 5E4310 CursorList::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
u32* CursorList::DeletingDtor(u8 flags) {
    xtor_005E4060();
    if (flags & 1) FUN_007108e0(this);
    return (u32*)this;
}

// Insert at front: empty list -> link node as head/tail/cursor; else insert
// before the current head via vf010. this->esi, node->edi (both live across the
// node->vf4 call); head stays in eax and is pushed as vf010's 2nd arg.
// 5E4070 CursorList::AddHead: Adds a node at the front.
void CursorList::AddHead(Node* n) {
    if (*(u32*)((char*)this + 4) == 0) {
        n->vf4();
        *(u32*)((char*)this + 4) = (u32)n;
        *(u32*)((char*)this + 8) = (u32)n;
        *(u32*)((char*)this + 0xc) = (u32)n;
        return;
    }
    InsertBefore(n, (Node*)*(u32*)((char*)this + 4));
}

// Insert at back: mirror of vf004, testing tail (+8) and inserting after it
// via vf00C.
// 5E40B0 CursorList::AddTail: Adds a node at the end.
void CursorList::AddTail(Node* n) {
    if (*(u32*)((char*)this + 8) == 0) {
        n->vf4();
        *(u32*)((char*)this + 4) = (u32)n;
        *(u32*)((char*)this + 8) = (u32)n;
        *(u32*)((char*)this + 0xc) = (u32)n;
        return;
    }
    InsertAfter(n, (Node*)*(u32*)((char*)this + 8));
}

// Insert n after `after`: walk head until p==after (or null). ebx=this,
// esi=n (loaded only in the found branch), edi=after (live through the walk).
// 5E40F0 CursorList::InsertAfter: Adds a node behind a given one.
void CursorList::InsertAfter(Node* n, Node* after) {
    Node* p = (Node*)*(u32*)((char*)this + 4);
    while (p != 0 && p != after) {
        p = (Node*)*(u32*)((char*)p + 4);
    }
    if (p != 0) {
        n->vf4();
        u32 nxt = *(u32*)((char*)after + 4);
        *(u32*)((char*)after + 4) = (u32)n;
        *(u32*)((char*)n + 8) = (u32)after;
        *(u32*)((char*)n + 4) = nxt;
        if (nxt != 0) {
            *(u32*)(nxt + 8) = (u32)n;
            return;
        }
        *(u32*)((char*)this + 8) = (u32)n;
    }
}

// Insert n before `before`: mirror of vf00C, relinking prev (+8) and head.
// 5E4140 CursorList::InsertBefore: Adds a node in front of a given one.
void CursorList::InsertBefore(Node* n, Node* before) {
    Node* p = (Node*)*(u32*)((char*)this + 4);
    while (p != 0 && p != before) {
        p = (Node*)*(u32*)((char*)p + 4);
    }
    if (p != 0) {
        n->vf4();
        u32 prv = *(u32*)((char*)before + 8);
        *(u32*)((char*)before + 8) = (u32)n;
        *(u32*)((char*)n + 4) = (u32)before;
        *(u32*)((char*)n + 8) = prv;
        if (prv != 0) {
            *(u32*)(prv + 4) = (u32)n;
            return;
        }
        *(u32*)((char*)this + 4) = (u32)n;
    }
}

// Unlink n: walk to confirm membership, then bridge prev/next. esi=n, edi=this;
// prev/next stay in scratch eax/ecx (dead after the vf4 call). Cursor falls back
// to head. The != polarity puts the else-block (head/tail store) at the je target.
// 5E4190 CursorList::Remove: Takes a node out; if it was the current one, the first node becomes current.
void CursorList::Remove(Node* n) {
    Node* p = (Node*)*(u32*)((char*)this + 4);
    while (p != 0 && p != n) {
        p = (Node*)*(u32*)((char*)p + 4);
    }
    if (p != 0) {
        u32 prev = *(u32*)((char*)n + 8);
        u32 next = *(u32*)((char*)n + 4);
        if (prev != 0) *(u32*)(prev + 4) = next;
        else *(u32*)((char*)this + 4) = next;
        if (next != 0) *(u32*)(next + 8) = prev;
        else *(u32*)((char*)this + 8) = prev;
        n->vf4();
        if ((u32)n == *(u32*)((char*)this + 0xc))
            *(u32*)((char*)this + 0xc) = *(u32*)((char*)this + 4);
    }
}

// Unlink n with cursor fallback: prev/next live across the vf4 call and into the
// cursor repair, so they take callee-saved esi/edi, forcing this->ebp, n->ebx.
// 5E41F0 CursorList::RemoveKeepPlace: Takes a node out; if it was the current one, its neighbor becomes current.
void CursorList::RemoveKeepPlace(Node* n) {
    Node* p = (Node*)*(u32*)((char*)this + 4);
    while (p != 0 && p != n) {
        p = (Node*)*(u32*)((char*)p + 4);
    }
    if (p != 0) {
        u32 prev = *(u32*)((char*)n + 8);
        u32 next = *(u32*)((char*)n + 4);
        if (prev != 0) *(u32*)(prev + 4) = next;
        else *(u32*)((char*)this + 4) = next;
        if (next != 0) *(u32*)(next + 8) = prev;
        else *(u32*)((char*)this + 8) = prev;
        n->vf4();
        if ((u32)n == *(u32*)((char*)this + 0xc)) {
            if (prev != 0) { *(u32*)((char*)this + 0xc) = prev; return; }
            if (next != 0) { *(u32*)((char*)this + 0xc) = next; return; }
            *(u32*)((char*)this + 0xc) = *(u32*)((char*)this + 4);
        }
    }
}

// Module-local iterator helpers (__fastcall, list ptr in ecx).
// 5E4270 CursorList::First: Makes the first node current and returns it.
#ifdef U9_MODERN
int __fastcall First_5E4270(int p) { return *(u32*)(p + 0xc) = *(u32*)(p + 4); }
#else
void __fastcall First_5E4270(int p) { *(u32*)(p + 0xc) = *(u32*)(p + 4); }
#endif
// 5E4280 CursorList::Last: Makes the last node current and returns it.
#ifdef U9_MODERN
int __fastcall Last(int p) { return *(u32*)(p + 0xc) = *(u32*)(p + 8); }
#else
void __fastcall Last(int p) { *(u32*)(p + 0xc) = *(u32*)(p + 8); }
#endif

// 5E4290 CursorList::Next: Moves to the next node and returns it.
int __fastcall Next_5E4290(int p) {
    int n = *(int*)(*(int*)(p + 0xc) + 4);
    if (n != 0) {
        *(int*)(p + 0xc) = n;
        return n;
    }
    return 0;
}
