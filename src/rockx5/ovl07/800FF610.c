#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "addr.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl07.h"

#define D_800EEBA0_ovl00 func_800FF610_ovl07
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

extern u8* find_free_visual_obj(void);

void func_800FF630_ovl07(u8* obj) {
    VisualObj* e;
    u8* p;
    s32 off;

    move_object(obj);
    ((s32(*)())animate_object)(obj);
    if (*(s16*)(obj + 0xA) >= 0x1F20) {
        *(s16*)(obj + 0xA) = 0x1F20;
        e = find_free_visual_obj();
        if (e != 0) {
            e->base.active = 0x21;
            e->base.id = 3;
            if (g_Player.character == 0) {
                e->base.unk2 = 3;
            } else {
                e->base.unk2 = 0xC;
            }
            e->ext.visual_ovl07_4.unk14 = obj[0x14];
            p = D_1F80001C.bytes;
            off = *(s32*)(p + 4);
            e->ext.visual_ovl07_4.unk30 = g_visual_animation_tables.p;
            e->ext.visual_ovl07_4.unk40 = 0;
            e->ext.visual_ovl07_4.unk42 = 0x7802;
            e->ext.visual_ovl07_4.unk16 = 0;
            e->ext.visual_ovl07_4.unk3C = p + off;
            e->base.x_pos.i.hi = *(s16*)(obj + 0xA);
            e->base.y_pos.i.hi = *(s16*)(obj + 0xE);
            e->ext.visual_ovl07_4.unk15 = 0;
        }
        play_sound(5, 0x25, obj);
        D_800D1C28_as_u8 = 1;
        obj[4]++;
        return;
    }
    is_on_screen(obj);
}
#undef D_800D1C28_as_u8

#define D_800FA214_ovl00 D_80101FB8_ovl07

#define func_800EEB64_ovl00 func_800FF73C_ovl07
#include "shared/ovl00/func_800EEB64_ovl00.c"
#include "mmx5/ovl07.h"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void count_orb_pickups_ovl07(u8* arg0) {
    s8* p;
    s8* q;
    s8 v;

    p = g_playthrough_state.s;
    if (p[0x28] != 0) {
        *(u16*)(arg0 + 0x42) |= 0x8000;
        arg0[0x54]++;
        p[0x28] = 0;
    } else {
        *(u16*)(arg0 + 0x42) &= 0x7FFF;
    }
    v = ((s8*)arg0)[0x54];
    q = g_playthrough_state.s;
    if (v == 8) {
        ((s32(*)())func_8004FD90)(arg0, 1, 0, 0x30);
        ((s32(*)())func_8004FD90)(arg0, 1, 0, 0x30);
        arg0[0x55] = 0;
        arg0[0x5]++;
        return;
    }
    if (v == q[0x26]) {
        ((u8*)q)[0x27] |= 1;
        arg0[0x4]++;
    }
}

void func_800FF85C_ovl07(u8* arg0) {
    s32 t;
    u8* p;

    *(u16*)(arg0 + 0x42) &= 0x7FFF;
    t = arg0[0x55] + 1;
    arg0[0x55] = t;
    if ((s8)t == 20) {
        func_8004FD90(arg0, 1, 0, 0x30);
        func_8004FD90(arg0, 1, 0, 0x30);
        func_8004FD90(arg0, 1, 0, 0x30);
        func_8004FD90(arg0, 1, 0, 0x30);
    } else if ((s8)t == 24) {
        func_80028B18(0, 0x1F20, 0x80, D_80101FBC_ovl07);
        D_8009A244 = 1;
    } else if ((s8)t == 44) {
        p = g_playthrough_state.u;
        p[0x27] |= 1;
        arg0[4]++;
    }
}

#define D_8007B56C D_80101FC4_ovl07

#define func_8004E210 func_800FF958_ovl07
#include "shared/main/func_8004E210.c"
#undef func_8004E210
