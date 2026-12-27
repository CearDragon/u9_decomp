#ifndef U9_VER_H
#define U9_VER_H
// Layout differences between the versions of the program. U9_VER is 103, 105, 107, 118 or 119 (tools/ver.py, `make build V=118`).
// Only files that need it include this: a file that does not mention the version has one object for all versions.

// Statistics block of 0x48 bytes of the renderers. Until 1.18 every class had its own: DirectX6Rasterizer in its place, DirectX7Rasterizer behind
// 0x49D34. In 1.19f there is one in the base class (0x49CE8), so the members behind it moved; DirectX6Rasterizer has a second, older one.
#if U9_VER < 105
#define STATS_BASE (0x4c - 0x3bf14) // and materials of 48 bytes, not 44: 0x158c more
#elif U9_VER < 107
#define STATS_BASE (0x4c - 0x3a988) // see OVERBRIGHT_BASE below
#elif U9_VER < 118
#define STATS_BASE 0x4c             // no DirectXRasterizer class (and its one member) either: DirectX6Rasterizer comes from Rasterizer at once
#elif U9_VER < 119
#define STATS_BASE 0x48             // what DirectXRasterizer is smaller
#else
#define STATS_BASE 0
#endif
// The size alone, for DirectX7Rasterizer (1.05 does not have that class; its headers only have to compile there).
#if U9_VER < 107
#define STATS_BLOCK 0x4c
#else
#define STATS_BLOCK STATS_BASE
#endif
// DirectX6Rasterizer: the same for the members behind the big arrays (0x3fb664 and up). 1.05 has other arrays there: 45000 vertices, but no pool of
// 1000 triangle batches; 1.03 65000 vertices.
#if U9_VER < 105
#define DX6_BASE 0x17a92c
#elif U9_VER < 107
#define DX6_BASE 0xb89b8
#else
#define DX6_BASE STATS_BASE
#endif
// 1.07 does not use the second texture stage: DirectX6Rasterizer remembers 2 states of it, not 11. Counts for members behind them.
#if U9_VER < 105
#define STAGE1_BASE (DX6_BASE + 0x94)
#elif U9_VER < 107
#define STAGE1_BASE (DX6_BASE + 0x44)   // and fewer states of the first stage
#elif U9_VER < 118
#define STAGE1_BASE (STATS_BASE + 0x24)
#else
#define STAGE1_BASE STATS_BASE
#endif
// 1.05 keeps the queue of overbright polygons in the base class: 20000 nodes of 12 bytes (at 0xed9c), first node and a counter. From 1.07 on every
// renderer has its own. What the members behind 0x4979c of the base class lie further in 1.05.
#if U9_VER < 105
#define OVERBRIGHT_BASE 0x3bf14
#elif U9_VER < 107
#define OVERBRIGHT_BASE 0x3a988
#else
#define OVERBRIGHT_BASE 0
#endif
// Test of a DirectX result in the renderer: 1.05 took everything but 0 for a failure.
#if U9_VER < 107
#define DX_FAILED(hr) ((hr) != 0)
#define DX_SUCCEEDED(hr) ((hr) == 0)
#else
#define DX_FAILED(hr) ((hr) < 0)
#define DX_SUCCEEDED(hr) ((hr) >= 0)
#endif
#endif
