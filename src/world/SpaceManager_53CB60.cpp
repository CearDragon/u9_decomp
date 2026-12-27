// vc5flags: /Ob2
/* Area_53CB60: fun_0053cb60, fun_0053cd30, fun_0053cee0, fun_0053d160, fun_0053d190, fun_0053d1c0, fun_0053d670 (A14j_sonnet) */
#include "world/SpaceManager_53CB60.h"
// 53CB60 SpaceManager::SelectMap: Frees the space tree of the old map and loads the tree of the new one from treedat.flx, or builds it if there is none.
void M_53CB60::reload(int k)
{
    if (g_flag_53CB60) {
        T_53CB60 *t = tree;
        if (t) {
            if (t->l) { t->l->destroy(1); t->l = 0; }
            if (t->r) { t->r->destroy(1); t->r = 0; }
            while (t->list) {
                LN_53CB60 *nx = t->list->next;
                LN_53CB60 *n = t->list;
#if U9_VER >= 107
                if (n) {
                    if (n->data) { delete n->data; n->data = 0; }
                    delete n;
                }
#else
                if (n) n->destroy(1);
#endif
                t->list = nx;
            }
            delete t;
            tree = 0;
        }
        key = k;
        if (idx) { delete idx; idx = 0; cnt = 0; }
        if (k) {
            char path[0x100];
            char *s = Path_Build_5DFEC0_10(g_Env_53CB60, g_Static_53CB60, g_Treedat_53CB60, 0);
            strcpy(path, s);
            Strm_53CB60 st(path, 0x80000000, 0x100, 1);
#if U9_VER >= 107
            int ok = 0;
            if (st.valid()) ok = LoadTree(&st, k);
            st.Close();
            if (!ok) BuildTree(k);
#else    // 1.05 writes the tree it has built back to treedat.flx
            if (st.valid()) {
                if (LoadTree(&st, k)) return;
            } else
                st.Create(path, 0x100, 1);
            st.Close();
            BuildTree(k);
            st.vf004(path, 0xc0000000, 0x100, 1);
            if (st.valid()) { SaveTree(&st, k); return; }
#endif
        }
    }
}
#if U9_VER < 107
// 53A950 (1.05) SpaceListNode destructor: Frees the extra data of a list node and, if asked, the node.
#pragma auto_inline(off)
LN_53CB60 *LN_53CB60::destroy(int f)
{
    if (data) { delete data; data = 0; }
    if (f & 1) delete this;
    return this;
}
#pragma auto_inline(on)
#endif
// 53CD30 SpaceManager::BuildTree: Collects all spaces of a map and builds the search tree and the list of space numbers.
void M_53CB60::BuildTree(int k)
{
    cnt = 0;
    T_53CB60 *t = tree;
    if (t) {
        if (t->l) { t->l->destroy(1); t->l = 0; }
        if (t->r) { t->r->destroy(1); t->r = 0; }
        while (t->list) {
            LN_53CB60 *nx = t->list->next;
            LN_53CB60 *n = t->list;
            if (n) {
                if (n->data) { delete n->data; n->data = 0; }
                delete n;
            }
            t->list = nx;
        }
        delete t;
        tree = 0;
    }
    key = k;
    if (idx) { delete idx; idx = 0; cnt = 0; }
    T_53CB60 *nt = new T_53CB60;
    tree = nt;
    nt->r = 0;
    nt->l = 0;
    nt->list = 0;
    nt->cnt = 0;
    Item_53CB60 **p = items;
    int c;
    for (c = 0x2000; c; c--, p++) {
        if (*p && (*p)->key == k) {
            cnt++;
            LN_53CB60 *n = (LN_53CB60 *)operator new(0x10);
            n->next = tree->list;
            n->ComputeCorners(*p);
            tree->list = n;
            tree->cnt++;
        }
    }
    idx = (int *)operator new(cnt * 4);
    cnt = 0;
    for (int i = 0; i < 0x2000; i++) {
        Item_53CB60 *it = items[i];
        if (it && it->key == k) {
            it->idx34 = (short)i;
            idx[cnt] = i;
            cnt++;
        }
    }
    tree->Split();
}
// 53CEE0 SpaceManager::SaveTree: Writes list and tree of a map as one record of treedat.flx; returns 1.
int M_53CB60::SaveTree(Strm_53CB60 *s, int h)
{
    int z = 0;
    int pos = s->vf018(h, &z, 4, 0, 0);
    pos += s->vf018(h, &cnt, 4, pos, 0);
    pos += s->vf018(h, idx, cnt * 4, pos, 0);
    T_53CB60 **arr;
    int total = tree ? tree->count() : 0;
    pos += s->vf018(h, &total, 4, pos, 0);
    if (tree) {
        arr = (T_53CB60 **)operator new(total * 4);
        tree->ListNodes(arr);
        int i = 0;
        if (total > 0) {
            T_53CB60 **ap = arr;
            do {
                int a = -1, b, j;
                if ((*ap)->l) {
                    for (j = 0; j < total; j++)
                        if (arr[j] == (*ap)->l) { a = j; break; }
                }
                pos += s->vf018(h, &a, 4, pos, 0);
                b = -1;
                if ((*ap)->r) {
                    for (j = 0; j < total; j++)
                        if (arr[j] == (*ap)->r) { b = j; break; }
                }
                pos += s->vf018(h, &b, 4, pos, 0);
                int c = 0;
                LN_53CB60 *q;
                for (q = (*ap)->list; q; q = q->next) c++;
                pos += s->vf018(h, &c, 4, pos, 0);
                for (q = (*ap)->list; q; q = q->next) {
                    int v = q->item->idx34;
                    pos += s->vf018(h, &v, 4, pos, 0);
                }
                pos += s->vf018(h, &(*ap)->d, 0x10, pos, 0);
                pos += s->vf018(h, &(*ap)->cnt, 4, pos, 0);
                i++;
                ap++;
            } while (i < total);
        }
    }
    return 1;
}
// 53D160 SpaceTree::CountNodes: Returns the number of nodes of this subtree.
int T_53CB60::count() {
    int n = 1;
    if (l) n = l->count() + 1;
    if (r) n += r->count();
    return n;
}
// 53D190 SpaceTree::ListNodes: Writes the pointers of all nodes in order into an array and returns its end.
T_53CB60 **T_53CB60::ListNodes(T_53CB60 **p) {
    *p = this;
    p++;
    if (l) p = l->ListNodes(p);
    if (r) p = r->ListNodes(p);
    return p;
}
// 53D1C0 SpaceManager::LoadTree: Reads list and tree of a map from treedat.flx; returns 1, or 0 if there is no valid record.
int M_53CB60::LoadTree(Strm_53CB60 *r, int k)
{
    Ent_53CB60 e = r->rec8(k);
    int z, pos;
    T_53CB60 *t;
    int *pc;
    if (e.nul()) goto fail;
    if (e.neg()) goto fail;
    pos = r->vf010(k, &z, 4, 0);
    if (!z) {
    if (idx) delete idx;
    t = tree;
    if (t) {
        if (t->l) { t->l->destroy(1); t->l = 0; }
        if (t->r) { t->r->destroy(1); t->r = 0; }
        while (t->list) {
            LN_53CB60 *nx = t->list->next;
            LN_53CB60 *n = t->list;
            if (n) {
                if (n->data) { delete n->data; n->data = 0; }
                delete n;
            }
            t->list = nx;
        }
        delete t;
        tree = 0;
    }
    pc = &cnt;
    pos += r->vf010(k, pc, 4, pos);
    idx = (int *)operator new(*pc * 4);
    pos += r->vf010(k, idx, *pc * 4, pos);
    int total;
    pos += r->vf010(k, &total, 4, pos);
    T_53CB60 **arr;
    if (total) {
        arr = (T_53CB60 **)operator new(total * 4);
        int i = 0;
        T_53CB60 **p = arr;
        for (; i < total; i++, p++)
            *p = new T_53CB60;
        tree = arr[0];
        int i2 = 0;
        if (total > 0) {
            T_53CB60 **ap = arr;
            do {
                int a, b, c, v;
                pos += r->vf010(k, &a, 4, pos);
                (*ap)->l = a < 0 ? 0 : arr[a];
                pos += r->vf010(k, &b, 4, pos);
                (*ap)->r = b < 0 ? 0 : arr[b];
                pos += r->vf010(k, &c, 4, pos);
                int j = 0;
                LN_53CB60 *prev = 0;
                (*ap)->list = 0;
                if (c > 0) {
                    do {
                        LN_53CB60 *n = (LN_53CB60 *)operator new(0x10);
                        if (prev) prev->next = n; else (*ap)->list = n;
                        pos += r->vf010(k, &v, 4, pos);
                        n->item = items[v];
                        items[v]->idx34 = (short)v;
                        n->data = 0;
                        n->pc = 0;
                        n->next = 0;
                        prev = n;
                        j++;
                    } while (j < c);
                }
                pos += r->vf010(k, &(*ap)->d, 0x10, pos);
                pos += r->vf010(k, &(*ap)->cnt, 4, pos);
                i2++;
                ap++;
            } while (i2 < total);
        }
#if U9_VER >= 118    // 1.07 forgets to free the table
        delete arr;
#endif
    }
    return 1;
    }
fail:
    return 0;
}
// 53D670 Space::IntersectsBox: Returns 1 if a box given by corner and three edges is not completely outside one wall.
int Vol_53D670::IntersectsBox(V3_53D670 a, V3_53D670 b, V3_53D670 c, V3_53D670 d) {
    PNode_53D670 *n = head;
    while (n) {
        Plane_53D670 *p = &n->pl;
        float r = p->GetSignedDistance(&a.x);
        float t = p->Dot(&b);
        if (t < 0.0f) r += t;
        t = p->Dot(&c);
        if (t < 0.0f) r += t;
        t = p->Dot(&d);
        if (t < 0.0f) r += t;
        if (r < 0.0f) return 0;
        n = n->next;
    }
    return 1;
}
