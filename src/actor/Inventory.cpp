typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;
typedef int zp45;
typedef int zp46;
typedef int zp47;
typedef int zp48;
typedef int zp49;
typedef int zp50;
typedef int zp51;
typedef int zp52;
typedef int zp53;
typedef int zp54;
typedef int zp55;
typedef int zp56;
typedef int zp57;
typedef int zp58;
typedef int zp59;
typedef int zp60;
typedef int zp61;
typedef int zp62;
typedef int zp63;
typedef int zp64;
typedef int zp65;
typedef int zp66;
typedef int zp67;
typedef int zp68;
typedef int zp69;
typedef int zp70;
typedef int zp71;
typedef int zp72;
typedef int zp73;
typedef int zp74;
typedef int zp75;
typedef int zp76;
typedef int zp77;
typedef int zp78;
typedef int zp79;
typedef int zp80;
typedef int zp81;
typedef int zp82;
typedef int zp83;
typedef int zp84;
typedef int zp85;
typedef int zp86;
typedef int zp87;
typedef int zp88;
typedef int zp89;
typedef int zp90;
typedef int zp91;
typedef int zp92;
typedef int zp93;
typedef int zp94;
typedef int zp95;
typedef int zp96;
typedef int zp97;
typedef int zp98;
typedef int zp99;
typedef int zp100;
typedef int zp101;
typedef int zp102;
typedef int zp103;
typedef int zp104;
typedef int zp105;
typedef int zp106;
typedef int zp107;
typedef int zp108;
typedef int zp109;
typedef int zp110;
typedef int zp111;
typedef int zp112;
typedef int zp113;
typedef int zp114;
typedef int zp115;
typedef int zp116;
typedef int zp117;
typedef int zp118;
typedef int zp119;
typedef int zp120;
typedef int zp121;
typedef int zp122;
typedef int zp123;
typedef int zp124;
typedef int zp125;
typedef int zp126;
typedef int zp127;
typedef int zp128;
typedef int zp129;
typedef int zp130;
typedef int zp131;
typedef int zp132;
typedef int zp133;
typedef int zp134;
typedef int zp135;
typedef int zp136;
typedef int zp137;
typedef int zp138;
typedef int zp139;
typedef int zp140;
typedef int zp141;
typedef int zp142;
typedef int zp143;
typedef int zp144;
typedef int zp145;
typedef int zp146;
typedef int zp147;
typedef int zp148;
typedef int zp149;
typedef int zp150;
typedef int zp151;
typedef int zp152;
typedef int zp153;
typedef int zp154;
typedef int zp155;
typedef int zp156;
typedef int zp157;
typedef int zp158;
typedef int zp159;
typedef int zp160;
typedef int zp161;
typedef int zp162;
typedef int zp163;
typedef int zp164;
typedef int zp165;
typedef int zp166;
typedef int zp167;
typedef int zp168;
typedef int zp169;
typedef int zp170;
typedef int zp171;
typedef int zp172;
typedef int zp173;
typedef int zp174;
typedef int zp175;
typedef int zp176;
typedef int zp177;
typedef int zp178;
typedef int zp179;
typedef int zp180;
typedef int zp181;
typedef int zp182;
typedef int zp183;
typedef int zp184;
typedef int zp185;
typedef int zp186;
#include "actor/Inventory_431AA0.h"
V3_4338F0 g_4338F0(0, 0, 0);
// 434250 AvatarView::StartSwayShake: Shakes the view like a spring that swings: grows for half the seconds and fades for the other half.
void Cls_434250::StartSwayShake(float s, int t) {
    float h = s * 0.5f;
    mb4 = t;
    mb0 = m98;
    ma0 = h;
    m9c = 0;
    ma4 = h;
    ma8 = h;
    mac = h;
}
// 431AA0 Inventory_ListItemTypes: Gives a new array with the types of all things the Avatar carries, also in bags, and its length.
void __fastcall Inventory_ListItemTypes(int **out, int *count) {
    List_431AA0 P, Q, R;
    Slot_431AA0 par, cur, kid;
    int pa, pb; short type;
    *out = 0;
    *count = 0;
    par.Release(par.v); par.v = 0;
    cur.Release(cur.v); cur.v = 0;
    kid.Release(kid.v); kid.v = 0;
    par.set(g_Npc_431AA0->GetObject());
    par.AssertValid();
    cur.set(par.obj()->FirstChild());
    while (cur.live()) {
        pa = cur.getprop(0x74);
        pb = cur.getprop(0x70);
        cur.AssertValid();
        type = cur.obj()->w0a;
        if (pa == 0) {
            if (pb == 0) {
                if (type != 0x926) P.Add(new N_431AA0(cur)); else goto kids;
            } else {
                if (type != 0x926) P.Add(new N_431AA0(cur)); else goto kids;
            }
        }
    adv:
        cur.AssertValid();
        cur.set(cur.obj()->NextSibling());
        continue;
    kids:
        cur.AssertValid();
        kid.set(cur.obj()->FirstChild());
        while (kid.live()) {
            R.Add(new N_431AA0(kid));
            kid.AssertValid();
            kid.set(kid.obj()->NextSibling());
        }
        goto adv;
    }
#if U9_VER >= 118
    int a = R.GetCount(); a += P.GetCount(); *count = a + Q.GetCount();
#else
    int a = Q.GetCount(); a += P.GetCount(); *count = a + R.GetCount();
#endif
    if (*count != 0) {
        *out = (int *)operator new(*count * 4);
        int i = 0;
        NB_431AA0 *p = 0;
        while (P.Ok(p = P.NextSibling(p))) { (*out)[i] = p->w; i++; }
        P.Clear();
        p = 0;
        while (Q.Ok(p = Q.NextSibling(p))) { (*out)[i] = p->w; i++; }
        Q.Clear();
        p = 0;
        int off = i << 2;
        while (R.Ok(p = R.NextSibling(p))) { *(int *)((char *)*out + off) = p->w; off += 4; }
        R.Clear();
    }
}
