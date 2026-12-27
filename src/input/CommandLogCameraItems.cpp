// vc5flags: /Od /Ox /Gy /Og-
/* Pk_O9f: fun_004a01b0 (O9f_sonnet) */
#include "input/Command_4A01B0.h"
// 4A01B0 Command_LogCameraItems: Debug: writes the items the camera sees to camitems.txt.
void __fastcall Command_LogCameraItems(void *, KeyEvent_4A01B0)
{
    int cnt = Camera_CountVisibleObjects();
    int terr1 = 0;
    int off = 0;
    Item_4A01B0 *list0 = new Item_4A01B0[cnt];
    Iter_4A01B0 it(g_mgr_4A01B0->mbc, 0);
    int num = 0;
    {
        Node_4A01B0 *node = it.GetCurrent();
        while (node != 0) {
            Obj_4A01B0 *obj = node->obj;
            if (obj == 0) {
                terr1 = terr1 + 1;
                node = it.Next();
                continue;
            }
            list0[num].id = obj->getType();
            list0[num].pos = obj->GetPosition();
            if (node->flags & 0x200c) {
                list0[num].id = list0[num].id + 0x8000;
                off = off + 1;
            }
            num = num + 1;
            node = it.Next();
        }
    }
    int stop = 0;
    while (stop == 0) {
        stop = 1;
        for (int i = 0; i < num - 1; i++) {
            if (list0[i].id > list0[i + 1].id) {
                Item_4A01B0 tmp = list0[i];
                list0[i] = list0[i + 1];
                list0[i + 1] = tmp;
                stop = 0;
            }
        }
    }
    char str2[512];
    strcpy_4A01B0(str2, Path_Build(&g_path_4A01B0, "\\", "camitems.txt", 0));
    unlink_4A01B0(str2);
    int file = open_4A01B0(str2, 0x4102, 0x180);
    if (file == -1) {
        Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21("Error opening camera items file!");
    } else {
        sprintf(str2, "%d terrain items\n", terr1);
        write_4A01B0(file, str2, strlen_4A01B0(str2));
        sprintf(str2, "%d normal items\n", num);
        write_4A01B0(file, str2, strlen_4A01B0(str2));
        sprintf(str2, "%d culled items\n", off);
        write_4A01B0(file, str2, strlen_4A01B0(str2));
        int flag2 = 0;
        int prev = -1;
        int first = 0;
        for (int i = 0; i < num; i++) {
            int id = list0[i].id;
            if (id >= 0x8000) {
                id -= 0x8000;
                if (flag2 == 0) {
                    flag2 = 1;
                    strcpy_4A01B0(str2, "^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
                    write_4A01B0(file, str2, strlen_4A01B0(str2));
                    strcpy_4A01B0(str2, "^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
                    write_4A01B0(file, str2, strlen_4A01B0(str2));
                    strcpy_4A01B0(str2, "ITEMS IN CAMERA DRAW LIST THAT AREN'T DRAWN\n");
                    write_4A01B0(file, str2, strlen_4A01B0(str2));
                }
            }
            char desc[512];
            Type_FormatName(id, desc, -1);
            char dup[16];
            dup[0] = 0;
            if (prev != id) {
                prev = id;
                first = i;
            } else {
                for (int j = first; j < i; j++) {
                    if (list0[j].pos.x == list0[i].pos.x && list0[j].pos.y == list0[i].pos.y && list0[j].pos.z == list0[i].pos.z) {
                        strcpy_4A01B0(dup, "!!!!!!!");
                        break;
                    }
                }
            }
            sprintf(str2, "%s (%d,%d,%d)%s\n", desc, list0[i].pos.x, list0[i].pos.y, list0[i].pos.z, dup);
            write_4A01B0(file, str2, strlen_4A01B0(str2));
        }
        close_4A01B0(file);
    }
    MessageBeep(0);
    delete list0;
}
