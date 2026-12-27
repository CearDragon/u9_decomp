// vc5flags: /Oa
/* Area_5C62C0: fun_005c6970 (A12i_sonnet) */
#include "ui/TextPaginator_5C62C0.h"
// 5C6970 PageArea::IsOnPage: Returns 1 if the area is used on a page: page range and only even or only odd pages.
int En_5C6970::IsOnPage(int m) {
    if ((!((m - 1) & 1) || !(fl & 8)) && (!(m & 1) || !(fl & 4)) && m >= lo && m <= hi) return 1;
    return 0;
}
