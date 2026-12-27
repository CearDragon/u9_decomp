#include "movement/Footsteps.h"

// 495500 Footsteps_LoadSounds: Loads the footstep sounds for the 13 ground materials.
char Footsteps_LoadSounds() {
    Rnd_4955D0 r;
    for (int i = 0; i < 13; i++) {
        if (g_Lk_4955D0->FindByName(g_Foot_4955D0[i].name, &r)) return 0;
        g_Foot_4955D0[i].id = r.id;
    }
    if (!g_Lk1_4955D0->FindByName("Footsteps with Echo", &g_StepsEcho_4955D0) && !g_Lk1_4955D0->FindByName("Footsteps", &g_Steps_4955D0)) return 1;
    return 0;
}

static inline bool hasMat(int m) { if (m != -1) return true; return false; }
// 4955D0 Footsteps_Play: Finds what is under the feet (object or landscape) and plays the step sound for it; returns the material.
int __fastcall Footsteps_Play(int side, Slot_4955D0 s) {
    Item_4955D0 it;
    if (!g_Snd_4955D0->HasEnvironmentalAudio() && (g_Av_4955D0->map->fb8 & 1)) it = g_StepsEcho_4955D0;
    else it = g_Steps_4955D0;
    int mat;
    Obj_4955D0 *o = s.obj()->FindSupport(5.0f);
    if (o == 0) {
        {
        int n, m;
        V3_4955D0 p = s.obj()->GetPosition();
        g_Av_4955D0->map->GetCellTextureAndVariantWrapped(p.x >> 7, p.y >> 7, &n, &m);
        mat = g_FootMat_4955D0[n];
        }
        if (hasMat(mat)) {
            char c;
            if (side != -1) c = g_Foot_4955D0[side].id;
            else c = g_Foot_4955D0[mat].id;
            g_Snd_4955D0->PlayTemplateOnObject(s, it.h, c, 0);
        }
    } else {
        char ok = 0;
        Tbl_4955D0 t;
        Rnd_4955D0 r;
        int k = (unsigned char) g_Foot_4955D0[11].id;
        if (o->GetSoundRecord(&t) == 1 && t.GetCategoryRecord(k, &r)) ok = 1;
        if (ok) {
            t.GetRecord(&it);
            g_Snd_4955D0->PlayTemplateOnObject(s, it.h, r.id, 0);
        } else g_Snd_4955D0->PlayTemplateOnObject(s, it.h, g_Foot_4955D0[6].id, 0);
        int id = o->w0a;
        if (id == 0x52a || id == 0x52c || id == 0x52d) mat = 12;
        else mat = 11;
    }
    return mat;
}
