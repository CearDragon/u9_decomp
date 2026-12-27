#pragma once
struct V3_5A6270 { float x, y, z; V3_5A6270 &operator=(const V3_5A6270 &); };
struct Node_5A6270;
struct Cat_5A6270 { void Light_MarkElementDirty(Node_5A6270 *, int); };
extern Cat_5A6270 g_cat_5A6270;
struct Node_5A6270 {
    char _0[0xc4];
    unsigned flags;
    char _c8[4];
    V3_5A6270 pos;
    char _d8[0x124 - 0xd8];
    char b124;
    void SetPosition(V3_5A6270 *p);
};
