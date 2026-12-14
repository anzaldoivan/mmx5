#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_8004E360(Class4Obj* o) {
    u8 s1;

    switch (o->base.unk2) {
    case 1:
        if (D_800C9320.u != 0) {
            ZeroObjectState(o);
            break;
        }
        if (--o->ext.class4_16.unk56 == 0) {
            o->ext.class4_16.unk56 = 0x20;
            o->ext.class4_16.unk54 ^= 1;
        }
        if (o->ext.class4_16.unk54 != 0) {
            o->base.on_screen = 0;
            break;
        }
        is_on_screen(o);
        break;
    case 2:
        if (D_80091C38[0xC] == 0) {
            ZeroObjectState(o);
            break;
        }
        if (D_80091C38[0xD] == 0 || D_80091C38[0xD] == 4) {
            ((s32(*)())animate_object)(o);
        }
        is_on_screen(o);
        break;
    case 3:
        if (o->ext.class4_16.unk50[D_80091C38[0xE]] != 0 &&
            (s1 = D_80091C38[0xC]) == 1) {
            if (o->ext.class4_16.unk55 == 0) {
                set_animation(o, 1);
                o->ext.class4_16.unk55 = s1;
            } else {
                ((s32(*)())animate_object)(o);
                if (o->ext.class4_16.unk45 != 0) {
                    o->ext.class4_16.unk55 = 0;
                }
            }
        } else if (o->ext.class4_16.unk55 != 0) {
            ((s32(*)())animate_object)(o);
            if (o->ext.class4_16.unk45 != 0) {
                o->ext.class4_16.unk55 = 0;
                set_animation(o, 0);
            }
        } else {
            set_animation(o, 0);
        }
        is_on_screen(o);
        break;
    case 4:
        ((s32(*)())animate_object)(o);
        is_on_screen(o);
        break;
    case 5:
        if (o->ext.class4_16.unk50[D_80091C38[0xE]] == 0 &&
            (s1 = D_80091C38[0xC]) == 1) {
            if (o->ext.class4_16.unk55 == 0) {
                set_animation(o, o->ext.class4_16.unk54 + 1);
                o->ext.class4_16.unk55 = s1;
            } else {
                ((s32(*)())animate_object)(o);
                if (o->ext.class4_16.unk45 != 0) {
                    o->ext.class4_16.unk55 = 0;
                }
            }
        } else if (o->ext.class4_16.unk55 != 0) {
            ((s32(*)())animate_object)(o);
            if (o->ext.class4_16.unk45 != 0) {
                o->ext.class4_16.unk55 = 0;
                set_animation(o, o->ext.class4_16.unk54);
            }
        } else {
            set_animation(o, o->ext.class4_16.unk54);
        }
        is_on_screen(o);
        break;
    case 6:
    case 7:
        break;
    case 8:
        if ((s8)o->base.unk5 == 0) {
            ((s32(*)())animate_object)(o);
            if (--*(s8*)&o->ext.class4_16.unk56 == 0) {
                o->base.unk5 = 1;
            }
            if ((s8)o->base.unk6 != 0) {
                o->base.x_pos.val = *(s32*)(o->ext.class4_16.unk50 + 8);
                o->base.y_pos.val = *(s32*)(o->ext.class4_16.unk50 + 0xC);
            }
        case 0: /* shared update tail; the dead arm stays after it, as in the target */
            is_on_screen(o);
            break;
        }
        o->base.on_screen = 0;
        ZeroObjectState(o);
        break;
    }
}
