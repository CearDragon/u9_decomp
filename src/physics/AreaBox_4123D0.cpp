#include "physics/AreaBox_412070.h"
// 413860 InitGlobal_LeggingsJumpHeight: Start-up code for the jump height with the Legs of Sentri: 200 * 1.25 = 250.
void __stdcall InitGlobal_LeggingsJumpHeight() { float t = g_f741BCC * g_f741BD4; g_f837EEC = t + g_f741BCC; }
// 413880 InitGlobal_LeggingsJumpDistance: Start-up code for the jump distance with the Legs of Sentri: 450 * 1.5 = 675.
void __stdcall InitGlobal_LeggingsJumpDistance() { float t = g_f741BC8 * g_f741BD8; g_f837EE8 = t + g_f741BC8; }
// 4138A0 Armor_SaveLevels: Writes the six armor levels of the Avatar to the save game.
int __fastcall Armor_SaveLevels(int h) {
    int one = 1;
    g_Saver_412070->Write(&one, 4, 1, h);
    g_Saver_412070->Write(g_Armour_412070, 24, 1, h);
    return 1;
}
// 4123D0 AreaList::Next: Moves a list position to the next node (or the first one) and returns 0 at the end.
bool List_412070::next3(Node_412070 *&p) {
    if (p == 0) p = head; else p = p->next;
    return p != 0;
}
// 412400 AreaManager::ClearLists: Empties the lists of the current map.
void W_412070::ClearLists() { la.Clear(); lc.Clear(); id = -1; }
// 4135B0 BoxArea::GetSize: Returns the number of bytes that Write needs, 24 for each box.
int Obj_412070::GetSize() {
    int a = 0;
    if (fl60b & 2) a = 0x3e;
    return a + 0x28 + count64 * 0x18;
}
// 413540 BoxArea::Read: Reads the common part, the number of boxes and the boxes.
int Obj_412070::Read_413540(Buf_412070 *b, int off) {
    int p = Read(b, off);
    count64 = *(int *)((char *)b + p);
    int q = p + 4;
    int i = 0;
    for (; i < count64; i++) {
        items[i] = *(Item_412070 *)((char *)b + q);
        q += 0x18;
    }
    return q;
}
// 4135E0 AreaManager::SpawnForCell: Lets every spawn area at the center of a map cell of 1024 units try to create a creature.
void W_412070::SpawnForCell(int a, int b) {
    int x = (a << 10) + 0x200;
    int y = (b << 10) + 0x200;
    Q_412070 q;
    q.x = x; q.y = y; q.w = (short)0x8001;
    Node_412070 *it = 0;
    while (lc.nextI(it)) {
        if (it->obj->vf04(&q)) it->obj->SpawnRandomObject(x, y);
    }
}
// 412430 AreaManager::SetMap: Builds the area lists for a new map.
void W_412070::SetMap(int want) {
    List_412070 *A = &la;
    A->Clear();
    List_412070 *C = &lc;
    C->Clear();
    id = -1;
    Pos_412070 *P = &pos;
    *P = g_Npc_412070->Find()->GetPosition();
    for (int i = 0; i <= cnt; i++) {
        Obj_412070 *o = arr[i];
        if (o && o->id5c == want) {
            if (o->flags60 & 2) C->PushFront(new Node_412070(o));
            if (o->flags60 & 1) {
                Node_412070 *n = new Node_412070(o);
                double d = o->vf10(P);
                Node_412070 *c = 0, *prev = 0;
                while (A->nextI(c)) {
                    double d2 = c->obj->vf10(P);
                    if (fabs(d2) <= fabs(d)) break;
                    prev = c;
                }
                if (prev) A->InsertAfter(prev, n); else A->PushFront(n);
            }
        }
    }
    id = want;
}
extern "C" int abs(int);
#pragma intrinsic(abs)
static inline int comp(const Pos_412070 *p, int i) {
    switch (i) {
    case 2: return p->w;
    case 1: return p->y;
    case 0: return p->x;
    }
    return 0;
}
// 412A60 AreaBox::DistanceTo: Returns the horizontal distance from a point to the edge of the box.
double Item_412070::DistanceTo(const Pos_412070 *p) {
    int x0 = w[0], x1 = w[3];
    int xmin = x0 < x1 ? x0 : x1;
    int xmax = x0 > x1 ? x0 : x1;
    int y0 = w[1], y1 = w[4];
    int ymax = y0 > y1 ? y0 : y1;
    int ymin = y0 < y1 ? y0 : y1;
    Pos_412070 c[4];
    c[0].x = xmin; c[0].y = ymax;
    c[1].x = xmax; c[1].y = ymax;
    c[2].x = xmax; c[2].y = ymin;
    c[3].x = xmin; c[3].y = ymin;
    int edi = -1, n = 0, k;
    for (k = 0; k < 4; k++) {
        int i = ~k & 1;
        int a = comp(p, i);
        int b = comp(&c[k], i);
        int r = a < b;
        if (k == 0 || k == 1) r = !r;
        if (r) {
            if (k != 3 || edi != 0) edi = k;
            n++;
            if (n >= 2) break;
        }
    }
    if (n == 0) {
        double dmin = 1e13;
        for (int j = 0; j < 3; j++) {
            int i = ~j & 1;
            int d = abs(comp(p, i) - comp(&c[j], i));
            if ((double)d < dmin) dmin = d;
        }
        return dmin;
    }
    if (n == 2) {
        Pos_412070 cp = c[edi];
        Pos_412070 pp = *p;
        int dx = pp.x - cp.x;
        int dy = pp.y - cp.y;
        double fx = dx, fy = dy;
        return sqrt(fx * fx + fy * fy);
    }
    int i = ~edi & 1;
    double a = comp(p, i);
    double b = comp(&c[edi], i);
    return fabs(b - a);
}
