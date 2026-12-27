// vc5flags: /Ob2
/* Pk_D2e: fun_00523500, fun_00523540, fun_00523670, fun_005237e0, fun_00523820, fun_00523850, fun_005238a0, fun_005238b0, fun_005238c0, fun_00523930, fun_00523990 (D2e_sonnet) */
/* D2e: unused members of the free-list map 523500-523990 */
#include "world/ObjectTagList.h"
// 523500 ObjectTagList::RemoveFound: Takes out the entry that the last search found.
void Map_D2e::RemoveFound(Nd_D2e *n)
{
    if (!prev) head = n->next; else prev->next = n->next;
    n->next = freelist;
    freelist = n;
}
// 523540 ObjectTagList::FindOrAdd: Unused. Returns the matching entry, adds it if missing.
Nd_D2e *Map_D2e::FindOrAdd(Key_D2e k)
{
    Nd_D2e *n = find(k);
    if (!n) n = add(k.a, k.b & k.mask, k.c);
    return n;
}
// 523670 ObjectTagList::Toggle: Unused. Adds the entry (returns 1) or removes it (returns 0).
int Map_D2e::Toggle(Key_D2e k)
{
    Nd_D2e *n = find(k);
    if (!n) {
        add(k.a, k.b & k.mask, k.c);
        return 1;
    }
    RemoveFound(n);
    return 0;
}
// 5237E0 ObjectTagList::FindFirstByValue: Unused. Starts a walk over all entries with a value.
Nd_D2e *Map_D2e::FindFirstByValue(int c)
{
    key = c;
    for (cur = head; cur; cur = cur->next)
        if (cur->c == c) return cur;
    return 0;
}
// 523820 ObjectTagList::FindNextByValue: Unused. Goes on with the walk by value.
Nd_D2e *Map_D2e::FindNextByValue()
{
    if (cur) {
        for (cur = cur->next; cur; cur = cur->next)
            if (cur->c == key) return cur;
    }
    return 0;
}
// 523850 ObjectTagList::RemoveAllByValue: Unused. Removes all entries with a value.
void Map_D2e::RemoveAllByValue(int c)
{
    Nd_D2e *n = head;
    prev = 0;
    while (n) {
        if (n->c == c) {
            Nd_D2e *x = n->next;
            RemoveFound(n);
            n = x;
        } else {
            prev = n;
            n = n->next;
        }
    }
}
// 5238A0 ObjectTagList::GetFirst: Unused. Starts a walk over all entries.
Nd_D2e *Map_D2e::GetFirst() { return cur = head; }
// 5238B0 ObjectTagList::GetNext: Unused. Goes on with the walk over all entries.
Nd_D2e *Map_D2e::GetNext_5238B0() { if (!cur) return 0; return cur = cur->next; }
// 5238C0 ObjectTagList::RemoveAllByKeyAndValue: Unused. Removes all entries with a key and a value.
void Map_D2e::RemoveAllByKeyAndValue(unsigned b, int c, unsigned m)
{
    Nd_D2e *n = head;
    prev = 0;
    while (n) {
        if (n->c == c && (n->b & m) == b) {
            Nd_D2e *x = n->next;
            RemoveFound(n);
            n = x;
        } else {
            prev = n;
            n = n->next;
        }
    }
}
// 523930 ObjectTagList::FindFirstByKeyAndValue: Unused. Starts a walk over the entries with a key and a value.
Nd_D2e *Map_D2e::FindFirstByKeyAndValue(unsigned b, int c, unsigned m)
{
    val = b;
    key = c;
    mask = m;
    for (cur = head; cur; cur = cur->next)
        if ((cur->b & m) == b && cur->c == c) return cur;
    return 0;
}
// 523990 ObjectTagList::FindNextByKeyAndValue: Unused. Goes on with that walk.
Nd_D2e *Map_D2e::FindNextByKeyAndValue()
{
    if (cur) {
        for (cur = cur->next; cur; cur = cur->next)
            if ((cur->b & mask) == val && cur->c == key) return cur;
    }
    return 0;
}
