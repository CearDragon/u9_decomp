#include "input/KeyCommandList_4D1E80.h"
#include "input/KeyCommandList_4D0BE0.h"
typedef int zp0_4D1F70;
typedef int zp1_4D1F70;
typedef int zp2_4D1F70;
// 4D33F0 KeyCommandList::FindByName: Returns the command with a name.
Cat_4D3A00 *Tab_4D23C0::FindByName(const char *name) {
    Cat_4D3A00 *c = (Cat_4D3A00 *)First();
    while (c && f711c10_4D(c->m_name, name))
        c = (Cat_4D3A00 *)Next();
    return c;
}
// 4D28A0 KeyCommandList::AddCommand: Adds a command with name, function, category and default key, sorted by category.
void Tab_4D23C0::AddCommand(const char *name, void (__stdcall *cb)(int), int pri, const char *sub_) {
    Cat_4D3A00 *c = (Cat_4D3A00 *)First();
    while (c && f711c10_4D(c->m_name, name))
        c = (Cat_4D3A00 *)Next();
    Cat_4D3A00 *n = c;
    if (c) {
        if (c->m10 != (int)cb) c->m10 = (int)cb;
        if (c->m24 == pri) return;
        c->m24 = pri;
        v14(c);
    } else {
        n = new Cat_4D3A00((char *)name, (int)cb, pri, (char *)sub_);
    }
    if (!First()) {
        add4(n);
        return;
    }
    Cat_4D3A00 *e = (Cat_4D3A00 *)First();
    while (e) {
        if (e->m24 == n->m24) {
            int r = f711c10_4D(e->m_name, n->m_name);
            if (r == 0) {
                e->m24 = pri;
                e->m10 = (int)cb;
                delete n;
                return;
            }
            if (r > 0) { add10(n, e); return; }
        }
        if (e->m24 > n->m24) { add10(n, e); return; }
        e = (Cat_4D3A00 *)Next();
    }
    add8(n);
}
// 4D1F70 ObjectPool::GetCellHead: Returns the head of the object list of a chunk, or 0 if there is no page.
int *Grid_4D1F70::GetCellHead(int x, int y) {
    unsigned cx = x >> 2, cy = y >> 2;
    if (cx < w && cy < h) {
        Cell_4D1F70 *c = cell(cx, cy);
        if (c) return &c->c[y & 3][x & 3];
    }
    return 0;
}
// 4D3350 KeyCommandList::GetKeyCode: Makes the key code of a key event: key plus bits for shift, alt, ctrl and extended keys.
unsigned short Tab_4D23C0::GetKeyCode(Msg_4D3430 lm) {
    unsigned short k = (unsigned char)lm.type;
    unsigned fl = lm.flags;
    if ((fl & 4) || (fl & 0x1800)) k |= 0x100;
    if ((fl & 0x88) || (fl & 0x100)) k |= 0x400;
    if ((fl & 0x40) || (fl & 0x600)) k |= 0x200;
    if (fl & 0x8000) k |= 0x800;
    return k;
}
// 4D41C0 JointTurn::SetYawLimits: Sets the lowest and highest yaw angle.
void Ctl_4D41C0::SetYawLimits(float a, float b) { f14 = a; f18 = b; }
