#pragma once
struct Pt3_628490 { int x, y, z; Pt3_628490(const float *v); };
struct Node_628490 { char pad[0xa]; unsigned short w0a; };
struct Iter_628490 {
    char b[0x3c];
    int CollectOfTypeNear(Node_628490 **buf, int max, Pt3_628490 *p, int a, int c, unsigned d);
};
struct Rec16_628490 { char b[16]; void Usecode_SendEvent(int, Node_628490 *, int, int, int); };
extern Rec16_628490 *g_Recs16_628490;
