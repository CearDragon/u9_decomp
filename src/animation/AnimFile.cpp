#include "animation/AnimFile_55A8B0.h"
// 55AEE0 UAAnimCon::GetEventTime: Returns the time of the first event of a given type in an animation, or -1.
int Mgr_55AEE0::GetEventTime(int id, int key)
{
    int t;
    Ref_55AEE0 *r = GetAnimation(id, &t, (char *)&id);
    int res;
    int i = 0; Rec12_55AEE0 *p = r->arr;
    while (i < r->n) { if (p->b == key) { res = p->a; goto done; } p++; i++; }
    res = -1;
done:
    if ((char)id) ReleaseAnimation(r);
    return res;
}
// 55AFE0 UAAnimCon::EnablePosing: Lets this controller and those chained after it move the bones.
void Obj_55AFE0::EnablePosing()
{
    Obj_55AFE0 *o = this;
    o->flag = 1;
    int l = o->link;
    while (l != -1) {
        o = ProcessTable_Get(l);
        l = o->link;
        o->flag = 1;
    }
}
// 55B010 UAAnimCon::DisablePosing: Stops this controller and those chained after it from moving the bones.
void Obj_55AFE0::DisablePosing()
{
    Obj_55AFE0 *o = this;
    o->flag = 0;
    int l = o->link;
    while (l != -1) {
        o = ProcessTable_Get(l);
        l = o->link;
        o->flag = 0;
    }
}
// 55B800 UAAnimCon::SetScale: Sets the scale of the model used for the root position, or removes it for 0,0,0.
void Obj_55B800::SetScale(V3_55B800 v)
{
    c.Assign(&v);
    if (v.x == g_f0_55B800 && v.y == g_f0_55B800 && v.z == g_f0_55B800) {
        flag = 0;
        b.Assign(&a);
        return;
    }
    flag = 1;
    b.x = a.x / c.x;
    b.y = a.y / c.y;
    b.z = a.z / c.z;
}
// 55D050 AnimCon_PostLoadAll: Calls PostLoad for every process of type 0x62.
void __stdcall AnimCon_PostLoadAll()
{
    Itr_55D050 *p = ProcessTable_First(-1);
    while (p != 0) {
        if (p->get18() == 0x62) p->v10();
        p = ProcessTable_Next();
    }
}
// 55D9D0 AnimFile::ReadAnimation: Reads one record: header, name, bone numbers, bone tracks and events; returns 0 if empty or larger than 8 MB.
char Rd_55D9D0::ReadAnimation(int idx, Dst_55D9D0 *d)
{
    Ent_55D750 e = p->rec8(idx);
    if (!e.nul() && e.b >= 1 && e.b <= 0x800000) {
        char *buf = (char *)FUN_007108f0(e.b);
        p->vf010(idx, buf, e.b, 0);
        int *ip = (int *)buf;
        Hdr_55D9D0 *h = &d->h;
        h->a0 = *ip++;
        h->a8 = *ip++;
        h->ac = *ip++;
        h->a10 = *ip++;
        h->a14 = *ip++;
        h->a18 = *ip++;
        int len = *ip++;
        char *src = (char *)ip;
        if (len) {
            char name[0x400];
            memcpy(name, src, len);
            name[len] = 0;
            h->SetName(name);
            src += len;
        }
        char *cur = src;
        int n = *(int *)cur; cur += 4;
        if (n > 0) {
            d->arr = (int *)FUN_007108f0(n * 4);
            memcpy(d->arr, cur, n * 4);
            cur += n * 4;
        }
        int n2 = *(int *)cur; cur += 4;
        d->n2 = n2;
        if (n2 > 0) {
            d->arr2 = new Item48_55D9D0[n2];
            for (int i = 0; i < n2; i++) AnimFile_ParseBoneTrack(&d->arr2[i], &cur);
        }
        int n3 = *(int *)cur; cur += 4;
        d->n3 = n3;
        if (n3 > 0) {
            d->arr3 = new Elem12_55D9D0[n3];
            memcpy(d->arr3, cur, n3 * 12);
            cur += n3 * 12;
        }
        FUN_007108e0(buf);
        return 1;
    }
    return 0;
}
