/* Pk_N2h: fun_0055d620, fun_0055d6c0, fun_0055d990, fun_0055de20, fun_0055fa00 (N2h_sonnet) */
#include "movement/UAAnimCon_55C7E0.h"
// 55D620 UAAnimCon::InsertInChain: Puts another controller (and its chain) after this one for the same model.
void Anim_55D620::InsertInChain(Anim_55D620 *o) {
    if (o) {
        Anim_55D620 *n = fec == -1 ? 0 : (Anim_55D620 *)ProcessTable_Get(fec);
        Anim_55D620 *p = o;
        p->f118 = f118;
        while (p->fec != -1) {
            p = (Anim_55D620 *)ProcessTable_Get(p->fec);
            p->f118 = f118;
        }
        p->fec = fec;
        if (n) n->fe8 = GetId((int)p);
        fec = GetId((int)o);
        o->fe8 = GetId((int)this);
    }
}
// 55D6C0 UAAnimCon::RemoveFromChain: Takes the controller out of its chain; returns false if it was not chained.
bool Anim_55D620::RemoveFromChain() {
    if (fe8 == -1) {
        if (fec == -1) return false;
        Anim_55D620 *n = (Anim_55D620 *)ProcessTable_Get(fec);
        if (f104) f104->f28 = n;
        n->fe8 = -1;
        fec = -1;
        return true;
    }
    Anim_55D620 *p = (Anim_55D620 *)ProcessTable_Get(fe8);
    Anim_55D620 *n = fec == -1 ? 0 : (Anim_55D620 *)ProcessTable_Get(fec);
    p->fec = fec;
    if (n) n->fe8 = fe8;
    fec = -1;
    fe8 = -1;
    return true;
}
// 55D990 AnimFile::~AnimFile: Closes anim.flx.
void Holder_55D990::f55d990() {
    if (p) { delete p; p = 0; }
    g_ae8edc_55D990 = 0;
}
// 55DE20 AnimFile::LoadAnimation: Creates an animation from its number; returns 0 if it cannot be read.
Res_55DE20 *Ld_55DE20::LoadAnimation(int idx) {
    Res_55DE20 *r = new Res_55DE20;
    if (ReadAnimation(idx, r)) return r;
    delete r;
    return 0;
}
// 55FA00 Camera::AddModel: Adds a model to the list of drawn models, see-through ones (bit 6) at the other end.
void Own_55FA00::AddModel(Node_55FA00 *o) {
    if (o) {
        if ((char)(o->f170 >> 6) & 1) f118.pushb(o);
        else f118.pushf(o);
        o->f170 |= 0x4000;
    }
}
// 55FA60 Camera::RemoveModel: Takes a model out of the list of drawn models.
void Own_55FA00::RemoveModel(Node_55FA00 *o) {
    if (o && (o->f170 & 0x4000)) {
        f118.Unlink(o);
        o->f170 &= ~0x4000;
    }
}
// 55FAA0 Camera::AddWeaponEffect: Adds an effect fixed to a weapon to the list drawn after the models.
void Own_55FA00::AddWeaponEffect(Node_55FA00 *o) {
    if (o)
        f130.pushb(o);
}
// 55FAC0 Camera::RemoveWeaponEffect: Takes such an effect out of the list.
void Own_55FA00::RemoveWeaponEffect(Node_55FA00 *o) {
    if (o)
        f130.Unlink(o);
}
