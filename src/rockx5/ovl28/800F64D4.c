#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"

#define func_800F2850_ovl02 func_800F64D4_ovl28
#include "shared/ovl02/func_800F2850_ovl02.c"
#include "mmx5/ovl28.h"
#undef func_800F2850_ovl02

extern void func_800F6A8C_ovl28(MainObj* obj);

void func_800F6508_ovl28(u8* obj) {
    func_800F6A8C_ovl28(obj);
    animate_object(obj);
    if (((s8*)obj)[7] == 2) {
        obj[7] = 3;
        D_1F80004C.bytes[0x8C] = 0;
        *(s16*)(obj + 0x7C) = 0x1E;
        *(s16*)(obj + 0x7E) = 5;
        set_animation(obj, 9);
        obj[6]++;
    }
}

#define G D_1F80004C.bytes
void func_800F6580_ovl28(u8* obj) {
    animate_object(obj);
    if (G[0x8C] == 1) {
        obj[5] = D_800FE198_ovl28[0][++G[0x8A] + G[0x89] * 3];
        obj[6] = 0;
        obj[7] = 0;
    }
}
#undef G

#define D_8007BD4C D_800FE29C_ovl28

#define func_800532E0 func_800F6608_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern void func_800F6A8C_ovl28(MainObj* obj);

void func_800F6644_ovl28(u8* obj) {
    D_1F80004C.bytes[0x8C] = 0;
    func_800F6A8C_ovl28(obj);
    animate_object(obj);
    set_animation(obj, 1);
    obj[6]++;
}

void func_800F6694_ovl28(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 7) == 2) {
        set_animation(obj, 10);
        *(s16*)(obj + 0x7C) = 0;
        *(s16*)(obj + 0x7E) = 5;
        obj[6]++;
    }
}

#define G D_1F80004C.bytes

void func_800F66E8_ovl28(u8* obj) {
    animate_object(obj);
    if (G[0x8C] == 2) {
        obj[6]++;
    }
}
#undef G

#define G D_1F80004C.bytes
void func_800F6738_ovl28(u8* obj) {
    animate_object(obj);
    obj[5] = D_800FE198_ovl28[0][++G[0x8A] + G[0x89] * 3];
    obj[6] = 0;
    obj[7] = 0;
}
#undef G

#define D_8007BD4C D_800FE2B0_ovl28

#define func_800532E0 func_800F67A8_ovl28
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl28/func_800F67E4_ovl28.c"

void func_800F6820_ovl28(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 7) == 2) {
        set_animation(obj, 4);
        D_1F80004C.bytes[0x8C] = 0;
        animate_object(obj);
        obj[0x67] = 1;
        if (g_Player.x_pos.val > *(s32*)(obj + 8)) {
            *(s32*)(obj + 0x20) = -0x20000;
            obj[0x15] = 0;
        } else {
            *(s32*)(obj + 0x20) = 0x20000;
            obj[0x15] = 0x40;
        }
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0x5D000;
        *(s32*)(obj + 0x2C) = 0x4200;
        obj[6]++;
    }
}

void func_800F68D4_ovl28(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (*(s32*)(obj + 0x24) <= 0) {
        obj[7] = 3;
        set_animation(obj, 9);
        *(s16*)(obj + 0x7C) = 0;
        *(s16*)(obj + 0x7E) = 0;
        obj[6]++;
    }
}

void func_800F6934_ovl28(u8* obj) {
    animate_object(obj);
    if (D_1F80004C.bytes[0x8C] == 1) {
        set_animation(obj, 5);
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s8*)(obj + 0x67) = -1;
        obj[7] = 0;
        obj[6]++;
    }
}

void func_800F699C_ovl28(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj[0x70] & 8) {
        set_animation(obj, 0x1B);
        obj[0x67] = 0;
        obj[6]++;
        play_sound(2, 0x6E, obj);
    }
}

#define func_800F6238_ovl28 func_800F6A04_ovl28
#include "shared/ovl28/func_800F6238_ovl28.c"
#undef func_800F6238_ovl28

#define func_800F5C58_ovl27 func_800F6A8C_ovl28
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

extern u8* find_free_visual_obj(void);

void func_800F6ABC_ovl28(MainObj* a0) {
    VisualObj* p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = 0x61;
        p->base.id = 0xB;
        p->base.unk2 = 3;
        p->ext.visual_ovl28_4.unk40 = a0->unk40;
        p->ext.visual_ovl28_4.unk30 = *(s32*)&a0->animation_table;
        p->ext.visual_ovl28_4.unk3C = a0->unk3C;
        p->ext.visual_ovl28_4.unk42 = a0->unk42 & 0x7FFF;
        p->ext.visual_ovl28_4.unk15 = a0->unk15;
        p->base.x_pos.val = a0->base.x_pos.val;
        p->base.y_pos.val = a0->base.y_pos.val;
        p->ext.visual_ovl28_4.unk50 = a0;
    }
}

#define D_800EEC60_ovl00 func_800F6B58_ovl28
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
