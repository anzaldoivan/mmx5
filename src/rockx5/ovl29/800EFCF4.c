#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/object.h"

#include "shared/ovl29/func_800EFCF4_ovl29.c"

#include "shared/ovl29/func_800EFD00_ovl29.c"

extern s32 func_8002E024(void*, void*);

void func_800F017C_ovl29(MainObj* arg0) {
    arg0->base.y_pos.i.hi -= 0x10;
    arg0->ext.main_ovl29_13.unk84 = func_8002E024(arg0, &g_Player);
    arg0->base.y_pos.i.hi += 0x10;
    if (arg0->unk15 == 0) {
        switch (arg0->ext.main_ovl29_13.unk84) {
        case 8:
        case 9:
            arg0->ext.main_ovl29_13.unk88 = 0;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
            arg0->ext.main_ovl29_13.unk88 = 1;
            break;
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            arg0->ext.main_ovl29_13.unk88 = 2;
            break;
        case 19:
        case 20:
        case 21:
        case 22:
            arg0->ext.main_ovl29_13.unk88 = 3;
            break;
        case 23:
        case 24:
            arg0->ext.main_ovl29_13.unk88 = 4;
            break;
        }
    } else {
        switch (arg0->ext.main_ovl29_13.unk84) {
        case 7:
        case 8:
            arg0->ext.main_ovl29_13.unk88 = 0;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            arg0->ext.main_ovl29_13.unk88 = 1;
            break;
        case 0:
        case 1:
        case 2:
        case 30:
        case 31:
            arg0->ext.main_ovl29_13.unk88 = 2;
            break;
        case 26:
        case 27:
        case 28:
        case 29:
            arg0->ext.main_ovl29_13.unk88 = 3;
            break;
        case 24:
        case 25:
            arg0->ext.main_ovl29_13.unk88 = 4;
            break;
        }
    }
}
