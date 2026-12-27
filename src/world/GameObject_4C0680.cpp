#include "world/GameObject_4C0680.h"
// 4C0680 GameObject::RemoveFromContainerTo: Takes the object out of its container and places it at a point.
#ifdef U9_MODERN
int Obj_4C0680::RemoveFromContainerTo(int a, P3_4C0680 p, int b)
#else
void Obj_4C0680::RemoveFromContainerTo(int a, P3_4C0680 p, int b)
#endif
{
    g_Reg_4C0680->UnlinkObject(g_Reg_4C0680->RemoveFromContainer(this, a, b));
#ifdef U9_MODERN
    return g_Reg_4C0680->vf004(&p, 0);
#else
    g_Reg_4C0680->vf004(&p, 0);
#endif
}
// 4C06C0 GameObject::PlaySoundByName: Plays a sound at the object by the name of its template or, in a group, by a number; can loop. Returns 1 if it was started.
int Obj_4C0680::PlaySoundByName(const char *name, int id, int flag)
{
    ElemSlot s;
    s.set((int)this);
    char c = flag == 1 ? true : false;
    if (id != 0) {
        Tmp_4C0890 t;
        Itm28_4C0680 i1;
        Itm38_4C0680 i2;
        if (g_Lk_4C0680->FindByName(name, &i1)) return 0;
        if (g_Rd_4C0680->FindByName(id, &i2)) return 0;
        g_Snd_4C0680->PlayTemplateOnObject(s, i2.a, i1.a, c);
        return 1;
    } else {
        ItmW_4C0680 w;
        if (!g_Lk_4C0680->FindByName(name, &w.i)) {
            g_Snd_4C0680->PlayObjectSound(s, w.i.a, c);
            return 1;
        }
    }
    return 0;
}
// 4C0C60 GameObject::IsSoundPlaying: Returns whether the object makes a sound; with 1 its speech counts too.
int Obj_4C0680::IsSoundPlaying(char a)
{
    ElemInl_4C05C0 s;
    s.set((int)this);
    int r = 0;
    if (g_Snd_4C0680->GetObjectSoundStatus(s) == 5) r = 1;
    if (a && g_Snd_4C0680->GetSpeechStatus(s) == 5) r |= 1;
    return r;
}
// 4C0D30 GameObject::GetSoundRecord: Loads the sound settings of the object (property 6, else those of its type); returns 1 if there are any.
int Obj_4C0680::GetSoundRecord(int a)
{
    int ok = 0;
    if (a) {
        R16_4C0680 r = g_R16_4C0680[w0a];
        int x;
        Seg_4C0680 *seg = (Seg_4C0680 *)get(6);
        if (seg->ObjectSound_HasOwnTemplate()) {
            x = seg->ObjectSound_GetOwnTemplate();
            if (x != g_78ff00_4C0680) ok = 1;
        } else if (!g_Tab_4C0680->GetTemplateOfType(w0a, &x) || !g_Tab_4C0680->GetTemplateOfType(r.w4, &x)) ok = 1;
        if (ok && !g_Rd_4C0680->LoadTemplate(x, a)) return 1;
    }
    return 0;
}
// 4C0F60 GameObject::CanTakeItem: Tests whether an item can be put into this container: must be carriable, have an inventory picture and find room; reports if it would join a stack of gold or arrows.
char Obj_4C0680::CanTakeItem(Obj_4C0680 *a, char *out)
{
    *out = 0;
    if (g_R16_4C0680[w0a].w4 != g_k3_4C0F60 || g_R16_4C0680[a->w0a].w4 != g_k3_4C0F60) {
        R16_4C0680 r = g_R16_4C0680[a->w0a];
        if (!(a->flags14 & 1) && r.ba < 0xfe && !(flags14 & 1)) {
            unsigned short s;
            if (g_S4Tab_4C0F60->GetInventoryPicture(a->w0a, &s) && s != g_S4Tab_4C0F60->GetDefaultPicture()) {
                unsigned short w = w0a;
                unsigned short k = g_R16_4C0680[a->w0a].w4;
                if ((k == g_k1_4C0F60 || k == g_k2_4C0F60) && w == 0) {
                    unsigned v;
                    if (k == g_k1_4C0F60) v = Arrows_GetQuiverRoom();
                    else v = Gold_GetAvatarRoom();
                    if (v > 0) {
                        *out = 1;
                        return 1;
                    }
                    *out = 0;
                    return 0;
                }
                if (a->getp(0x70) == 1) return 1;
                int n = Container_GetItemLimit_4401D0(w0a);
                if (w0a < 0x200) {
                    Npc_4C0680 *np = &g_Npc_4C0680[w0a];
                    if (np->fc4 & 1) goto fail;
                    if (np->fc4 & 1) goto fail;
                } else if (!(g_R16_4C0680[w0a].b8 & 0x80)) goto fail;
                if (n >= 1) {
                    int cnt = 0;
                    for (Obj_4C0680 *c = FirstChild(); c; c = c->nxt()) {
                        int ra = c->getp(0x70);
                        int rb = c->getp(0x74);
                        if (ra == 0 && rb == 0) cnt++;
                    }
                    return cnt < n ? true : false;
                }
            }
        }
    }
fail:
    return 0;
}
// 4C14F0 GameObject::GetScale: Returns the scale of the drawn model; 1,1,1 without a model.
V3_4C0680 *Obj_4C0680::GetScale()
{
    if (!(g_OneInit_4C14F0 & 1)) {
        g_OneInit_4C14F0 |= 1;
        g_One_4C14F0.V3_4C0680::V3_4C0680(1.0f, 1.0f, 1.0f);
        atexit(DestroyGlobal_UnitScale);
    }
    if (flags14 & 0x10) {
        Hold_4C14F0 *h = g_Sys_4C14F0->sub->mgr->GetSlot(this);
        return h->GetAppearance(this)->GetScale();
    }
    return &g_One_4C14F0;
}
