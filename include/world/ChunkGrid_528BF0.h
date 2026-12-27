#pragma once
struct Ob_52A6A0;
struct Root_52A6A0 {
    char _00[0x60];
    int m60;
    Ob_52A6A0 *m64;
    void Update_572D60(int, int, int, int);
};
struct Ob_52A6A0 { char _00[0x20]; void *m20; };
extern Root_52A6A0 *g_Root_52A6A0;
struct Cls_52A6A0 { void ChunkGrid_UnloadMap(); };
