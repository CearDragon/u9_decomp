typedef int q0;
typedef int q1;
typedef int q2;
typedef int q3;
typedef int q4;
typedef int q5;
typedef int q6;
typedef int q7;
typedef int q8;
typedef int q9;
typedef int q10;
typedef int q11;
typedef int q12;
typedef int q13;
typedef int q14;
typedef int q15;
typedef int q16;
typedef int q17;
typedef int q18;
typedef int q19;
typedef int q20;
typedef int q21;
typedef int q22;
typedef int q23;
typedef int q24;
typedef int q25;
typedef int q26;
typedef int q27;
typedef int q28;
typedef int q29;
typedef int q30;
typedef int q31;
typedef int q32;
typedef int q33;
typedef int q34;
typedef int q35;
typedef int q36;
typedef int q37;
typedef int q38;
typedef int q39;
typedef int q40;
typedef int q41;
typedef int q42;
typedef int q43;
typedef int q44;
typedef int q45;
typedef int q46;
typedef int q47;
typedef int q48;
typedef int q49;
typedef int q50;
typedef int q51;
typedef int q52;
typedef int q53;
typedef int q54;
typedef int q55;
typedef int q56;
typedef int q57;
typedef int q58;
typedef int q59;
typedef int q60;
typedef int q61;
typedef int q62;
typedef int q63;
typedef int q64;
typedef int q65;
typedef int q66;
typedef int q67;
typedef int q68;
typedef int q69;
typedef int q70;
typedef int q71;
typedef int q72;
typedef int q73;
typedef int q74;
typedef int q75;
typedef int q76;
typedef int q77;
typedef int q78;
typedef int q79;
typedef int q80;
typedef int q81;
typedef int q82;
typedef int q83;
typedef int q84;
typedef int q85;
typedef int q86;
typedef int q87;
typedef int q88;
typedef int q89;
typedef int q90;
typedef int q91;
typedef int q92;
typedef int q93;
typedef int q94;
typedef int q95;
typedef int q96;
typedef int q97;
typedef int q98;
typedef int q99;
typedef int q100;
typedef int q101;
typedef int q102;
typedef int q103;
typedef int q104;
typedef int q105;
typedef int q106;
typedef int q107;
typedef int q108;
typedef int q109;
typedef int q110;
typedef int q111;
typedef int q112;
typedef int q113;
typedef int q114;
typedef int q115;
typedef int q116;
typedef int q117;
typedef int q118;
typedef int q119;
typedef int q120;
typedef int q121;
typedef int q122;
typedef int q123;
typedef int q124;
typedef int q125;
typedef int q126;
typedef int q127;
typedef int q128;
typedef int q129;
typedef int q130;
typedef int q131;
typedef int q132;
typedef int q133;
typedef int q134;
typedef int q135;
typedef int q136;
typedef int q137;
typedef int q138;
typedef int q139;
typedef int q140;
typedef int q141;
typedef int q142;
typedef int q143;
typedef int q144;
typedef int q145;
typedef int q146;
typedef int q147;
typedef int q148;
typedef int q149;
typedef int q150;
typedef int q151;
typedef int q152;
typedef int q153;
typedef int q154;
typedef int q155;
typedef int q156;
typedef int q157;
typedef int q158;
typedef int q159;
typedef int q160;
typedef int q161;
typedef int q162;
typedef int q163;
typedef int q164;
typedef int q165;
typedef int q166;
typedef int q167;
typedef int q168;
typedef int q169;
typedef int q170;
typedef int q171;
typedef int q172;
typedef int q173;
typedef int q174;
typedef int q175;
typedef int q176;
typedef int q177;
typedef int q178;
typedef int q179;
typedef int q180;
typedef int q181;
typedef int q182;
typedef int q183;
typedef int q184;
typedef int q185;
typedef int q186;
typedef int q187;
typedef int q188;
typedef int q189;
typedef int q190;
typedef int q191;
typedef int q192;
typedef int q193;
typedef int q194;
typedef int q195;
typedef int q196;
typedef int q197;
typedef int q198;
typedef int q199;
#include "mesh/Mesh_577630.h"
#include "mesh/Mesh_578ED0.h"
inline Elem7c_577630 *Mesh_577630::p50() { if (o50) return (Elem7c_577630 *)((char *)this + o50); return 0; }
// 578ED0 Mesh::ComputeNormals: Computes the planes of all faces and gives every corner the mean normal of the faces at its point; flat faces keep their own.
void Mesh_577630::ComputeNormals(int)
{
    if (n38) {
        Elem_578ED0 *el = (Elem_578ED0 *)p50();
        int i, j;
        for (i = 0; i < n38; i++) el[i].ComputePlane();
        List_578ED0 *lists = new List_578ED0[n40];
        V3_578ED0 *avg = new V3_578ED0[n40];
        Node_578ED0 *nodes = new Node_578ED0[n38 * 3];
        int used = 0;
        for (i = 0; i < n38; i++) {
            for (j = 0; j < 3; j++) {
                if (el[i].flat()) {
                    el[i].e[j].n.x = el[i].n.x;
                    el[i].e[j].n.y = el[i].n.y;
                    el[i].e[j].n.z = el[i].n.z;
                } else {
                    int k = el[i].e[j].idx;
                    Node_578ED0 *n = lists[k].First();
                    int add = 1;
                    for (; n; n = lists[k].Next()) {
                        if (el[i].n.x == n->v.x && el[i].n.y == n->v.y && el[i].n.z == n->v.z) { add = 0; break; }
                    }
                    if (add) {
                        Node_578ED0 *nd = &nodes[used++];
                        nd->v.x = el[i].n.x;
                        nd->v.y = el[i].n.y;
                        nd->v.z = el[i].n.z;
                        lists[k].append(nd);
                    }
                }
            }
        }
        for (i = 0; i < n40; i++) {
            avg[i].Set(0, 0, 0);
            int k = 0;
            for (Node_578ED0 *n = lists[i].First(); n; n = lists[i].Next()) { avg[i].Add(n->v); k++; }
            if (k) avg[i].div((float)k);
        }
        for (i = 0; i < n38; i++)
            if (!el[i].flat())
                for (j = 0; j < 3; j++) el[i].e[j].n = avg[el[i].e[j].idx];
        delete[] lists;
        delete[] avg;
        delete[] nodes;
    }
}
