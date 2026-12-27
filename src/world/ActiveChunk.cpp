#include "world/ActiveChunk_74CE40.h"
#include "world/ActiveChunk_52B4E0.h"

// 540 unused typedefs: operand order depends on the number of declarations
typedef int q0; typedef int q1; typedef int q2; typedef int q3; typedef int q4; typedef int q5; typedef int q6; typedef int q7; typedef int q8; typedef int q9; typedef int q10; typedef int q11; typedef int q12; typedef int q13;
typedef int q14; typedef int q15; typedef int q16; typedef int q17; typedef int q18; typedef int q19; typedef int q20; typedef int q21; typedef int q22; typedef int q23; typedef int q24; typedef int q25; typedef int q26; typedef int q27;
typedef int q28; typedef int q29; typedef int q30; typedef int q31; typedef int q32; typedef int q33; typedef int q34; typedef int q35; typedef int q36; typedef int q37; typedef int q38; typedef int q39; typedef int q40; typedef int q41;
typedef int q42; typedef int q43; typedef int q44; typedef int q45; typedef int q46; typedef int q47; typedef int q48; typedef int q49; typedef int q50; typedef int q51; typedef int q52; typedef int q53; typedef int q54; typedef int q55;
typedef int q56; typedef int q57; typedef int q58; typedef int q59; typedef int q60; typedef int q61; typedef int q62; typedef int q63; typedef int q64; typedef int q65; typedef int q66; typedef int q67; typedef int q68; typedef int q69;
typedef int q70; typedef int q71; typedef int q72; typedef int q73; typedef int q74; typedef int q75; typedef int q76; typedef int q77; typedef int q78; typedef int q79; typedef int q80; typedef int q81; typedef int q82; typedef int q83;
typedef int q84; typedef int q85; typedef int q86; typedef int q87; typedef int q88; typedef int q89; typedef int q90; typedef int q91; typedef int q92; typedef int q93; typedef int q94; typedef int q95; typedef int q96; typedef int q97;
typedef int q98; typedef int q99; typedef int q100; typedef int q101; typedef int q102; typedef int q103; typedef int q104; typedef int q105; typedef int q106; typedef int q107; typedef int q108; typedef int q109; typedef int q110; typedef int q111;
typedef int q112; typedef int q113; typedef int q114; typedef int q115; typedef int q116; typedef int q117; typedef int q118; typedef int q119; typedef int q120; typedef int q121; typedef int q122; typedef int q123; typedef int q124; typedef int q125;
typedef int q126; typedef int q127; typedef int q128; typedef int q129; typedef int q130; typedef int q131; typedef int q132; typedef int q133; typedef int q134; typedef int q135; typedef int q136; typedef int q137; typedef int q138; typedef int q139;
typedef int q140; typedef int q141; typedef int q142; typedef int q143; typedef int q144; typedef int q145; typedef int q146; typedef int q147; typedef int q148; typedef int q149; typedef int q150; typedef int q151; typedef int q152; typedef int q153;
typedef int q154; typedef int q155; typedef int q156; typedef int q157; typedef int q158; typedef int q159; typedef int q160; typedef int q161; typedef int q162; typedef int q163; typedef int q164; typedef int q165; typedef int q166; typedef int q167;
typedef int q168; typedef int q169; typedef int q170; typedef int q171; typedef int q172; typedef int q173; typedef int q174; typedef int q175; typedef int q176; typedef int q177; typedef int q178; typedef int q179; typedef int q180; typedef int q181;
typedef int q182; typedef int q183; typedef int q184; typedef int q185; typedef int q186; typedef int q187; typedef int q188; typedef int q189; typedef int q190; typedef int q191; typedef int q192; typedef int q193; typedef int q194; typedef int q195;
typedef int q196; typedef int q197; typedef int q198; typedef int q199; typedef int q200; typedef int q201; typedef int q202; typedef int q203; typedef int q204; typedef int q205; typedef int q206; typedef int q207; typedef int q208; typedef int q209;
typedef int q210; typedef int q211; typedef int q212; typedef int q213; typedef int q214; typedef int q215; typedef int q216; typedef int q217; typedef int q218; typedef int q219; typedef int q220; typedef int q221; typedef int q222; typedef int q223;
typedef int q224; typedef int q225; typedef int q226; typedef int q227; typedef int q228; typedef int q229; typedef int q230; typedef int q231; typedef int q232; typedef int q233; typedef int q234; typedef int q235; typedef int q236; typedef int q237;
typedef int q238; typedef int q239; typedef int q240; typedef int q241; typedef int q242; typedef int q243; typedef int q244; typedef int q245; typedef int q246; typedef int q247; typedef int q248; typedef int q249; typedef int q250; typedef int q251;
typedef int q252; typedef int q253; typedef int q254; typedef int q255; typedef int q256; typedef int q257; typedef int q258; typedef int q259; typedef int q260; typedef int q261; typedef int q262; typedef int q263; typedef int q264; typedef int q265;
typedef int q266; typedef int q267; typedef int q268; typedef int q269; typedef int q270; typedef int q271; typedef int q272; typedef int q273; typedef int q274; typedef int q275; typedef int q276; typedef int q277; typedef int q278; typedef int q279;
typedef int q280; typedef int q281; typedef int q282; typedef int q283; typedef int q284; typedef int q285; typedef int q286; typedef int q287; typedef int q288; typedef int q289; typedef int q290; typedef int q291; typedef int q292; typedef int q293;
typedef int q294; typedef int q295; typedef int q296; typedef int q297; typedef int q298; typedef int q299; typedef int q300; typedef int q301; typedef int q302; typedef int q303; typedef int q304; typedef int q305; typedef int q306; typedef int q307;
typedef int q308; typedef int q309; typedef int q310; typedef int q311; typedef int q312; typedef int q313; typedef int q314; typedef int q315; typedef int q316; typedef int q317; typedef int q318; typedef int q319; typedef int q320; typedef int q321;
typedef int q322; typedef int q323; typedef int q324; typedef int q325; typedef int q326; typedef int q327; typedef int q328; typedef int q329; typedef int q330; typedef int q331; typedef int q332; typedef int q333; typedef int q334; typedef int q335;
typedef int q336; typedef int q337; typedef int q338; typedef int q339; typedef int q340; typedef int q341; typedef int q342; typedef int q343; typedef int q344; typedef int q345; typedef int q346; typedef int q347; typedef int q348; typedef int q349;
typedef int q350; typedef int q351; typedef int q352; typedef int q353; typedef int q354; typedef int q355; typedef int q356; typedef int q357; typedef int q358; typedef int q359; typedef int q360; typedef int q361; typedef int q362; typedef int q363;
typedef int q364; typedef int q365; typedef int q366; typedef int q367; typedef int q368; typedef int q369; typedef int q370; typedef int q371; typedef int q372; typedef int q373; typedef int q374; typedef int q375; typedef int q376; typedef int q377;
typedef int q378; typedef int q379; typedef int q380; typedef int q381; typedef int q382; typedef int q383; typedef int q384; typedef int q385; typedef int q386; typedef int q387; typedef int q388; typedef int q389; typedef int q390; typedef int q391;
typedef int q392; typedef int q393; typedef int q394; typedef int q395; typedef int q396; typedef int q397; typedef int q398; typedef int q399; typedef int q400; typedef int q401; typedef int q402; typedef int q403; typedef int q404; typedef int q405;
typedef int q406; typedef int q407; typedef int q408; typedef int q409; typedef int q410; typedef int q411; typedef int q412; typedef int q413; typedef int q414; typedef int q415; typedef int q416; typedef int q417; typedef int q418; typedef int q419;
typedef int q420; typedef int q421; typedef int q422; typedef int q423; typedef int q424; typedef int q425; typedef int q426; typedef int q427; typedef int q428; typedef int q429; typedef int q430; typedef int q431; typedef int q432; typedef int q433;
typedef int q434; typedef int q435; typedef int q436; typedef int q437; typedef int q438; typedef int q439; typedef int q440; typedef int q441; typedef int q442; typedef int q443; typedef int q444; typedef int q445; typedef int q446; typedef int q447;
typedef int q448; typedef int q449; typedef int q450; typedef int q451; typedef int q452; typedef int q453; typedef int q454; typedef int q455; typedef int q456; typedef int q457; typedef int q458; typedef int q459; typedef int q460; typedef int q461;
typedef int q462; typedef int q463; typedef int q464; typedef int q465; typedef int q466; typedef int q467; typedef int q468; typedef int q469; typedef int q470; typedef int q471; typedef int q472; typedef int q473; typedef int q474; typedef int q475;
typedef int q476; typedef int q477; typedef int q478; typedef int q479; typedef int q480; typedef int q481; typedef int q482; typedef int q483; typedef int q484; typedef int q485; typedef int q486; typedef int q487; typedef int q488; typedef int q489;
typedef int q490; typedef int q491; typedef int q492; typedef int q493; typedef int q494; typedef int q495; typedef int q496; typedef int q497; typedef int q498; typedef int q499; typedef int q500; typedef int q501; typedef int q502; typedef int q503;
typedef int q504; typedef int q505; typedef int q506; typedef int q507; typedef int q508; typedef int q509; typedef int q510; typedef int q511; typedef int q512; typedef int q513; typedef int q514; typedef int q515; typedef int q516; typedef int q517;
typedef int q518; typedef int q519; typedef int q520; typedef int q521; typedef int q522; typedef int q523; typedef int q524; typedef int q525; typedef int q526; typedef int q527; typedef int q528; typedef int q529; typedef int q530; typedef int q531;
typedef int q532; typedef int q533; typedef int q534; typedef int q535; typedef int q536; typedef int q537; typedef int q538; typedef int q539;
#include "world/ActiveChunk_52A1F0.h"
// 52A1F0 ActiveChunk::StitchEdge: Bends one edge of the ground to the detail level of the neighbor and copies the normals, so that no gap or crease shows; returns 1.
int Cell_52A1F0::StitchEdge(int d) {
    int cx = x, cy = y;
    switch (d) {
    case 0: cy--; break;
    case 1: cx++; break;
    case 2: cy++; break;
    case 3: cx--; break;
    }
    Cell_52A1F0 *n = root->cell(cx, cy);
    if (n == 0) return 1;
    if (n->lod == -1) return 1;
    int nr = n->lod;
    int size = 8 / (1 << lod) + 1;
    Mesh_52A1F0 *m = n->res;
    if (m && nr > lod) {
        int nsize = 8 / (1 << nr) + 1;
        int ddx = 0, ddy = 0, sdx = 0, sdy = 0;
        int sx, sy, dx, dy;
        switch (d) {
        case 0: dx = 1; dy = 0; ddx = 2; sx = 0; sy = nsize - 1; sdx = 1; break;
        case 1: dx = size - 1; dy = 1; ddy = 2; sx = 0; sy = 0; sdy = 1; break;
        case 2: dx = size - 2; dy = size - 1; ddx = -2; sx = nsize - 1; sy = 0; sdx = -1; break;
        case 3: dx = 0; dy = size - 2; ddy = -2; sx = nsize - 1; sy = nsize - 1; sdy = -1; break;
        }
        V3_52A1F0 *dst = mesh->pts();
        V3_52A1F0 *src = m->pts();
        int h = size / 2;
        for (int i = 0; i < h; i++) {
            float z = (src[sx + sdx + (sy + sdy) * nsize].z + src[sx + sy * nsize].z) * 0.5f;
            dst[dx + dy * size].z = z;
            dx += ddx;
            dy += ddy;
            sx += sdx;
            sy += sdy;
        }
    } else {
        int v = seam[d];
        if (v <= lod || v == -1) return 1;
        int sx, sy, sdx = 0, sdy = 0;
        switch (d) {
        case 0: sx = 0; sy = 0; sdx = 1; break;
        case 1: sx = size - 1; sy = 0; sdy = 1; break;
        case 2: sx = size - 1; sdx = -1; sy = size - 1; break;
        case 3: sx = 0; sy = size - 1; sdy = -1; break;
        }
        V3_52A1F0 *dst = mesh->pts();
        V3_52A1F0 *src = res->pts();
        for (int i = 0; i < size; i++) {
            dst[sx + sy * size].z = src[sx + sy * size].z;
            sx += sdx;
            sy += sdy;
        }
    }
    Mesh_52A1F0 *m2 = cache->get(((n->y * root->map->w + n->x) << 5) + lod);
    if (m2)
        CopyEdgeNormals(m2, mesh, size, size, d);
    else
        CopyEdgeNormals(m, mesh, 8 / (1 << nr) + 1, size, d);
    obj->SetPosition(obj->GetPosition());
    seam[d] = nr;
    return 1;
}

// 52A8C0 ActiveChunk::~ActiveChunk: Destructor: releases models, meshes and collision body.
ActiveChunk::~ActiveChunk() { ReleaseAll(); }

// 52A6D0 ActiveChunk::ActiveChunk: Constructor for the chunk at given coordinates (wrapped into the map): takes sky colors, default lights and lets the area manager fill the cell.
ActiveChunk::ActiveChunk(int x, int y, Pos_CE40 *pos, Core_CE40 *core, Cache_CE40 *c)
    : core230(core), cache(c), o238(0), o23c(0), p240(0), o244(0), i248(0), k250(-1), i254(0), i258(4), k25c(-1), i260(0), p274(pos), i280(-1)
{
    h220 = 0;
    i0c = i14 = x;
    i10 = i18 = y;
    while (i0c < 0) i0c += core->w4c;
    while (i0c >= core->w4c) i0c -= core->w4c;
    while (i10 < 0) i10 += core->h50;
    while (i10 >= core->h50) i10 -= core->h50;
    g_cat_CE40.GetGroundLight(&i224, &i228, &i22c);
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++) {
            h20[i][j] = (float)core230->fac64->b4;
            h120[i][j] = core230->fac64->e0;
        }
    f1c = 0;
    n264[0] = -1; n264[1] = -1; n264[2] = -1; n264[3] = -1;
    if (g_mode_CE40 == 1) g_w_CE40->SpawnForCell(i0c, i10);
    c278 = 0;
}

void __cdecl operator delete(void *);
class CacheI_52A910 : public Cache_CE40 {
public:
    static int LO(MapA_CE40 &m, unsigned *k, int *o) { return m.Lookup(k, o); }
    static int LA(MapA_CE40 &m, unsigned *k, int *o) { unsigned h; Assoc_CE40 *x = m.GetAssocAt(k, &h); if (x == 0) return 0; *o = x->value; return 1; }
    static int LB(MapB_CE40 &m, unsigned *k, int *o) { unsigned h; Assoc_CE40 *x = m.GetAssocAt(k, &h); if (x == 0) return 0; *o = x->value; return 1; }
    static int F0(MapA_CE40 &m, unsigned *k) { int v; int b = LO(m, k, &v); if (!b) return 0; return v; }
    static int FA(MapA_CE40 &m, unsigned *k) { int v; if (!LA(m, k, &v)) return 0; return v; }
    static int FB(MapB_CE40 &m, unsigned *k) { int v; if (!LB(m, k, &v)) return 0; return v; }
    Obj_CE40 *Get(unsigned *k) { LNode_CE40 *n = (LNode_CE40 *)F0(a, k); Obj_CE40 *r; if (n == 0) r = (Obj_CE40 *)FB(b, k); else { Touch(n); r = n->data; } return r; }
    static void FBr(MapB_CE40 &m, unsigned *k, Obj_CE40 *&r) { int v; if (!LB(m, k, &v)) r = 0; else r = (Obj_CE40 *)v; }
    void Get2(unsigned *k, Obj_CE40 *&r) { LNode_CE40 *n = (LNode_CE40 *)FA(a, k); if (n == 0) FBr(b, k, r); else { Touch(n); r = n->data; } }
    int EvictI(unsigned *key)
    {
        int p;
        LNode_CE40 *n = (LNode_CE40 *)a.Get(key);
        if (n) {
            p = (int)n->data;
            if (n->prev) n->prev->next = n->next;
            if (n->next) n->next->prev = n->prev;
            if (n == head) head = n->next;
            if (n == tail) tail = n->prev;
            delete n;
            a.RemoveKey(key);
        } else if (b.Lookup(key, &p)) {
            b.RemoveKey(key);
        } else return 0;
        return 1;
    }
};
// 52A910 ActiveChunk::ReleaseAll: Removes the collision body, drawn ground and sound of the chunk and gives its meshes back to the cache as unused.
void ActiveChunk::ReleaseAll()
{
    if (h220) { g_1334_CE40->s8->RemoveBody(h220, 0); h220 = 0; }
    if (o23c) { delete o23c; o23c = 0; }
    if (o244) { delete o244; o244 = 0; }
    if (o238) {
        if (g_sndOn_CE40 && c278) g_snd_CE40->RemovePlacedSound(i27c);
        g_15E8_CE40->s8->RemoveModel(o238);
        if (o238) { delete o238; o238 = 0; }
        delete p240;
        p240 = 0;
    }
    if (i254) {
        CacheI_52A910 *c = (CacheI_52A910 *)cache;
        Obj_CE40 *o = c->Get(&k25c);
        if (o) {
            c->Remove_52BC30(&k25c, 0);
            c->Add(&k25c, (int)o, 1);
        }
    }
    if (i248) {
        CacheI_52A910 *c = (CacheI_52A910 *)cache;
        Obj_CE40 *o; c->Get2(&k250, o);
        if (o) {
            c->EvictI(&k250);
            c->Add(&k250, (int)o, 1);
        }
    }
    i248 = 0;
    i280 = -1;
    k250 = -1;
    i258 = 4;
    k25c = -1;
    i254 = 0;
}

/* Area_52B4E0: fun_0052b4e0, fun_0052be90, fun_0052bef0, fun_0052bfb0, fun_0052c410 (A18e_sonnet) */
// 52BE90 TerrainMeshCache::Touch: Moves a mesh to the young end of the list of unused meshes.
void Cache_52B4E0::Touch(LNode_52B4E0 *n) {
    if (n != tail) {
        if (n->prev) {
            n->prev->next = n->next;
            n->next->prev = n->prev;
        }
        if (n == head) {
            head = n->next;
            if (head == 0) head = n;
        }
        if (tail && tail != n) {
            tail->next = n;
            n->prev = tail;
        }
        n->next = 0;
        tail = n;
        head->prev = 0;
    }
}
// 52C410 TerrainMeshLruMap::FreeAssoc: Puts a map entry back to the free list; empties the map when it was the last one.
void MapA_52B4E0::FreeAssoc(Assoc_52B4E0 *a) {
    a->next = freeList;
    freeList = a;
    count--;
    if (count == 0) {
        if (tbl) {
            for (unsigned i = 0; i < size; i++) {
                for (Assoc_52B4E0 *p = tbl[i]; p; p = p->next) {}
            }
        }
        delete tbl;
        tbl = 0;
        count = 0;
        freeList = 0;
        Plex_52B4E0 *p = blocks;
        while (p) {
            Plex_52B4E0 *n = p->next;
            delete p;
            p = n;
        }
        blocks = 0;
    }
}
// 52BEF0 ActiveChunk::ComputeDetailLevel: Returns the detail level 0 to 3 from the distance of the chunk to the camera, 0 if the option is off.
#if U9_VER < 118    // 1.07 has no such option, and UpdateDetail has the body in place
int Cls_52B4E0::ComputeDetailLevel() { return DetailLevel_52B300(this); }
#else
int Cls_52B4E0::ComputeDetailLevel() {
    int g = g_98fcb4_52B4E0;
    if (g == 0) return g;
    P3_52B4E0 out;
    g_sys_52B4E0->x64->GetShortestVector(&out, &V3_52B4E0(512.0f - (float)i0c * -1024.0f, 512.0f - (float)i10 * -1024.0f, 0.0f), &p274->v);
    out.z = 0.0f;
    float l = out.GetLength();
    int r;
    if (l <= 3072.0f) r = 0;
    else if (l <= 5120.0f) r = 1;
    else if (l <= 6144.0f) r = 2;
    else r = 3;
    return r;
}
#endif
// 52B4E0 ActiveChunk::CreateDrawnModel: Wraps the ground mesh into a model, gives it to the camera and starts the sound of the water.
void Cls_52B4E0::CreateDrawnModel() {
    if (g_flag_52B4E0 == 1) {
        if (f1c & 0x200) p240->flags |= 0x1000;
        Proc_52B4E0 *a = new Proc_52B4E0;
#if U9_VER >= 107
        a->InitFromMesh(p240, 0);
#else
        a->InitFromMesh(p240);
#endif
        Cls144_52B4E0 *b = new Cls144_52B4E0;
        b->SetMesh(a);
        o238 = new ObjA_52B4E0;
        o238->AddElement(b);
        o238->i14 = 0;
        o238->i1c = -1;
        o238->SetScale(V3d_52B4E0(1.0f, 1.0f, 1.0f));
        int mode = (f1c >> 4) & 3;
        if (o238) o238->setMode(mode);
        o238->f170 |= 0x40;
        Rec16_52B4E0 r;
        V3_52B4E0 v((float)(i14 << 10), (float)(i18 << 10), 0.0f);
        v.x = v.x - (-512.0f);
        v.y = v.y - (-512.0f);
        o238->idc = p240->i14;
        o238->SetCenter(&p240->h8);
        o238->ve4.Assign(&p240->v18);
        o238->vf0.Assign(&p240->v24);
        o238->SetPosition(&v);
        o238->MarkDirty();
        o238->UpdateRootMatrix();
        g_sys_52B4E0->x60->AddModel(o238);
        o238->UpdatePose(0, 0);
        if (g_flag2_52B4E0) StartAmbientSound();
    }
}
// 52BFB0 ActiveChunk::UpdateDetail: Rebuilds the drawn ground when the detail level changes and mends the edges to changed neighbors.
void Cls_52B4E0::UpdateDetail() {
    if (g_flag_52B4E0 == 1) {
#if U9_VER >= 118
        int r = ComputeDetailLevel();
#else
        int r = DetailLevel_52B300(this);
#endif
        if (r != i280) {
            ReleaseDrawnModel();
            SetDetailLevel(r);
            CreateDrawnModel();
        }
        {
            if (i260 == 0) {
                unsigned char bits = 0;
                int any = 0;
                for (int i = 0; i < 4; i++) {
                    int d = NbrDist(i);
                    if (d != -1 && d != n264[i]) {
                        bits |= 1 << i;
                        any = 1;
                    }
                }
                if (any) {
                    for (int i = 0; i < 4; i++) {
                        if (bits & (1 << i)) {
                            StitchEdge(i);
                            Cls_52B4E0 *nb = Nbr(i);
                            if (nb->o238) {
                                unsigned char bits2 = 0;
                                int any2 = 0;
                                for (int j = 0; j < 4; j++) {
                                    int d = nb->NbrDistInPlace(j);
                                    if (d != -1 && d != nb->n264[j]) {
                                        bits2 |= 1 << j;
                                        any2 = 1;
                                    }
                                }
                                if (any2) nb->StitchEdge(i ^ 2);
                            }
                        }
                    }
                }
            }
        }
    }
}
static inline Flags_52B4E0 *oth_52C1A0(Link_52B4E0 *l, Flags_52B4E0 *h) { return h == l->a ? l->b : l->a; }
static inline Link_52B4E0 *nxt_52C1A0(Link_52B4E0 *l, Flags_52B4E0 *h) { return h == l->a ? l->nA : l->nB; }
static inline int getA_52C1A0(MapA_52B4E0 *m, unsigned *k, unsigned *h) { Assoc_52B4E0 *a = m->GetAssocAt(k, h); return a ? a->value : 0; }
static inline int lookA_52C1A0(MapA_52B4E0 *m, unsigned *k, unsigned *h, LNode_52B4E0 **v) { Assoc_52B4E0 *a = m->GetAssocAt(k, h); if (!a) return 0; *v = (LNode_52B4E0 *)a->value; return 1; }
static inline LNode_52B4E0 *fnd_52C1A0(MapA_52B4E0 *m, unsigned *k) { unsigned h; LNode_52B4E0 *v; if (!lookA_52C1A0(m, k, &h, &v)) return 0; return v; }
static inline int lookB_52C1A0(MapB_52B4E0 *m, unsigned *k, unsigned *h, Obj_52B4E0 **v) { Assoc_52B4E0 *a = m->GetAssocAt(k, h); if (!a) return 0; *v = (Obj_52B4E0 *)a->value; return 1; }
static inline LNode_52B4E0 *findA_52C1A0(MapA_52B4E0 *m, unsigned *k) { LNode_52B4E0 *out; if (!m->Lookup(k, (int *)&out)) return 0; return out; }
static inline Obj_52B4E0 *get_52C1A0(Cache_52B4E0 *c, unsigned *k)
{
    Obj_52B4E0 *val;
    LNode_52B4E0 *n = fnd_52C1A0(&c->a, k);
    if (n == 0) { unsigned h; if (!lookB_52C1A0(&c->b, k, &h, &val)) return 0; return val; }
    else { c->Touch(n); return n->data; }
}
static inline void take_52C1A0(Cache_52B4E0 *c, unsigned *k, Obj_52B4E0 **old)
{
    LNode_52B4E0 *x = findA_52C1A0(&c->a, k);
    if (x) {
        *old = x->data;
                            if (x->prev) x->prev->next = x->next;
                            if (x->next) x->next->prev = x->prev;
                            if (x == c->head) c->head = x->next;
                            if (x == c->tail) c->tail = x->prev;
                            delete x;
                            if (c->a.tbl) {
                                Assoc_52B4E0 **pp = &c->a.tbl[(*k >> 4) % c->a.size];
                                for (Assoc_52B4E0 *q = *pp; q; pp = &q->next, q = q->next) {
                                    if (q->key == *k) {
                                        *pp = q->next;
                                        c->a.FreeAssoc(q);
                                        break;
                                    }
                                }
                            }
    } else {
        if (c->b.Lookup(k, (int *)old)) c->b.RemoveKey(k);
    }
}
static inline int getB_52C1A0(MapB_52B4E0 *m, unsigned *k, unsigned *h) { Assoc_52B4E0 *a = m->GetAssocAt(k, h); return a ? a->value : 0; }
// 52C1A0 ActiveChunk::ReleaseDrawnModel: Removes collision body and drawn ground and gives the mesh back to the cache; wakes the bodies that lie on the ground.
void Cls_52B4E0::ReleaseDrawnModel() {
    if (h220) {
        for (Link_52B4E0 *l = h220->l78; l; l = nxt_52C1A0(l, h220)) {
            Flags_52B4E0 *o = oth_52C1A0(l, h220);
            if (o) o->flags |= 0x20000;
        }
        g_851334_52B4E0->sub->RemoveBody(h220, 0);
        h220 = 0;
        if (o23c) {
            delete o23c;
            o23c = 0;
        }
    }
    if (o238 && g_flag_52B4E0 == 1) {
        if (g_flag2_52B4E0 && c278) g_snd_52B4E0->RemovePlacedSound(i27c);
#if U9_VER >= 118
        int g = g_98fcb4_52B4E0;
        if (g) {
#else
        {
#endif
            g_8515E8_52B4E0->sub->RemoveModel(o238);
            if (o238) {
                delete o238;
                o238 = 0;
            }
            delete p240;
            p240 = 0;
            if (i248) {
                if (i248 != i254) {
                    Cache_52B4E0 *c = cache;
                    Obj_52B4E0 *val = get_52C1A0(c, &k250);
                    if (val) {
                        Obj_52B4E0 *old; take_52C1A0(c, &k250, &old);
                        c->Add(&k250, (int)val, 1);
                    }
                }
                k250 = (unsigned)-1;
                i248 = 0;
            }
        }
        i280 = -1;
    }
}
