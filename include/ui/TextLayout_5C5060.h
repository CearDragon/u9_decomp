// D3e: 5C5060 (send an event to the manager), 5C5B70 (draw the visible lines of a laid-out text)
struct Mg_D3e { void OnUnhandledEvent(int, int); };
extern Mg_D3e *g_mg_D3e;                                                        // 13259C4
struct Run_D3e { int end; const char *s; int dx, dy; int w; };
struct Tx_D3e { int w, x, y; void DrawText_5C5C00(const char *, int); void DrawLinesClipped(Run_D3e *, Run_D3e *, int, int); };
