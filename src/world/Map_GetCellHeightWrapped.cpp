#include "world/Map_4DEEC0.h"
void zpad_4E0970(){}
typedef int zd0;
typedef int zd1;
typedef int zd2;
typedef int zd3;
typedef int zd4;
typedef int zd5;
typedef int zd6;
typedef int zd7;
typedef int zd8;
typedef int zd9;
typedef int zd10;
typedef int zd11;
int Map_4DF3E0::GetCellHeightWrapped(int l, int h)
{
    return (*(unsigned short *)cell(l & maskl, h & maskh) & 0xfff) << 2;
}
