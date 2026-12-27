#include "math/Rect.h"
// 5E09D0 FileFinder::RestorePattern: Puts the search pattern back in place of the found name.
void Name_5E09D0::RestorePattern()
{
    strcpy(name2, name);
    strcpy(ext2, ext);
}
#pragma optimize("a", on)
// 5E0BD0 DoublyLinkedList::PushFront: Adds a node at the front.
void List_5E0BD0::PushFront(Node_5E0BD0 *n)
{
    n->next = 0;
    n->prev = tail;
    if (tail) { tail->next = n; tail = n; return; }
    head = n;
    tail = n;
}
#pragma optimize("", on)
// 5E0C30 DoublyLinkedList::InsertAfter: Adds a node behind a given one, or at the front if none is given.
void List_5E0BD0::InsertAfter(Node_5E0BD0 *at, Node_5E0BD0 *n)
{
    if (!n) return;
    if (!at) { PushFront(n); return; }
    if (at != head) {
        Node_5E0BD0 *p = at->prev;
        n->next = at;
        n->prev = p;
        at->prev = n;
        p->next = n;
        return;
    }
    head = n;
    n->prev = 0;
    n->next = at;
    at->prev = n;
}
// 5E11C0 Rect::ClipTo: Cuts the rectangle to another one; returns how many sides were cut.
char Rect_5E11C0::ClipTo(const Rect_5E11C0 *r)
{
    char c = 0;
    if (r->x0 > x0) { x0 = r->x0; c = 1; }
    if (r->x1 < x1) { x1 = r->x1; c++; }
    if (r->y0 > y0) { y0 = r->y0; c++; }
    if (r->y1 < y1) { y1 = r->y1; c++; }
    if (x1 - x0 < 0 || y1 - y0 < 0) {
        y1 = 0; x1 = 0; y0 = 0; x0 = 0;
        c++;
    }
    return c;
}
// 5E5A50 SpriteSet::IsTransparentAt: Returns 1 if a pixel of a picture is transparent: top bit clear at 16 bits, color 0xFE at 8 bits.
char Set_5E5A50::opaque(int x, int y, int i)
{
    Frame_5E5A50 *p = this == 0 ? 0 : (Frame_5E5A50 *)((char *)this + *(int *)((char *)this + i * 8 + 0x10));
    if ((unsigned char)(p->flags >> 30) & 1) return 0;
    if (p->flags & 0x400)
        { unsigned char r = ~(((unsigned short *)p)[x + p->w * y + p->h * 2 + 10] >> 15); r &= 1; return r; }
    return *((unsigned char *)p + x + p->w * y + p->h * 4 + 0x14) == 0xfe;
}
