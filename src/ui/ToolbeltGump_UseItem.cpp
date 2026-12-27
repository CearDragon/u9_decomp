// vc5flags: /Oa
/* Pk_O1j: fun_005cb950 (O1j_sonnet) */
#include "ui/TextLayout_5C7840.h"
struct Ob_5CB950 { int AddItem(Obj_C43 *, char *, char); };
struct Npc_5CB950 {
    virtual void n000() = 0; virtual void n004() = 0; virtual void n008() = 0; virtual void n00c() = 0; virtual void n010() = 0; virtual void n014() = 0; virtual void n018() = 0; virtual void n01c() = 0; virtual void n020() = 0; virtual void n024() = 0; virtual void n028() = 0; virtual void n02c() = 0; virtual void n030() = 0; virtual void n034() = 0; virtual void n038() = 0; virtual void n03c() = 0; virtual void n040() = 0; virtual void n044() = 0; virtual void n048() = 0; virtual void n04c() = 0; virtual void n050() = 0; virtual void n054() = 0; virtual void n058() = 0; virtual void n05c() = 0; virtual void n060() = 0; virtual void n064() = 0; virtual void n068() = 0; virtual void n06c() = 0; virtual void n070() = 0; virtual void n074() = 0; virtual void n078() = 0; virtual void n07c() = 0; virtual void n080() = 0; virtual void n084() = 0; virtual void n088() = 0; virtual void n08c() = 0; virtual void n090() = 0; virtual void n094() = 0; virtual void n098() = 0; virtual void n09c() = 0; virtual void n0a0() = 0;
    virtual char vA4() = 0;
    virtual void q000() = 0; virtual void q004() = 0; virtual void q008() = 0; virtual void q00c() = 0; virtual void q010() = 0; virtual void q014() = 0; virtual void q018() = 0; virtual void q01c() = 0; virtual void q020() = 0; virtual void q024() = 0; virtual void q028() = 0; virtual void q02c() = 0; virtual void q030() = 0; virtual void q034() = 0; virtual void q038() = 0; virtual void q03c() = 0; virtual void q040() = 0; virtual void q044() = 0; virtual void q048() = 0; virtual void q04c() = 0; virtual void q050() = 0; virtual void q054() = 0; virtual void q058() = 0; virtual void q05c() = 0; virtual void q060() = 0; virtual void q064() = 0; virtual void q068() = 0; virtual void q06c() = 0; virtual void q070() = 0; virtual void q074() = 0; virtual void q078() = 0; virtual void q07c() = 0; virtual void q080() = 0; virtual void q084() = 0; virtual void q088() = 0; virtual void q08c() = 0; virtual void q090() = 0; virtual void q094() = 0; virtual void q098() = 0; virtual void q09c() = 0; virtual void q0a0() = 0; virtual void q0a4() = 0; virtual void q0a8() = 0; virtual void q0ac() = 0; virtual void q0b0() = 0; virtual void q0b4() = 0; virtual void q0b8() = 0; virtual void q0bc() = 0; virtual void q0c0() = 0; virtual void q0c4() = 0; virtual void q0c8() = 0; virtual void q0cc() = 0; virtual void q0d0() = 0; virtual void q0d4() = 0; virtual void q0d8() = 0; virtual void q0dc() = 0; virtual void q0e0() = 0; virtual void q0e4() = 0; virtual void q0e8() = 0; virtual void q0ec() = 0; virtual void q0f0() = 0; virtual void q0f4() = 0; virtual void q0f8() = 0; virtual void q0fc() = 0; virtual void q100() = 0; virtual void q104() = 0; virtual void q108() = 0; virtual void q10c() = 0; virtual void q110() = 0; virtual void q114() = 0; virtual void q118() = 0; virtual void q11c() = 0; virtual void q120() = 0; virtual void q124() = 0; virtual void q128() = 0; virtual void q12c() = 0;
#if U9_VER < 107
    virtual void v_onhit105() = 0;   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual char v1D8(ElemSlot *, ElemSlot *, ElemSlot *, char *) = 0;
    char _p[0x23c - 4]; ElemSlot s23c;
    void SetEquipCallback(int, int); void ClearEquipCallback();
};
struct Nm_5CB950 { Npc_5CB950 *GetAI(int); };
extern Nm_5CB950 *g_Nm_5CB950;             // 0x98F324
struct Pn_5CB950 { int GetElementForItem(Ref_5C8F30); void EnableElement(int, int); void FlashShieldSlot(); void FlashWeaponSlot(); };
struct Rr_5CB950 { char pad[0xd8]; Pn_5CB950 *fd8; void RefreshContainerGumps(); char HasOpenContainer(); void CloseContainerGumps(); };
struct Mg_5CB950 { Rr_5CB950 *GetRoot(); };
extern Mg_5CB950 *g_Mg_5CB950;             // 0x13259C4
struct Av_5CB950 { int Avatar_GetObject(); };
extern Av_5CB950 *g_Av_5CB950;             // 0x850228
struct Pe_5CB950 { virtual void x000() = 0; virtual void x004() = 0; virtual void x008() = 0; virtual void x00c() = 0; virtual void x010() = 0; virtual void x014() = 0; virtual void x018() = 0; virtual void x01c() = 0; virtual void x020() = 0; virtual void x024() = 0; virtual void x028() = 0; virtual void x02c() = 0; virtual void x030() = 0; virtual void x034() = 0; virtual void x038() = 0; virtual void x03c() = 0; virtual void x040() = 0; virtual void x044() = 0; virtual void x048() = 0; virtual void vf04C() = 0; char pad[0x80 - 4]; ElemSlot s80; };
char __fastcall WeaponTable_IsWeapon_5B6230(unsigned short);
class ToolbeltGump : public ContainerGump { public: int fc8, fcc; char fd0; virtual void UseItem(Pe_5CB950 *); };
struct VA8_5CB950 { virtual void y000() = 0; virtual void y004() = 0; virtual void y008() = 0; virtual void y00c() = 0; virtual void y010() = 0; virtual void y014() = 0; virtual void y018() = 0; virtual void y01c() = 0; virtual void y020() = 0; virtual void y024() = 0; virtual void y028() = 0; virtual void y02c() = 0; virtual void y030() = 0; virtual void y034() = 0; virtual void y038() = 0; virtual void y03c() = 0; virtual void y040() = 0; virtual void y044() = 0; virtual void y048() = 0; virtual void y04c() = 0; virtual void y050() = 0; virtual void y054() = 0; virtual void y058() = 0; virtual void y05c() = 0; virtual void y060() = 0; virtual void y064() = 0; virtual void y068() = 0; virtual void y06c() = 0; virtual void y070() = 0; virtual void y074() = 0; virtual void y078() = 0; virtual void y07c() = 0; virtual void y080() = 0; virtual void y084() = 0; virtual void y088() = 0; virtual void y08c() = 0; virtual void y090() = 0; virtual void y094() = 0; virtual void y098() = 0; virtual void y09c() = 0; virtual void y0a0() = 0; virtual void y0a4() = 0; virtual void vA8(Ref_5C8F30) = 0; };
// 5CB950 ToolbeltGump::UseItem: Draws a weapon and swaps the old items onto the belt, or uses any other item.
void ToolbeltGump::UseItem(Pe_5CB950 *p) {
    ElemSlot W;
    unsigned short w = p->s80.get()->w0a;
    unsigned short k = g_Recs16[p->s80.get()->w0a].k;
#if U9_VER >= 105
    Rr_5CB950 *R = g_Mg_5CB950->GetRoot();
    Pn_5CB950 *pn = R->fd8;
#endif
    if (WeaponTable_IsWeapon_5B6230(w)) {
        Npc_5CB950 *n = g_Nm_5CB950->GetAI(0);
#if U9_VER >= 105
        if (n && n->vA4() && !n->s23c.live())
#else   // 1.03 does not ask whether another swap is under way
        if (n && n->vA4())
#endif
        {
            ElemSlot A, B, C;
            A = p->s80;
            B.Release(B.v); B.v = 0;
            C.Release(C.v); C.v = 0;
            A.get()->GetInventoryPosition(&fc8, &fcc);
            A.snd(0x70, 0);
#if U9_VER < 105
            Pn_5CB950 *pn = g_Mg_5CB950->GetRoot()->fd8;
#endif
            int idx = pn->GetElementForItem(A);
            char flag;
            if (n->v1D8(&A, &B, &C, &flag)) {
                if (flag)
                    n->SetEquipCallback(0x24, idx);
                else if (idx != -1 && idx < 5) {
                    pn->EnableElement(idx, 1);
                    if (idx == 3) pn->FlashShieldSlot();
                    else if (idx == 4) pn->FlashWeaponSlot();
                }
                p->vf04C();
                if (A.live()) {
                    Obj_C43 *o = g_Recs[A.v].id;
                    char ch;
                    A.set(((Ob_5CB950 *)m84.get())->AddItem(o, &ch, 0));
                    A.get()->SetInventoryPosition(fc8, fcc);
                    A.snd(0x70, 1);
                    n->ClearEquipCallback();
                }
                if (B.live()) ((VA8_5CB950 *)this)->vA8(B);
                if (C.live()) ((VA8_5CB950 *)this)->vA8(C);
            }
            g_Mg_5CB950->GetRoot()->RefreshContainerGumps();
        }
    } else if (p->s80.get()->IsUsable()) {
#if U9_VER >= 105
        char t = 0;
#endif
        if (k == 0x1592 || k == 0x1593) {
#if U9_VER >= 105
            if (fd0 && !R->HasOpenContainer())
                p->s80.snd(0x71, 1);
            else {
                t = 1;
                p->s80.snd(0x71, 0);
            }
#else
            if (fd0) p->s80.snd(0x71, 1);
            else p->s80.snd(0x71, 0);
#endif
        }
        W.set(g_Av_5CB950->Avatar_GetObject());
        Obj_C43 *o = g_Recs[W.v].id;
        p->s80.get()->Use((Obj *)o);
        Rebuild();
#if U9_VER >= 105
        if (t) R->CloseContainerGumps();
#endif
    }
    fd0 = 0;
}
