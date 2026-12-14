#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl00.h"

extern void func_800F7C7C_ovl00(u8* p);
extern void func_800FA044_ovl00(Class4Obj* p);
extern void func_800F7DE0_ovl00(Class4Obj* p);
extern void func_800FA118_ovl00(Class4Obj* p);

void func_800F9FC0_ovl00(u8* p) {
    if (((s8*)p)[2] < 4) {
        if (((s8*)p)[4] == 0) {
            func_800F7C7C_ovl00(p);
        } else {
            func_800FA044_ovl00(p);
        }
    } else {
        if (((s8*)p)[4] == 0) {
            func_800F7DE0_ovl00(p);
        } else {
            func_800FA118_ovl00(p);
        }
    }
}

extern s32 is_far_off_screen(u8* a0);
extern void start_pad_vibration(s32);

void func_800FA044_ovl00(Class4Obj* obj) {
    obj->base.on_screen = 0;
    if (is_far_off_screen(obj) == 0) {
        switch ((s8)obj->base.unk5) {
        case 0:
            if (D_800FB694_ovl00 == (s8)(*(u8*)&obj->base.unk2)) {
                obj->base.unk6 = 0;
                obj->base.unk5++;
                obj->ext.class4_09.unk16 = 3;
                start_pad_vibration(4);
            }
            is_on_screen(obj);
            break;
        case 1:
            apply_object_motion(obj);
            obj->base.unk6++;
            if ((s8)obj->base.unk6 < 0x1F || (obj->base.unk6 & 1)) {
                is_on_screen(obj);
            }
            break;
        }
    } else {
        ZeroObjectState(obj);
    }
}

void func_800FA118_ovl00(Class4Obj* obj) {
    s8 state;
    u8 next;

    state = obj->base.unk5;
    next = obj->base.unk5;
    obj->base.on_screen = 0;
    switch (state) {
    case 0:
        if (D_800FB694_ovl00 == ((s8)(*(u8*)&obj->base.unk2) - 4)) {
            obj->base.unk6 = 0;
            obj->base.unk5 = next + 1;
        }
        break;
    case 1:
        if (D_800FB694_ovl00 == 30000) {
            obj->base.unk5 = next + 1;
        }
        obj->base.unk6++;
        if (obj->base.unk6 & 1) {
            obj->ext.class4_09.unk47 = (*(u8*)&obj->base.unk2) + 4;
        } else {
            obj->ext.class4_09.unk47 = (*(u8*)&obj->base.unk2);
        }
        break;
    case 2:
        ZeroObjectState(obj);
        break;
    }
    is_on_screen(obj);
}
