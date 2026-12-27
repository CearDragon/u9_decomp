#include "world/ActiveChunk_52C520.h"
#include "world/ChunkGrid_56FE70.h"

// 52C520 ActiveChunk::CopyEdgeNormals: Copies the corner normals along one edge from the mesh of the neighbor into the own mesh.
void Cell_52C520::CopyEdgeNormals(Mesh_52C520 *m1, Mesh_52C520 *m2, int P, int Q, int dir) {
    int a, b, c, d;
    switch ((dir + 2) % 4) {
    case 0:
        c = Q * (Q - 1);
        d = 0;
        a = (P - 1) / (Q - 1);
        b = (Q - 1) / (P - 1);
        break;
    case 3:
        d = 0;
        c = Q - 1;
        a = P;
        b = Q;
        break;
    case 2:
        c = 0;
        d = P * (P - 1);
        a = (P - 1) / (Q - 1);
        b = (Q - 1) / (P - 1);
        break;
    case 1:
        d = P - 1;
        c = 0;
        a = P;
        b = Q;
        break;
    }
    Tri_52C520 *p = m1->GetFaces();
    Tri_52C520 *r1 = p;
    Tri_52C520 *r2 = m2->GetFaces();
    Ent_52C520 *found = 0;
    for (int cnt = Q; cnt > 0; cnt--) {
        V3_52C520 t1(g_v3_52C520);
        V3_52C520 t2(g_v3_52C520);
        for (int i = m1->n; i > 0; i--, p++) {
            for (int k = 0; k < 3; k++) {
                if (p->e[k].key == d) {
                    found = &p->e[k];
                    t1.Assign(&p->e[k].v);
                }
            }
        }
        if (found) {
            Tri_52C520 *q = r2;
            for (int i = m2->n; i > 0; i--, q++) {
                for (int k = 0; k < 3; k++) {
                    if (q->e[k].key == c) q->e[k].v.Assign(&found->v);
                }
            }
        }
        t1.Assign(&g_v3_52C520);
        found = 0;
        p = r1;
        d += a;
        c += b;
    }
}

// 5702A0 ActiveChunk::ReleaseCollision: Removes the collision body of the ground and its mesh.
void C_5701E0::ReleaseCollision()
{
    if (p220) {
        g_851334_5701E0->m8->RemoveBody(p220, 0);
        p220 = 0;
    }
    if (s23c) {
        delete s23c;
        s23c = 0;
    }
    if (p244) {
        delete p244;
        p244 = 0;
    }
}

// 570300 ActiveChunk::MoveToChunk: Moves the drawn ground of a chunk to other chunk coordinates (used when a map wraps around) and shifts its models.
void C_5701E0::MoveToChunk(int a, int b)
{
    V3_56FE70 d((a - px) << 10, (b - py) << 10, 0);
    px = a;
    py = b;
    if (s238) s238->SetPosition(&s238->GetPosition()->Plus(d));
    if (s23c) s23c->SetPosition(&s23c->GetPosition()->Plus(d));
    if (p220) p220->UpdateFromModel();
    g_reg_5701E0->MoveChunkModels(cx, cy, this);
}
