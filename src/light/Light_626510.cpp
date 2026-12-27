#include "light/Light_6254E0.h"
#include "light/Light_628080.h"
#include "light/Light_628010.h"

// 626510 Light_DetachFlameMesh: Takes the flame model off the light and deletes it.
void __fastcall Light_DetachFlameMesh(ElemSlot_6254E0 s)
{
    s.AssertValid();
    HObj_6254E0 *h = g_Recs_6254E0[s.v].id->GetAppearance();
    Pobj_6254E0 *p = h->RemoveAttachment(-1);
    s.RebuildCollisionBody(0);
    if (p) delete p;
    h->MarkDirty();
}

/* Area_6254E0: fun_006265b0 (A7k_sonnet) */
// 6265B0 Light_SetFlameHeight: Stretches the flame models of a light to a height factor.
void __fastcall Light_SetFlameHeight(ElemSlot_6254E0 s, float z)
{
    V3_6254E0 v(1.0f, 1.0f, z);
    s.AssertValid();
    HObj_6254E0 *h = g_Recs_6254E0[s.v].id->GetAppearance();
    List_6254E0 *l = &h->list;
    l->Reset();
    Thing_6254E0 *t = l->GetCurrent();
    if (t) {
        do {
            if (t->m_a4) t->SetScale(v);
        } while ((t = l->Next()) != 0);
    }
    h->SetScale(*h->GetScale());
}

/* Region_6253E0: 0x626780, gives a burning object its light (O8g) */
#include "light/Light_626780.h"
// 626780 Light_CreateForItem: Creates the light of a burning object with color, offset, radius and flicker of its type; property 0x22 replaces the radius.
void __fastcall Light_CreateForItem(int owner, Slot_626780 s, float q)
{
    Light_626780 *light = 0;
    Mat_626780 m;
    Quat_626780 rot;
    V3_626780 v, w;
    float r, g, b;
    int flag = 0;
    g_Lights_626780.RemoveLightOfObject(s, 0);
    switch (s.obj()->type) {
    case 0x23e:
    case 0x23f:
    case 0x35f:
    case 0x360:
        r = q * 75.0f - -180.0f;
        light = new Light_626780((unsigned char)r, 180, 90, s.Get()->GetPosition(), 0.5f, q * 350.0f - -50.0f, 0);
        flag = 1;
        break;
    case 0x66d:
        v = V3_626780(0, 0, 150);
        light = new Light_626780(255, 180, 90, V3_626780(s.Get()->GetPosition()) + v, 0.5f, 700.0f, 0);
        light->setOffset(v);
        flag = 1;
        break;
    case 0xe36:
    case 0xe37:
        v = V3_626780(0, 0, 300);
        light = new Light_626780(255, 180, 90, V3_626780(s.Get()->GetPosition()) + v, 0.5f, 800.0f, 0);
        light->setOffset(v);
        flag = 1;
        break;
    case 0x5f5:
    case 0x691:
    case 0x693:
    case 0x6a5:
        v = V3_626780(0, 0, 100);
        light = new Light_626780(255, 200, 90, V3_626780(s.Get()->GetPosition()) + v, 0.2f, q * 600.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.3f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.1f);
        light->setOffset(v);
        break;
    case 0x2ed:
    case 0x2ee:
    case 0x84f:
        v = V3_626780(0, 0, 100);
        light = new Light_626780(255, 210, 50, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 450.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.3f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.1f);
        light->setOffset(v);
        break;
    case 0xc47:
        v = V3_626780(0, 0, 190);
        light = new Light_626780(255, 210, 50, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 450.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.3f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.1f);
        light->setOffset(v);
        break;
    case 0x240:
        v = V3_626780(0, 0, 40);
        r = q * 75.0f - -180.0f;
        if (r > 255.0f) r = 255.0f;
        g = q * 140.0f - -100.0f;
        if (g > 255.0f) g = 255.0f;
        b = q * 52.0f - -38.0f;
        if (b > 255.0f) b = 255.0f;
        light = new Light_626780((unsigned char)r, (unsigned char)g, (unsigned char)b, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 350.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.4f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.15f);
        light->setOffset(v);
        break;
    case 0x35d:
        rot = s.obj()->GetRotation();
        rot.ToMatrixTransposed(&m);
        v = V3_626780(-50, 0, 30);
        m.TransformPointTo(&v, &w);
        r = q * 75.0f - -180.0f;
        if (r > 255.0f) r = 255.0f;
        g = q * 140.0f - -100.0f;
        if (g > 255.0f) g = 255.0f;
        b = q * 52.0f - -38.0f;
        if (b > 255.0f) b = 255.0f;
        light = new Light_626780((unsigned char)r, (unsigned char)g, (unsigned char)b, V3_626780(s.Get()->GetPosition()) + w, 0.0f, q * 350.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.4f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.15f);
        light->setOffset(w);
        break;
    case 0x3b7:
        v = V3_626780(0, 0, 60);
        r = q * 75.0f - -180.0f;
        if (r > 255.0f) r = 255.0f;
        g = q * 140.0f - -100.0f;
        if (g > 255.0f) g = 255.0f;
        b = q * 52.0f - -38.0f;
        if (b > 255.0f) b = 255.0f;
        light = new Light_626780((unsigned char)r, (unsigned char)g, (unsigned char)b, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 350.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.4f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.15f);
        light->setOffset(v);
        break;
    case 0x364:
        v = V3_626780(0, 0, 30);
        light = new Light_626780(255, 190, 70, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 250.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.5f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.0f);
        light->setOffset(v);
        break;
    case 0xafb:
        v = V3_626780(0, 0, 200);
        light = new Light_626780(255, 190, 70, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 250.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.5f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.0f);
        light->setOffset(v);
        break;
    case 0xb01:
        v = V3_626780(0, 0, 200);
        light = new Light_626780(255, 225, 85, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 300.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.3f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.0f);
        light->setOffset(v);
        break;
    case 0xb60:
        v = V3_626780(0, 0, 50);
        light = new Light_626780(255, 190, 70, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 250.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.5f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.0f);
        light->setOffset(v);
        break;
    case 0xb61:
        v = V3_626780(0, 0, 50);
        light = new Light_626780(255, 225, 85, V3_626780(s.Get()->GetPosition()) + v, 0.0f, q * 300.0f - -50.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.3f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.0f);
        light->setOffset(v);
        break;
    case 0xc38:
        v = V3_626780(0, 0, 30);
        light = new Light_626780(200, 250, 255, V3_626780(s.Get()->GetPosition()) + v, 1.0f, 400.0f, 1);
        light->SetFlickerRate(12.0f);
        light->SetFlickerDepth(0.3f);
        light->SetFlickerKind(1);
        light->SetFlickerColorShift(0.0f);
        light->setOffset(v);
        break;
    case 0xbf6:
    case 0xbfa:
    case 0xbfb:
        light = new Light_626780(255, 250, 140, s.Get()->GetPosition(), 0.5f, 800.0f, 0);
        flag = 1;
        break;
    case 0x362:
        v = V3_626780(0, 0, 70);
        light = new Light_626780(255, 160, 40, s.Get()->GetPosition() + v, 0.0f, 300.0f, 0);
        light->setOffset(v);
        flag = 1;
        break;
    case 0x1250:
    case 0x1288:
        v = V3_626780(0, 0, 200);
        light = new Light_626780(210, 250, 255, s.Get()->GetPosition() + v, 0.5f, 700.0f, 0);
        light->setOffset(v);
        flag = 1;
        break;
    case 0x119d:
    case 0x1287:
        v = V3_626780(0, 0, 40);
        light = new Light_626780(255, 240, 140, s.Get()->GetPosition() + v, 0.5f, 400.0f, 0);
        light->setOffset(v);
        flag = 1;
        break;
    case 0x119e:
    case 0x1289:
        v = V3_626780(0, 0, 120);
        light = new Light_626780(255, 240, 140, s.Get()->GetPosition() + v, 0.5f, 400.0f, 0);
        light->setOffset(v);
        flag = 1;
        break;
    case 0x1267:
        v = V3_626780(0, 0, 120);
        light = new Light_626780(255, 240, 140, s.Get()->GetPosition() + v, 0.5f, 400.0f, 0);
        light->setOffset(v);
        flag = 1;
        break;
    case 0x126f:
    case 0x1270:
        v = V3_626780(0, 0, -15);
        light = new Light_626780(255, 240, 140, s.Get()->GetPosition() + v, 0.5f, 400.0f, 0);
        light->setOffset(v);
        flag = 1;
        break;
    }
    if (light) {
        int n = s.getprop(0x22);
        if (n > 0) light->SetRadius((float)n);
        if (flag) light->flags |= 8;
        light->flags |= 0x10;
        g_Lights_626780.AttachLight(light, s, owner);
    }
}

// 628080 Light_UpdateAttachedLanterns: Lights or puts out the lanterns that hang on an object, at two marker points of its model; creates them if they are missing.
void __fastcall Light_UpdateAttachedLanterns(ES_O10l628080 s) {
    int lit = 0;
    ES_O10l628080 a, b;
    int buf[64];
    Cell_O10l628080 c;
    It_O10l628080 l1, l2;
    int n, i;
    s.AssertValid();
    if (!(g_Recs_O10l628080[s.v].id->fl14 & 0x10)) return;
    s.AssertValid();
    if (g_Recs_O10l628080[s.v].id->fl14 & 0x4000) lit = 1;
    MarkerPolygon_FindFirstInObject_4AEBD0(&l1, g_Recs_O10l628080[s.v].id, 0x11, 0);
    MarkerPolygon_FindNextInObject_4AEC20(&l2, g_Recs_O10l628080[s.v].id, &l1);
    if (l1.k < 0 || l2.k < 0) return;
{
        { float t[3]; P3_O10l628080 p; p.set(l1.GetCornerPosition(t));
        n = c.CollectOfTypeNear(buf, 0x3f, p, 10, 0x24d, 3); }
        if (n > 0) {
            for (i = 0; i < n; i++) {
                a.set(buf[i]);
                if (lit) a.SetType(0xdfa); else a.SetType(0xdf9);
                a.AssertValid();
                g_Recs_O10l628080[a.v].id->AddFlags(0x8000);
            }
        } else if (lit) {
            float t[3]; P3_O10l628080 p; p.set(l1.GetCornerPosition(t));
 Object_CreateByType_437330(0xdfa, &p, Quat_O10l628080(), 4);
        } else {
            float t[3]; P3_O10l628080 p; p.set(l1.GetCornerPosition(t));
 Object_CreateByType_437330(0xdf9, &p, Quat_O10l628080(), 4);
        }
        { float t[3]; P3_O10l628080 p; p.set(l2.GetCornerPosition(t));
        n = c.CollectOfTypeNear(buf, 0x3f, p, 50, 0x24d, 3); }
        if (n > 0) {
            for (i = 0; i < n; i++) {
                b.set(buf[i]);
                if (lit) b.SetType(0xdfa); else b.SetType(0xdf9);
                b.AssertValid();
                g_Recs_O10l628080[b.v].id->AddFlags(0x8000);
            }
        } else if (lit) {
            float t[3]; P3_O10l628080 p; p.set(l2.GetCornerPosition(t));
 Object_CreateByType_437330(0xdfa, &p, Quat_O10l628080(), 4);
        } else {
            float t[3]; P3_O10l628080 p; p.set(l2.GetCornerPosition(t));
 Object_CreateByType_437330(0xdf9, &p, Quat_O10l628080(), 4);
        }
    }
}

// 628490 Light_SwitchOffInRadius: Switches off all lights within a radius of a place, at most 511.
void __fastcall Light_SwitchOffInRadius(const float *pos, int r)
{
    Node_628490 *buf[512];
    Iter_628490 it;
    int n = it.CollectOfTypeNear(buf, 0x1ff, &Pt3_628490(pos), r, 0x240, 3);
    for (int i = 0; i < n; i++)
        g_Recs16_628490[buf[i]->w0a].Usecode_SendEvent(2, buf[i], 0, 1, 0);
}
