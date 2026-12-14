#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl27.h"

#define D_800F4844_ovl05 D_800FD4C8_ovl27

#define func_800EEA80_ovl05 func_800F6540_ovl27
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define func_800F6114_ovl29 func_800F657C_ovl27
#include "shared/shots/func_800F6114_ovl29.c"
#undef func_800F6114_ovl29

#define D_800EEBA0_ovl00 func_800F6654_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl27.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F6674_ovl27(ShotObj* e) {
    ShotObj* p;

    e->base.on_screen = 1;
    e->unk68 = D_800FD4DC_ovl27;
    e->unk54.p = D_800FD4D4_ovl27;
    e->unk50 = D_800FD4D4_ovl27;
    e->base.unk4++;
    e->unk28 = 0;
    e->unk2C = 0;
    e->unk67 = 0;
    e->unk16 = 1;
    e->unk58 = D_80074DA0;
    p = e->ext.shot_02.unk7C;
    e->unk40 = p->unk40;
    e->unk42 = p->unk42 & 0x7FFF;
    e->unk30 = (s32)p->unk30;
    e->unk3C = p->unk3C;
    e->unk15 = p->unk15;
    e->unk14 = p->unk14;
    e->unk60 = 3;
    e->unk5C = 1;
    e->unk20 *= 2;
    e->unk24 *= 2;
    switch (e->base.unk2 & 0xFE) {
    case 2:
    case 4:
    case 6:
        e->base.x_pos.i.hi += D_800FD4E0_ovl27[3].x;
        e->base.y_pos.i.hi += D_800FD4E0_ovl27[3].y;
        break;
    case 10:
    case 12:
    case 14:
        e->base.x_pos.i.hi += D_800FD4E0_ovl27[2].x;
        e->base.y_pos.i.hi += D_800FD4E0_ovl27[2].y;
        break;
    case 8:
        e->base.x_pos.i.hi += D_800FD4E0_ovl27[4].x;
        e->base.y_pos.i.hi += D_800FD4E0_ovl27[4].y;
        break;
    case 18:
    case 20:
    case 22:
        e->base.x_pos.i.hi += D_800FD4E0_ovl27[6].x;
        e->base.y_pos.i.hi += D_800FD4E0_ovl27[6].y;
        break;
    case 26:
    case 28:
    case 30:
        e->base.x_pos.i.hi += D_800FD4E0_ovl27[7].x;
        e->base.y_pos.i.hi += D_800FD4E0_ovl27[7].y;
        break;
    case 24:
        e->base.x_pos.i.hi += D_800FD4E0_ovl27[5].x;
        e->base.y_pos.i.hi += D_800FD4E0_ovl27[5].y;
        break;
    default:
        if (e->unk15 & 0x40) {
            e->base.x_pos.i.hi += D_800FD4E0_ovl27[1].x;
            e->base.y_pos.i.hi += D_800FD4E0_ovl27[1].y;
        } else {
            e->base.x_pos.i.hi += D_800FD4E0_ovl27[0].x;
            e->base.y_pos.i.hi += D_800FD4E0_ovl27[0].y;
        }
        break;
    }
    set_animation(e, 6);
}
