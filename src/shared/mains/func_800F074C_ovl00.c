#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/graphics.h"

void func_800F074C_ovl00(MainObj* a0) {
    u8* ctx = D_1F80004C.bytes;

    if (ctx[0x90] == 0) {
        switch (*(signed char*)(*(u8**)(ctx + 0x80) + 2)) {
        case 0:
        case 1:
            a0->base.unk6 = 1;
            break;
        case 2:
            a0->base.unk6 = 3;
            break;
        case 3:
            a0->base.unk6 = 5;
            break;
        }
    }
}

void func_800F07C0_ovl00(MainObj* obj) {
    u8* p;
    s8 st;

    if (D_1F80004C.bytes[0x90] == 0) {
        p = *(u8**)(D_1F80004C.bytes + 0x80);
        if (((s8*)p)[2] == 0 && (st = ((s8*)p)[5]) == 3) {
            set_animation(obj, 1);
            obj->base.unk5 = st;
            obj->base.unk6 = 0;
        } else {
            obj->base.x_pos.u.hi =
                *(u16*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0xA);
            {
                u8* q = *(u8**)(D_1F80004C.bytes + 0x80);
                obj->base.y_pos.u.hi = *(u16*)(q + 0xE) + *(u16*)(q + 0x8A);
            }
            if ((*(u8**)(D_1F80004C.bytes + 0x80))[0x91] != 0) {
                obj->base.unk6 = 1;
            }
        }
    }
}

void func_800F08A8_ovl00(MainObj* self) {
    ScratchpadScr6* scr = D_1F80004C.scr780;

    if (scr->unk90 == 0) {
        self->base.x_pos.i.hi = scr->unk80->unkA - scr->unk80->unk8A;
        self->base.y_pos.i.hi = D_1F80004C.scr780->unk80->unkE;
        /* 0x91 lies past ScratchpadPl's proven fields */
        if (((u8*)D_1F80004C.scr780->unk80)[0x91] != 0) {
            self->base.unk6 = 3;
        }
    }
}

void func_800F0930_ovl00(MainObj* self) {
    ScratchpadScr6* scr = D_1F80004C.scr780;

    if (scr->unk90 == 0) {
        self->base.x_pos.i.hi = scr->unk80->unkA + scr->unk80->unk8A;
        self->base.y_pos.i.hi = D_1F80004C.scr780->unk80->unkE;
        /* 0x91 lies past ScratchpadPl's proven fields */
        if (((u8*)D_1F80004C.scr780->unk80)[0x91] != 0) {
            self->base.unk6 = 5;
        }
    }
}
