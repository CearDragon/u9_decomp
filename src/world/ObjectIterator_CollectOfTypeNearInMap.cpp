#include "world/ObjectIterator_4C1610.h"
// declaration count: the operand order of f20 = r + p->x depends on it
typedef int zp0, zp1, zp2, zp3, zp4, zp5, zp6, zp7, zp8, zp9, zp10, zp11, zp12, zp13, zp14, zp15, zp16, zp17, zp18, zp19;
typedef int zp20, zp21, zp22, zp23, zp24, zp25, zp26, zp27, zp28, zp29, zp30, zp31, zp32, zp33, zp34, zp35, zp36, zp37, zp38, zp39;
typedef int zp40, zp41, zp42, zp43, zp44, zp45, zp46, zp47, zp48, zp49, zp50, zp51, zp52, zp53, zp54, zp55, zp56, zp57, zp58, zp59;
typedef int zp60, zp61, zp62, zp63, zp64, zp65, zp66, zp67, zp68, zp69, zp70, zp71, zp72, zp73, zp74, zp75, zp76, zp77, zp78, zp79;
typedef int zp80, zp81, zp82, zp83, zp84, zp85, zp86, zp87, zp88, zp89, zp90, zp91, zp92, zp93, zp94, zp95, zp96, zp97, zp98, zp99;
typedef int zp100, zp101, zp102, zp103, zp104, zp105, zp106, zp107, zp108, zp109, zp110, zp111, zp112, zp113, zp114, zp115, zp116, zp117, zp118, zp119;
typedef int zp120, zp121, zp122, zp123, zp124, zp125, zp126, zp127, zp128, zp129, zp130, zp131, zp132, zp133, zp134, zp135, zp136, zp137, zp138, zp139;
typedef int zp140, zp141, zp142, zp143, zp144, zp145, zp146, zp147, zp148, zp149, zp150, zp151, zp152, zp153, zp154, zp155, zp156, zp157, zp158, zp159;
typedef int zp160, zp161, zp162;
#define ADV f38 = f38->next ? (Node_4C1AD0 *)(fc + f38->next) : 0
// 4C23F0 ObjectIterator::CollectOfTypeNearInMap: Fills an array, ended by 0, with the objects of a class or type near a point of a map; returns the count.
int Iter_4C1AD0::CollectOfTypeNearInMap(Node_4C1AD0 **out, int cnt, Map_4C1AD0 *m, V3_4C1AD0 *p, int r, int sel, unsigned mode)
{
    cnt--;
    InitPools(m, mode);
    f18 = p->x - r;
    f1c = p->y - r;
    f20 = r + p->x;
    f24 = r + p->y;
    if (f18 < 0) f18 = 0;
    if (f1c < 0) f1c = 0;
    f18 >>= 10;
    f1c >>= 10;
    f20 >>= 10;
    f24 >>= 10;
    if (f20 > f30) f20 = f30;
    if (f24 > f34) f24 = f34;
    f28 = f18;
    f2c = f1c;
    int nr = -r;
    int k = 0;
    Head_4C1AD0 *h = f4->GetCellHead(f28, f2c);
    f38 = 0;
    if (h) f38 = h->off ? (Node_4C1AD0 *)(fc + h->off) : 0;
    for (;;) {
        if (!f38) {
            NextFilledChunk();
            if (!f38) {
                if (f10) {
                    fc = f10;
                    f4 = f8;
                    f28 = f18 - 1;
                    f10 = 0;
                    f2c = f1c;
                    NextFilledChunk();
                    if (!f38) { *out = 0; return k; }
                } else { *out = 0; return k; }
            }
        }
        if (mode & 4) {
            unsigned short w = f38->w0a; if (w != sel) { ADV; continue; }
        } else {
            unsigned short w = f38->w0a; if (g_Rec16_4C1610[w].w4 != sel) { ADV; continue; }
        }
        V3_4C1AD0 t;
        V3_4C1AD0 q = *f38->GetPosition(&t);
        int dx = q.x - p->x;
        int dy = q.y - p->y;
        if (!(dx > r || dy > r || dx < nr || dy < nr)) {
            *out++ = f38;
            k++;
            if (k == cnt) { *out = 0; return k; }
        }
        ADV;
    }
}
