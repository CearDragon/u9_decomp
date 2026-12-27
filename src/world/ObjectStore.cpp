// vc5flags: /Od
#include "world/ObjectStore_4C7360.h"
#include "world/ObjectStore_4CA890.h"
#include "world/ObjectStore_4CBD80.h"

/* Pk_S10b: fun_004c9220 (S10b_sonnet) */
union W_4C9220 { unsigned w; unsigned char b[4]; };
struct P_4C9220 { union { unsigned w; unsigned char b[4]; }; unsigned d[1]; };
// 4C9220 ObjectStore::GetProperty: Searches the property chain of an object and returns the value or the default.
unsigned Cls_4C7360::GetProperty(Obj_4C7360 *o, unsigned char key)
{
    if (!(o->flags14 & 1)) {
        P_4C9220 *p = o->u1c ? (P_4C9220 *)(o->u1c + poolB.base) : 0;
        while (p) {
            if (p->b[0] > 3) {
                if (p->b[0] == key)
                    return (unsigned)(p->d);
                p = (p->w >> 8) ? (P_4C9220 *)((p->w >> 8) + poolB.base) : 0;
            } else {
                int i;
                P_4C9220 *next = 0;
                for (i = 0; i < p->b[0]; i++) {
                    if (p->b[i + 1] == key)
                        return p->d[i];
                    if (p->b[i + 1] == 0xff)
                        next = p->d[i] ? (P_4C9220 *)(p->d[i] + poolB.base) : 0;
                }
                p = next;
            }
        }
    }
    return GetPropertyDefault(key);
}

/* Pk_S10b: fun_004c9470 (S10b_sonnet) */
extern "C" void *memset(void *, int, unsigned);
#pragma function(memset)
struct P_4C9470 { union { unsigned w; unsigned char b[4]; }; unsigned d[1]; };
// 4C9470 ObjectStore::SetProperty: Stores a property value in the chain of an object; the default value removes the entry.
void Cls_4C7360::SetProperty(Obj_4C7360 *o, unsigned char key, int data)
{
    if (o->flags14 & 1)
        return;
    int nID;
    int p;
    int idx;
    P_4C9470 *col;
    P_4C9470 *scale;
    P_4C9470 *vel;
    P_4C9470 *flags;
    P_4C9470 *val;
    P_4C9470 *q;
    int b;
    int a;
        if (data == GetPropertyDefault(key)) {
            vel = o->u1c ? (P_4C9470 *)(o->u1c + poolB.base) : 0;
            scale = 0;
            while (vel) {
                col = 0;
                if (vel->b[0] > 3) {
                    if (vel->b[0] == key) {
                        RemovePropertyBlock((unsigned char *)vel, (unsigned char *)scale, o);
                        return;
                    }
                    col = (vel->w >> 8) ? (P_4C9470 *)((vel->w >> 8) + poolB.base) : 0;
                } else {
                    p = vel->b[0];
                    for (idx = 0; idx < p; idx++) {
                        if (vel->b[idx + 1] == key) {
                            if (p == 1) {
                                RemovePropertyBlock((unsigned char *)vel, (unsigned char *)scale, o);
                                return;
                            }
                            if (p == 2 && (vel->b[1] == 0xff || vel->b[2] == 0xff)) {
                                RemovePropertyBlock((unsigned char *)vel, (unsigned char *)scale, o);
                                return;
                            }
                            nID = p - 1;
                            if (idx != nID) {
                                vel->b[idx + 1] = vel->b[nID + 1];
                                vel->d[idx] = vel->d[nID];
                            }
                            vel->b[nID + 1] = 0;
                            vel->b[0]--;
                            return;
                        }
                        if (vel->b[idx + 1] == 0xff)
                            col = vel->d[idx] ? (P_4C9470 *)(vel->d[idx] + poolB.base) : 0;
                    }
                }
                scale = vel;
                vel = col;
            }
        } else {
            flags = o->u1c ? (P_4C9470 *)(o->u1c + poolB.base) : 0;
            val = 0;
            while (flags) {
                if (flags->b[0] > 3) {
                    if (flags->b[0] == key) {
                        memcpy(flags->b + 4, (void *)data, 0xc);
                        return;
                    }
                    flags = (flags->w >> 8) ? (P_4C9470 *)((flags->w >> 8) + poolB.base) : 0;
                } else {
                    val = flags;
                    q = 0;
                    for (a = 0; a < flags->b[0]; a++) {
                        if (flags->b[a + 1] == key) {
                            flags->d[a] = data;
                            return;
                        }
                        if (flags->b[a + 1] == 0xff)
                            q = flags->d[a] ? (P_4C9470 *)(flags->d[a] + poolB.base) : 0;
                    }
                    flags = q;
                }
            }
            if (key < 0xc0 && val) {
                b = val->b[0];
                if (b < 3) {
                    val->b[b + 1] = key;
                    val->d[b] = data;
                    val->b[0]++;
                    return;
                }
            }
            flags = (P_4C9470 *)poolB.AllocPropertyBlock(o->GetX() >> 12, o->GetY() >> 12);
            if (!flags)
                return;
            memset(flags, 0, 0x10);
            if (key < 0xc0) {
                flags->b[0] = 1;
                flags->b[1] = key;
                flags->d[0] = data;
                if (o->u1c) {
                    flags->b[0] = 2;
                    flags->b[2] = 0xff;
                    flags->d[1] = o->u1c;
                }
            } else {
                flags->w = key | (o->u1c << 8);
                memcpy(flags->b + 4, (void *)data, 0xc);
            }
            o->u1c = (unsigned)flags - poolB.base;
        }
}

/* Pk_S10b: fun_004cb880 (S10b_sonnet) */
// 4CB880 ObjectStore::MoveChunkModels: Hands the models of a chunk over to another chunk record of the renderer.
void Reg_4CA890::MoveChunkModels(int a, int b, int c)
{
    Nd_4CA890 *p = s10.GetCellHead(a, b);
    if (p) {
        Nd_4CA890 *n = p->a0 ? (Nd_4CA890 *)(p->a0 + s10.base) : 0;
        while (n) {
            MoveModelToChunk(n, (Mv_4CA890 *)c);
            n = n->a0 ? (Nd_4CA890 *)(n->a0 + s10.base) : 0;
        }
    }
    p = s34.GetCellHead(a, b);
    if (p) {
        Nd_4CA890 *m = p->a0 ? (Nd_4CA890 *)(p->a0 + s34.base) : 0;
        while (m) {
            MoveModelToChunk(m, (Mv_4CA890 *)c);
            m = m->a0 ? (Nd_4CA890 *)(m->a0 + s34.base) : 0;
        }
    }
}

/* Pk_S10b: fun_004ce630 (S10b_sonnet) */
// 4CE630 ObjectStore::ChangeQuantity: Changes the amount of a stack, at most 0x10000000; deletes the object at 0 or less.
int Hold_4CBD80::ChangeQuantity(Obj_4CBD80 *o, int k)
{
    if (m58 && o->IsInNpcInventory())
        return g_Store_4CBD80->mgr->ChangeQuantity(o, k);
    unsigned v = GetProperty(o, 0x11);
    if (k > 0) {
        v += k;
        if (v > 0x10000000)
            v = 0x10000000;
        SetProperty(o, 0x11, v);
        return v;
    }
    k = -k;
    if (v > (unsigned)k) {
        v -= k;
        SetProperty(o, 0x11, v);
        return v;
    }
    DeleteObject_4C65B0(o, 1);
    return 0;
}
