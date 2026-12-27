/* D2b: terrain map (Map_4DF3E0 / Map_7494F0): unused cell getters and setters, 4E01A0 .. 4E0FF0, and wrapped differences 4E1030 4E10B0 */
#ifndef D2B_4E01A0_H
#define D2B_4E01A0_H
struct Cell_D2b { unsigned short a, b; };      /* a: height/4 (12 bits), bit 12, turn (2 bits), bit 15 (split direction); b: texture << 6 | frame */
extern Cell_D2b *g_cell_D2b;                   /* 91AED8 */
struct Chunk_D2b { void ReleaseCollision(); };
struct Grid_D2b { Chunk_D2b *GetChunk(int, int); };
extern Grid_D2b *g_grid_D2b;                   /* AD127C */
struct Tex_D2b;
struct BMgr_D2b { Tex_D2b *LoadFrame(int, int); };
extern BMgr_D2b *g_bmgr_D2b;                   /* 84F7F4 */
struct Obj_D2b { char _0[0x140]; float ang; };
struct Map_D2b {
    virtual int vf000(int, int);               /* offset of the page of a cell, -1 = shared page 0 */
    Cell_D2b *base;                            /* +4 */
    char _8[0xc0 - 8];
    unsigned short *tab;                       /* +c0 */
    int maskh, maskl, shift;                   /* +c4 +c8 +cc */
    Cell_D2b *cell(int l, int h) {
        g_cell_D2b = base + (tab[((h >> 4) << shift) + (l >> 4)] << 8);
        return &g_cell_D2b[((h & 15) << 4) + (l & 15)];
    }
    int GetInterpolatedHeight(int, int);
    int GetHeightAhead(Obj_D2b *, int *, int *, int);
    int SetCellHeight(int, int, int);
    int GetCellRotation(int, int);
    int SetCellRotation(int, int, unsigned char);
    int GetCellWord(int, int);
    int GetCellTexture(int, int);
    Tex_D2b *GetCellTextureBitmap(int, int);
    void GetCellTextureAndVariant(int, int, int *, int *);
    int SetCellTexture(int, int, int, int);
    int FlipCellDiagonal(int, int);
    int SetCellHole(int, int, int);
    int SetCellDiagonal(int, int, int);
    Cell_D2b *GetCellWithRest(int, int, int *, int *);
    Cell_D2b *GetCellWithRestX(int, int, int *);
    Cell_D2b *GetBlockByIndex(int);
    int SetCellHeightWrapped(int, int, int);
    int GetCellRotationWrapped(int, int);
    int SetCellRotationWrapped(int, int, unsigned char);
    int GetCellTextureWrapped(int, int);
    Tex_D2b *GetCellTextureBitmapWrapped(int, int);
    int SetCellTextureWrapped(int, int, int, int);
    int GetCellWordWrapped(int, int);
    int FlipCellDiagonalWrapped(int, int);
    int SetCellHoleWrapped(int, int, int);
    int SetCellDiagonalWrapped(int, int, int);
    void SetHeightOf(Cell_D2b *, int);
    int GetHeightOf(Cell_D2b *);
    int GetRotationOf(Cell_D2b *);
    void SetRotationOf(Cell_D2b *, unsigned char);
    int GetWordOf(Cell_D2b *);
    Tex_D2b *GetTextureBitmapOf(Cell_D2b *);
    void GetTextureAndVariantOf(Cell_D2b *, int *, int *);
    void SetTextureOf(Cell_D2b *, int, int);
    void FlipDiagonalOf(Cell_D2b *);
    void SetHoleOf(Cell_D2b *, int);
    void SetDiagonalOf(Cell_D2b *, int);
};
struct Root_D2b { char _0[0xcc]; Map_D2b *map; };
extern Root_D2b *g_root_D2b;                   /* 850228 */
struct Pos_D2b {
    int x, y; short z;
    float GetWrappedDistance(const Pos_D2b &) const;
    Pos_D2b GetWrappedOffset(const Pos_D2b &) const;
};
struct V3_D2b { float x, y, z; V3_D2b(const Pos_D2b &); float GetLength() const; };   /* 5B3580 5B3BA0 */
#endif
