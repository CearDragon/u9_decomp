#pragma once
/* O12f: list and modal-run helpers 5C4250, 5C44E0, 5C4510 */
struct Nd_O12f_5C4250 { int m0; Nd_O12f_5C4250 *next; };
struct Lst_O12f_5C4250 {
    int m0; Nd_O12f_5C4250 *head;
    Nd_O12f_5C4250 *nx(Nd_O12f_5C4250 *p) { if (p == 0) return head; return p->next; }
    bool any() { return nx(0) != 0; }
    void MoveToBack(Nd_O12f_5C4250 *);        // 0x5E0D30
    void UnlinkAndDelete(Nd_O12f_5C4250 *);        // 0x5E0DA0
    void MoveToTop(Nd_O12f_5C4250 *);
    int DeleteGump(Nd_O12f_5C4250 *);
};
struct Top_O12f_5C4250 { char _0[0x18]; Lst_O12f_5C4250 l18; };
struct Mgr_O12f_5C4250 {
    virtual void v00(); virtual void v04();
    Top_O12f_5C4250 *GetRoot();            // 0x5C3FA0
};
struct Holder_O12f_5C4250 { Mgr_O12f_5C4250 *mgr; void Run_5C4250(); };
