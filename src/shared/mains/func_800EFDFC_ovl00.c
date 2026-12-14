#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl00.h"

void func_800EFDFC_ovl00(MainObj* arg0) {
    D_1F80004C.bytes[0x91] = 1;
    arg0->base.unk6++;
    arg0->x_speed = 0;
    arg0->y_speed = 0;
    arg0->x_accel = 0;
    arg0->gravity = 0;
    if (arg0->base.unk2 == 0 && D_1F80004C.bytes[0x85] == 1) {
        arg0->hurt_box = D_800FA78C_ovl00;
    }
}

void func_800EFE60_ovl00(Ent85* e) {
    if (--D_1F80004C.scr->unk86 == 0xFF) {
        D_1F80004C.scr->unk91 = 0;
        switch (e->unk2) {
        case 0:
            e->unk54 = D_800FA758_ovl00;
            e->unk5 = 5;
            e->unk6 = 0;
            break;
        case 1:
        case 2:
        case 3:
            e->unk5 = 6;
            e->unk6 = 0;
            break;
        case 16:
            e->unk5 = 2;
            e->unk6 = 0;
            break;
        }
    }
}
