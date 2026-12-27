// Region_4A2D40 working models
#pragma once
struct Slot_4AB310 {
    int v;
    void Release(int);
    ~Slot_4AB310() { Release(v); v = 0; }
};
struct Node_4AB310 { int a; Slot_4AB310 s; ~Node_4AB310(); };
struct Ent_4AD440 { unsigned short id; unsigned short pad; unsigned max; int x; };
extern Ent_4AD440 g_tab_4AD440[];
