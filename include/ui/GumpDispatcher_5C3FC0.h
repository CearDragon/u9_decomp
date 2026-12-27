// D3e: window manager: 5C3FC0 (bottom window), 5C4050 (close the top window), 5C4590 (find by id), 5C4DC0 (move a window into a group)
struct Win_D3e;
struct Ev_D3e { int p[8]; Ev_D3e(int, int, int, int, Win_D3e *, Win_D3e *, int); };   // 5C4410
struct Hub_D3e {
    char p0[0x3c]; Win_D3e **arr; int p40; Win_D3e *f44; char p48[0x18]; int n;
    void PushRoot(Win_D3e *);
    void PostEvent(Ev_D3e *);
    Win_D3e *GetBottomRoot();
    void TakeRootAside();
};
struct Nd_D3e { int p0; Nd_D3e *next; int p8; int id; };
struct Reg_D3e {
    int p0; Nd_D3e *head;
    int RemoveGump(Win_D3e *);
    void Add_5C44D0(Win_D3e *);
    Nd_D3e *FindById(int);
};
struct Win_D3e { char p0[0x18]; Reg_D3e r18; char p20[4]; Win_D3e *f24; int AdoptChild(Win_D3e *, Win_D3e *); };
inline bool ok_D3e(Nd_D3e *n) { return n != 0; }
inline Nd_D3e *next_D3e(Reg_D3e *r, Nd_D3e *n) { return n == 0 ? r->head : n->next; }
