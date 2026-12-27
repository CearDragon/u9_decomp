#include "ui/MonoConsole_4E2600.h"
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
typedef int zp187;
typedef int zp188;
typedef int zp189;
typedef int zp190;
typedef int zp191;
typedef int zp192;
typedef int zp193;
void __fastcall Matrix34_Multiply(const MN_4E2600 *a, const MN_4E2600 *b, MN_4E2600 *o) {
    o->m00 = a->m01 * b->m04 + a->m02 * b->m08 + b->m00 * a->m00;
    o->m01 = a->m00 * b->m01 + b->m09 * a->m02 + b->m05 * a->m01;
    o->m02 = a->m00 * b->m02 + a->m02 * b->m10 + a->m01 * b->m06;
    o->m03 = a->m00 * b->m03 + a->m02 * b->m11 + a->m01 * b->m07 + a->m03;
    o->m04 = b->m00 * a->m04 + a->m05 * b->m04 + a->m06 * b->m08;
    o->m05 = a->m06 * b->m09 + a->m05 * b->m05 + a->m04 * b->m01;
    o->m06 = a->m05 * b->m06 + b->m10 * a->m06 + a->m04 * b->m02;
    o->m07 = a->m06 * b->m11 + a->m05 * b->m07 + a->m04 * b->m03 + a->m07;
    o->m08 = b->m00 * a->m08 + a->m09 * b->m04 + a->m10 * b->m08;
    o->m09 = a->m09 * b->m05 + a->m10 * b->m09 + a->m08 * b->m01;
    o->m10 = a->m09 * b->m06 + a->m10 * b->m10 + a->m08 * b->m02;
    o->m11 = a->m09 * b->m07 + a->m10 * b->m11 + a->m08 * b->m03 + a->m11;
}

// 4E5C40 MonoConsole_Printf: Writes formatted text at the cursor, with line ends and tabs, and scrolls when needed.
void __cdecl MonoConsole_Printf(Con_4E5C40 *c, const char *fmt, ...) {
    char *vram;
    unsigned long ret, ret2;
    if (!c->on) return;
    if (c->mode == 0 && c->vis) vram = (char *)0xb0000;
    if (strlen(fmt) > 2000) return;
    vsprintf(g_buf_4E5C40, fmt, (char *)&fmt + 4);
    g_buf_4E5C40[1999] = 0;
    int n = strlen(g_buf_4E5C40);
    int i = 0;
    for (; i < n; i++) {
        if (c->row > 0x18) {
            c->row = 0x18;
            if (c->on) {
                char *p = c->cells;
                memcpy(p, p + 0xa0, 0xf00);
                memset(p + 0xf00, 0, 0xa0);
                if (c->vis && c->on) {
                    if (c->mode == 0) { char *q = (char *)0xb0000; memcpy(q, p, 4000); }
                    else DeviceIoControl(g_hDev_4E5C40, 0x81002048, &c->io_off, 0xfa8, 0, 0, &ret, 0);
                }
            }
        }
        switch (g_buf_4E5C40[i]) {
        default:
            c->cells[(c->row * 0x50 + c->col) * 2 + 1] = (char)c->attr;
            c->cells[(c->row * 0x50 + c->col) * 2] = g_buf_4E5C40[i];
            if (c->vis) {
                if (c->mode == 0) {
                    vram[(c->row * 0x50 + c->col) * 2 + 1] = (char)c->attr;
                    vram[(c->row * 0x50 + c->col) * 2] = g_buf_4E5C40[i];
                } else {
                    struct { int off; int cnt; char ch; char at; } pkt;
                    pkt.off = (c->row * 0x50 + c->col) * 2;
                    pkt.at = (char)c->attr;
                    pkt.ch = g_buf_4E5C40[i];
                    pkt.cnt = 2;
                    DeviceIoControl(g_hDev_4E5C40, 0x81002048, &pkt, 0xc, 0, 0, &ret2, 0);
                }
            }
            c->col++;
            if (c->col > 0x4f) { c->col = 0; c->row++; }
            break;
        case '\r':
            c->col = 0;
            break;
        case '\n':
            c->col = 0;
            c->row++;
            break;
        case '\t':
            c->col = ((c->tab + c->col) / c->tab) * c->tab;
            break;
        }
    }
    if (c->vis && c->row < 0x19) c->GotoXY(c->col, c->row);
}

// 4F5830 KeyCommand_ToggleTargetLock: Key command: locks the next target, or ends the lock if there is one.
void __stdcall KeyCommand_ToggleTargetLock(int, int, int, int, int, unsigned flags, int, int) {
    if (flags & 0x20) {
        if (g_Mgr_4F5830->on) g_Mgr_4F5830->stop();
        else g_Mgr_4F5830->LockNextTarget();
    }
}

// 4F58D0 KeyCommand_NextTarget: Key command: locks the next target.
void __stdcall KeyCommand_NextTarget(int, int, int, int, int, unsigned flags, int, int) {
    if (flags & 0x20) g_Mgr_4F5830->LockNextTarget();
}

