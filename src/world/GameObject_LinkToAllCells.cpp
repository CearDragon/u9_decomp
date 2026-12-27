#include "world/ObjectIterator_4C1610.h"
struct RegB_4C1710 { void SetProperty(Obj_4C1610 *, unsigned char, int); };
struct Ob_4C1710 {
    int p0; short m4, m6, m8; unsigned short wa; int mc; unsigned m10; unsigned m14;
    Ob_4C1710 *parent() {
        if (m14 & 0x200) {
            if (m10 & 0x80000000) { if (mc) return (Ob_4C1710 *)(g_Store_4C1610->mgr->b34 + mc); }
            else { if (mc) return (Ob_4C1710 *)(g_Reg_4C1610->b34 + mc); }
        }
        return 0;
    }
    Ob_4C1710 *root() { Ob_4C1710 *o = this, *p; while ((p = o->parent()) != 0) { o = p; if (!(o->m14 & 0x200)) break; } return o; }
    Ob_4C1710 *rt();
    static Ob_4C1710 *look(int m, unsigned h) { if (h & 0x80000000) { if (m) return (Ob_4C1710 *)(g_Store_4C1610->mgr->b34 + m); } else { if (m) return (Ob_4C1710 *)(g_Reg_4C1610->b34 + m); } return 0; }
    Ob_4C1710 *par2() { if (m14 & 0x200) return look(mc, m10); return 0; }
    Pt_N4k pos();
    int in() { if (!(m14 & 0x200)) return 0; unsigned short w = root()->wa; return w < 0x200 && !(g_Npc_4C1610[w].flags48 & 0x800); }
};
static inline Pt_N4k npc_4C1710(Ob_4C1710 *o)
{
    if (o->wa < 0x200) {
        Npc_4C1610 *n = &g_Npc_4C1610[o->wa];
        if (!(n->flags48 & 0x800)) return *(Pt_N4k *)&n->pos5c;
    }
    return ((Obj_4C1610 *)o)->GetPosition_4BE730();
}
inline Pt_N4k Ob_4C1710::pos()
{
    if (m14 & 0x200) {
        Ob_4C1710 *o = this, *p;
        while (o->m14 & 0x200) { p = o->parent(); if (!p) break; o = p; }
        return npc_4C1710(o);
    }
    Pt_N4k r;
    r.x = m4; r.y = m6;
    Page_N4k *pg = (Page_N4k *)((unsigned)this & 0xfffff000);
    r.x += pg->ox; r.y += pg->oy;
    r.z = m8;
    return r;
}
#define T ((Ob_4C1710 *)this)
inline int has(unsigned f) { return f & 0x200; }
inline int hasu(unsigned f) { return (f >> 9) & 1; }
inline bool hasb(unsigned f) { return (f & 0x200) != 0; }
inline unsigned char hasc(unsigned f) { return (unsigned char)(f >> 8) & 2; }
inline unsigned char hasd(unsigned f) { return (unsigned char)(f >> 9) & 1; }
inline Ob_4C1710 *Ob_4C1710::rt() { Ob_4C1710 *o = this; while (o->m14 & 0x200) { Ob_4C1710 *p = o->par2(); if (!p) break; o = p; } return o; }
// 4C1710 GameObject::LinkToAllCells: Marks the object with property 0x4C and enters it in every landscape cell it reaches, so that it is drawn from all of them.
void Obj_4C1610::LinkToAllCells()
{
    unsigned f = flags14; if (f & 0x100000) return; unsigned short w = T->rt()->wa; if ((flags14 & 0x200) && w < 0x200 && !(g_Npc_4C1610[w].flags48 & 0x800)) ((RegB_4C1710 *)g_Store_4C1610->mgr)->SetProperty(this, 0x4c, 1); else ((RegB_4C1710 *)g_Reg_4C1610)->SetProperty(this, 0x4c, 1);
    Lvl_4C1AD0 *lvl = g_Mgr_4C1CC0->map->lvl;
    Pt_N4k p = T->pos();
    int x = p.x; int y = p.y; lvl->LinkObjectToCells(this, x >> 10, y >> 10, g_Sys_4C1610->f44, g_Sys_4C1610->f4c, g_Sys_4C1610->f50);
}
