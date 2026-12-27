#pragma once
/* working names, 0x5E09D0 .. 0x5E5A50 */
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
struct Name_5E09D0 {
    char name[9];
    char ext[0x175 - 9];
    char name2[9];
    char ext2[9];
    void RestorePattern();
};
struct Node_5E0BD0 { int m0; Node_5E0BD0 *prev, *next; };
struct List_5E0BD0 {
    int m0;
    Node_5E0BD0 *tail, *head;
    void PushFront(Node_5E0BD0 *n);
    void InsertAfter(Node_5E0BD0 *at, Node_5E0BD0 *n);
};
struct Rect_5E11C0 {
    int x0, y0, x1, y1;
    char ClipTo(const Rect_5E11C0 *r);
};
struct Frame_5E5A50 { unsigned flags; int w, h; };
struct Set_5E5A50 {
    char opaque(int x, int y, int i);
};
