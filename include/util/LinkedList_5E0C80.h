#pragma once
// Area_5E0C80: doubly linked list (head +4, tail +8, nodes with vptr/next+4/prev+8), singly linked list, rectangle.
struct DN_5E0C80 {                 // node: vptr, next +4, prev +8
    virtual ~DN_5E0C80();
    DN_5E0C80 *next, *prev;
};
class DL_5E0C80 {
public:
    virtual void v0_5E0C80();
    DN_5E0C80 *head, *tail;
    void PushBack_5E0C00(DN_5E0C80 *);                 // 0x5E0C00 append
    void InsertBefore_5E0C80(DN_5E0C80 *at, DN_5E0C80 *n);
    void Unlink_5E0D50(DN_5E0C80 *);               // 0x5E0D50
    void MoveBefore(DN_5E0C80 *at, DN_5E0C80 *n);
    void MoveToBack(DN_5E0C80 *n);
    void UnlinkAndDelete(DN_5E0C80 *n);
};
struct SN_5E0C80 {                 // node: vptr, next +4
    virtual ~SN_5E0C80();
    SN_5E0C80 *next;
};
class SL_5E0E70 {
public:
    virtual void v0_5E0E70();
    SN_5E0C80 *head, *tail;
    void PushFront_5E0E70(SN_5E0C80 *);
    void PushBack_5E0E90(SN_5E0C80 *);
    void Remove_5E1010(SN_5E0C80 *n, SN_5E0C80 *prev);   // 0x5E1010
    void MoveToBack(SN_5E0C80 *n);
    void RemoveAndDelete(SN_5E0C80 *n, SN_5E0C80 *prev);
    void InsertAfter_5E0F00(SN_5E0C80 *after, SN_5E0C80 *n);
    void InsertBefore_5E0F50(SN_5E0C80 *x, SN_5E0C80 *n);
    void MoveAfter_5E0FB0(SN_5E0C80 *after, SN_5E0C80 *n, SN_5E0C80 *prev);
};
struct Rect_5E1240 {
    int x0, y0, x1, y1;
    int Overlaps(const Rect_5E1240 *o);
    void ExpandToInclude(int a, int b, int c, int d);
};
