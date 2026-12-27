#include "mesh/Mesh_577630.h"
inline Elem7c_577630* Mesh_577630::p50() { if (o50) return (Elem7c_577630*)((char*)this + o50); return 0; }
inline Elem0c_577630* Mesh_577630::p58() { if (o58) return (Elem0c_577630*)((char*)this + o58); return 0; }
// 5782A0 Mesh::BuildMaterialGroups: Unused. Sorts the faces by material and makes one material group per run of equal material.
void Mesh_577630::sort_fix() {
    if (n38) {
        qsort(p50(), n38, 0x7c, Mesh_CompareFacesByMaterial);
        Elem7c_577630* q = p50();
        Elem0c_577630* v = p58();
        int i, k, m, n, j;
        for (i = 0; i < n38; i++) {
            Ent_577630* en = q[i].e;
            for (k = 0; k < 3; k++, en++)
                en->rel = (int)&v[en->idx] - (int)en;
        }
        q = p50();
        n4c = 0;
        int prev = -2;
        for (m = 0; m < n38; m++) {
            if (q[m].mat != prev) {
                prev = q[m].mat;
                n4c++;
            }
        }
        Rec18_577630* r = (Rec18_577630*)operator new(n4c * 24);
        o60 = (char*)r - (char*)this;
        j = 0;
        for (n = 0; n < n4c; n++) {
            r[n].mat = (short)q[j].mat;
            r[n].fl = 0;
            if (q[j].mat == -1)
                *(int*)&r[n].fl |= 1;
            r[n].start = (short)j;
            r[n].count = 0;
            while (j < n38 && (short)q[j].mat == r[n].mat) {
                r[n].count++;
                j++;
            }
        }
    }
}
