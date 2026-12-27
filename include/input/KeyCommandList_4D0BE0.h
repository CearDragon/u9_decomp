#pragma once
struct V3_4AF2F0 { void Assign(const V3_4AF2F0 *); };   // 0x5B37D0, 12 B
struct Ctl_4D4240 {
    char _0[0x10];
    char c10, c11, c12;
    char _13[0x1c - 0x13];
    float f1c, f20;
    int i24, i28;
    char _2c[0x3c - 0x2c];
    char v3c[0x18];
    char c54;
    void SetPitchLimits(float, float);
    void SetRollLimits(int, int);
    void SetAxes(int, int, int);
    void SetTarget(const V3_4AF2F0 *);
};

// ---- N4a ----
struct Cell_4D1F70 { int a[8]; int c[4][4]; };
struct Grid_4D1F70 {
    char *base; int _4, _8; unsigned w, h; int _14; int **rows;
    Cell_4D1F70 *cell(unsigned x, unsigned y) {
        int off = rows[y][x];
        return off ? (Cell_4D1F70 *)(base + off - 1) : 0;
    }
    int *GetCellHead(int, int);
};
struct Ctl_4D41C0 { char _0[0x14]; float f14, f18; void SetYawLimits(float, float); };
