#include "input/KeyCommandList_4D1E80.h"

/* 0x004D36A0, 120 B: list-owning subclass dtor (vftable 0x7489F8; Sonnet worker W19).
   ListBase dtor 0x5E4060 is the same function as List::~List in src/owner_lists.cpp: unify the two models later. */
struct Node { virtual ~Node(); };
class ListBase {
public:
    virtual void vf0();
    ~ListBase();
    Node *First();
    void Remove(Node *);
    char _b[0xc];
};
class KeyBindingList : public ListBase {
public:
    virtual ~KeyBindingList();
};
// 4D36A0 KeyBindingList::~KeyBindingList: Destructor: deletes all keys of a command.
KeyBindingList::~KeyBindingList()
{
    Node *n;
    while ((n = First()) != 0) {
        Remove(n);
        delete n;
    }
}

// 4D3740 KeyBindingList::AddCode: Adds a key by its code.
void Sub_4D3740::insId(unsigned short id)
{
    Ent_4D3740 *n = new Ent_4D3740(id);
    Nd_4D2510 *e = First();
    if (e == 0) { add4(n); return; }
    for (; e; e = e->nxt())
        if (((Ent_4D3740 *)e)->m_id > n->m_id) { add10(n, e); return; }
    add8(n);
}

void zpad_4D3820() {}
// 4D3820 KeyBindingList::AddName: Adds a key by its name.
void Sub_4D3740::insName(char *name)
{
    Ent_4D3740 *n = new Ent_4D3740(name);
    Nd_4D2510 *e = First();
    if (e == 0) { add4(n); return; }
    for (; e; e = e->nxt())
        if (((Ent_4D3740 *)e)->m_id > n->m_id) { add10(n, e); return; }
    add8(n);
}

// 4D3920 KeyBindingList::InsertSorted: Enters a finished key in the list, sorted by its code. No direct callers.
void Sub_4D3740::insNode(Nd_4D2510 *n)
{
    Nd_4D2510 *e = First();
    if (e == 0) { add4(n); return; }
    for (; e; e = e->nxt())
        if (((Ent_4D3740 *)e)->m_id > ((Ent_4D3740 *)n)->m_id) { add10(n, e); return; }
    add8(n);
}

// 4D3980 KeyBindingList::HasKeyName: Returns whether the command has a key with this name. No direct callers.
bool Sub_4D3740::HasKeyName(char *name)
{
    unsigned short id = Key_ParseName_4D3C30_2(name);
    for (Nd_4D2510 *e = First(); e; e = e->nxt())
        if (((Ent_4D3740 *)e)->m_id == id) return true;
    return false;
}
