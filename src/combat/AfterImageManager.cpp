#include "movement/HumanoidMoveCon_4BB490.h"

void operator delete(void *);
static inline void dele(Node_4BCC20 *q) {
    if (q) {
        Sub_4BCC20 *s = q->subs;
        while (s) {
            Sub_4BCC20 *sn = s->next;
            if (s) { s->drop(); delete s; }
            s = sn;
        }
        delete q;
    }
}
// 4BCC20 AfterImageManager::~AfterImageManager: Destructor: clears the global pointer and deletes all trails.
void List_4BCC00::clear() {
    g_List_4BCC00 = 0;
    while (head) {
        Node_4BCC20 *nx = head->next;
        dele(head);
        head = nx;
    }
}

static __inline HObj_4BCE00 *ent(Sub_4BCC20 *s) { ((ElemSlot *)s)->touch(); return g_Recs_4BCE00[s->v].id; }
// 4BCFC0 AfterImageManager::AddImageOfTypeAtObject: Adds an image of a given type at an object's place and, if asked, more images along the way from the last one, one object size apart.
void List_4BCC00::AddImageOfTypeAtObject(int id, ElemSlot s, int w, int p3, int p4, int p5) {
    P3i_S9f a;
    Q16_4BCE00 q;
    s.touch();
    g_Recs_4BCE00[s.v].id->GetPosition_4BE730(&a);
    s.touch();
    g_Recs_4BCE00[s.v].id->GetRotation(&q);
    if (p5) {
        Node_4BCC20 *n = find(id);
        if (n && n->subs && n->subs->v && g_Recs_4BCE00[n->subs->v].id) {
            P3i_S9f b2;
            ent(n->subs)->GetPosition_4BE730(&b2);
            V3f_S9f dv;
            {
                P3i_S9f delta;
                delta.x = a.x - b2.x;
                delta.y = a.y - b2.y;
                delta.z = a.z - b2.z;
                dv.Vector3(delta);
            }
            HObj2_S9f *o = ent(n->subs)->GetAppearance();
            V3f_S9f wv = o->vf0 - o->ve4;
            float l1 = dv.GetLength();
            float l2 = wv.GetLength();
            if (l2 < l1 && !(l2 < 1.0f)) {
                int cnt = (int)(l1 / l2);
                dv.div((float)cnt);
                for (int i = cnt; i > 0; i--) {
                    P3i_S9f delta;
                    delta = &dv.x;
                    b2.x += delta.x;
                    b2.y += delta.y;
                    b2.z += delta.z;
                    Node_4BCC20 *m = find(id);
                    if (m) m->AddImage(w, (V3_4BC6F0 *)&b2, &q, (V3_4BC6F0 *)p3, p4);
                }
            }
        }
    }
    Node_4BCC20 *n2 = find(id);
    if (n2) n2->AddImage(w, (V3_4BC6F0 *)&a, &q, (V3_4BC6F0 *)p3, p4);
}
