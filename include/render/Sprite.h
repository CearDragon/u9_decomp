// O10h_5E57D0.h: run-length coded sprite frame, hit test (5E57D0)
#pragma once
struct Pt_5E57D0 { int x, y; };
struct Frame_5E57D0 {
    int flags;              // bit 0: runs of one repeated colour exist
    int w, h;               // +4 +8
    int ox, oy;             // +c +10  hot spot
    int rows[1];            // +14  self-relative row offsets
    int HitTest(Pt_5E57D0 at, Pt_5E57D0 p);
};
