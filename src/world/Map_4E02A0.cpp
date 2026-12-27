#include "world/Map_4DEEC0.h"

// 4E02A0 Map::GetCellHeight: Returns the height of a cell.
int Map_4DF3E0::GetCellHeight(int l, int h)
{
    return (*(unsigned short *)cell(l, h) & 0xfff) << 2;
}

// 4E0820 Map::GetCell: Returns a pointer to a cell by its column and row.
int *Map_4DF3E0::GetCell(int l, int h)
{
    return cell(l, h);
}
