// D3e: 5BFE60 (dog), 5C1010 (goat): start one animation, older versions with a target object
struct Req_D3e { int a, b; int p8[2]; int d; int c1, c2; int k; int p20[2]; int m; int p2c[2]; int n; int p38[8]; Req_D3e(); };   // 557B70, 0x58
struct Anm_D3e { unsigned char TransitionToAnimation(Req_D3e *); void SetIdleAnimation(int); };
struct Bod_D3e { char p0[0x28]; Anm_D3e *a28; };
struct Obj_D3e { char p0[0x14]; unsigned char f14; Bod_D3e *GetAppearance(); };
struct Rec_D3e2 { int a, b; Obj_D3e *id; };
extern Rec_D3e2 *g_Recs_D3e;                                                    // 8515D0
struct Slt_D3e { int v; void AssertValid(); };                                        // 4C4E30
struct Dog_D3e { char p0[0x10]; Anm_D3e *a10; int p14; Slt_D3e s18; int PlayAnimation(int, int, int, int); };
struct Hld_D3e { Obj_D3e *GetObject_4F1D90(); };
struct Goat_D3e { char p0[0xc]; Hld_D3e *hc; int PlayAnimation(int, int, int, int, int); };
