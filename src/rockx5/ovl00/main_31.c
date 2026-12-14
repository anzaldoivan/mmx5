#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl00.h"

extern void func_800F9A88_ovl00(s32 arg0);
extern void func_800F9AD4_ovl00(s32 arg0);
extern void func_800F9B20_ovl00(u8* arg0);

void func_800F7EF0_ovl00(MainObj* obj) {
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    func_8002FB58(obj);
    ((void (*)(u8*))D_800FB4A4_ovl00[*(s8*)&obj->base.unk4])(obj);
    if (obj->ext.main_00.unk90 != 0) {
        background_objects.u[0x57] = 0;
        if (*(s8*)&obj->base.on_screen != 0) {
            if (obj->unk42 & 0x8000) {
                func_800F9AD4_ovl00(obj->unk47);
            } else {
                func_800F9A88_ovl00(obj->unk47);
            }
            background_objects.u[0x57] = 1;
            obj->base.on_screen = 0;
            func_800F9B20_ovl00(obj);
        }
    }
}

extern void func_80024548(s32);

void func_800F7FC4_ovl00(u8* o) {
    u8* g;

    *(u8**)(o + 0x30) = D_800FB434_ovl00;
    o[0x16] = 5;
    *(u8**)(o + 0x50) = D_800FB3DC_ovl00;
    *(u8**)(o + 0x54) = D_800FB3E8_ovl00;
    *(u8**)(o + 0x58) = D_80074EE0;
    *(s16*)(o + 0x40) = 0;
    *(s16*)(o + 0xA) = 0x127C;
    *(s16*)(o + 0xE) = 0x109;
    o[0x15] = 0;
    o[0x67] = 0;
    o[0x3] = 0;
    *(s32*)(o + 0x68) = 0;
    o[0x62] = 0;
    o[0x61] = 0;
    *(s32*)(o + 0x20) = 0;
    *(s32*)(o + 0x24) = 0;
    *(s32*)(o + 0x28) = 0;
    *(s32*)(o + 0x2C) = 0;
    o[0x5C] = 0;
    o[0x60] = 6;
    g = g_playthrough_state.u;
    g[0x25] = 1;
    *(u8**)(g + 0x20) = o;
    g[0xA2] = 0x30;
    func_80024548(0);
    o[0x8A] = 0;
    o[0x90] = 0;
    ((s32(*)())start_player_event)(0x14, 0x40);
    o[4]++;
    o[5] = 2;
}

#define D_800EEC60_ovl00 func_800F80B0_ovl00
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
