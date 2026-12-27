#include "usecode/Usecode_654B10.h"
#include "magic/FireMissleProcess_656590.h"
#include "usecode/Usecode_657079.h"

// nearest object of type b (or of the same kind) in the range cell of o
// 6560C0 FireMissile_FindTarget: Returns the nearest object with a link number and of a type or its class within 2048 units, or null.
Obj_654B10 * __fastcall FireMissile_FindTarget(Obj_654B10 *o, unsigned a, unsigned b)
{
    Cell_654B10 cell;
    Obj_654B10 *list[100];
    P3_654B10 pb;
    int n;
    if (a == 0)
        a = o->GetLinkNumber();
    {
        P3_654B10 pa;
        n = cell.CollectByLinkNear(list, 100, o->GetPosition(&pa), 0x800, a);
    }
    Obj_654B10 *best = 0;
    int bd = 0x7fffffff;
    o->GetPosition(&pb);
    unsigned t = 0;
    t = g_Recs16_654B10[b].w4;
    if (n > 0) {
        Obj_654B10 **pp = list;
        int k = n;
        do {
            Obj_654B10 *p = *pp;
            if (p != o && (p->flags & 0x40100) != 0x40100) {
                if (p->w0a == b || g_Recs16_654B10[p->w0a].w4 == t) {
                    P3_654B10 pc;
                    p->GetPosition(&pc);
                    int dx = pb.x - pc.x;
                    int dy = pb.y - pc.y;
                    int dz = pb.z - pc.z;
                    dx *= dx;
                    dy *= dy;
                    dz *= dz;
                    if (dx < 0x40000000 && dy < 0x40000000 && dz < 0x40000000) {
                        dx += dy + dz;
                        if (dx < bd) {
                            bd = dx;
                            best = p;
                        }
                    }
                }
            }
            pp++;
        } while (--k);
    }
    return best;
}

// 657DA0 FireMissile_Launch: Starts the process that shoots a missile from an object; script command 0x2A.
void __fastcall FireMissile_Launch(int a, int b, int c, int d, int e) {
    new FireMissleProcess(a, b, c, d, e);
}

struct C4_657F50 { int _; };
extern void __fastcall Item_CreateAlongLine(C4_657F50 *, unsigned short, unsigned short, int, int, int, int, int);
// 657F50 FireMissile_CreateMissile: Creates the missile object at the first free place on the line from the shooter to the target.
C4_657F50 * __fastcall FireMissile_CreateMissile(C4_657F50 *t, unsigned short idx, int a, int b, int c, int d, int e) {
volatile int z = 0; Item_CreateAlongLine(t, idx, g_Recs16_657F50[idx].w6, a, b, c, d, e); return t; }
