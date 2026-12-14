#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl09.h"
#include "mmx5/object.h"
#include "include_asm.h"

#include "shared/ovl09/func_800F27A0_ovl09.c"

#include "shared/ovl09/func_800F28FC_ovl09.c"

#include "shared/ovl09/func_800F2A9C_ovl09.c"

#include "shared/ovl09/func_800F2BFC_ovl09.c"

#include "shared/ovl09/func_800F2D38_ovl09.c"

#include "shared/ovl09/func_800F2E80_ovl09.c"

#include "shared/ovl09/func_800F302C_ovl09.c"

// on timeout or leaving the x window, pick a new pattern (not the last) and set its speeds
void func_800F3160_ovl09(MainObj* e) {
    u8 r;

    func_8002D9EC(e, 0x40, 0x40);
    animate_object(e);
    apply_object_motion(e);
    if (--e->ext.main_ovl09_3.unk7C == 0 ||
        e->base.x_pos.i.hi < D_800FB62E_ovl09 ||
        D_800FB630_ovl09 < e->base.x_pos.i.hi) {
        play_sound(2, 0x27, e);
        if (e->ext.main_ovl09_3.unk7E == 4) {
            r = random_byte() % 3;
            if (r == e->ext.main_ovl09_3.unk91) {
                r++;
                if (r >= 3) {
                    r -= 2;
                }
            }
        } else {
            r = random_byte() % 8 + 1;
            if (r == e->ext.main_ovl09_3.unk91) {
                r++;
                if (r >= 9) {
                    r -= 2;
                }
            }
        }
        e->ext.main_ovl09_3.unk91 = r;
        set_animation(e, 3);
        e->ext.main_ovl09_3.unk90 = e->unk47;
        switch (r) {
        case 0:
            e->ext.main_ovl09_3.unk84 = D_800FB636_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB638_ovl09;
            break;
        case 1:
            e->ext.main_ovl09_3.unk84 = D_800FB63A_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB63C_ovl09;
            break;
        case 2:
            e->ext.main_ovl09_3.unk84 = D_800FB63E_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB640_ovl09;
            break;
        case 3:
            e->ext.main_ovl09_3.unk84 = D_800FB642_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB644_ovl09;
            break;
        case 4:
            e->ext.main_ovl09_3.unk84 = D_800FB646_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB648_ovl09;
            break;
        case 5:
            e->ext.main_ovl09_3.unk84 = D_800FB64A_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB64C_ovl09;
            break;
        case 6:
            e->ext.main_ovl09_3.unk84 = D_800FB64E_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB650_ovl09;
            break;
        case 7:
            e->ext.main_ovl09_3.unk84 = D_800FB652_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB654_ovl09;
            break;
        case 8:
            e->ext.main_ovl09_3.unk84 = D_800FB656_ovl09;
            e->ext.main_ovl09_3.unk88 = D_800FB658_ovl09;
            break;
        }
        if (e->unk15 == 0) {
            e->x_accel = e->x_speed / 35;
        } else {
            e->x_accel = -e->x_speed / 35;
        }
        e->hurt_box = 0;
        e->ext.main_ovl09_3.unk7C = 0;
        e->base.unk6++;
    }
}

#include "shared/ovl09/func_800F3418_ovl09.c"

/* func_800F36A8_ovl09: hub match, decompdecomp workspace bee88ee71 */

extern u8* func_8002C938();

void func_800F36A8_ovl09(u8* obj) {
    u8* p;
    s32 n;
    s16 lim;

    if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    if (*(s8*)(obj + 0x46) == 0) {
        set_animation(obj, 0);
    }
    lim = D_800FB680_ovl09;
    if (*(s16*)(obj + 0x7C) == 0x1E) {
        play_sound(2, 0x28, obj);
        p = func_8002C938();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x35;
            p[2] = 1;
            *(u8**)(p + 0x80) = obj;
        }
    }
    lim = D_800FB680_ovl09;
    n = *(u16*)(obj + 0x7C) + 1;
    *(u16*)(obj + 0x7C) = n;
    if ((s16)n >= lim) {
        obj[5] = D_800FAD58_ovl09[obj[0x96]][obj[0x97]++];
        obj[6] = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

#include "shared/ovl09/func_800F37C4_ovl09.c"

void func_800F38B0_ovl09(MainObj* o) {
    MainObj* c;

    if (o->unk15 == 0) {
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <= D_800FB622_ovl09) {
                o->base.x_pos.i.hi = D_800FB622_ovl09;
                o->x_speed = 0;
            }
        } else if (o->x_speed > 0) {
            if (o->base.x_pos.i.hi >= D_800FB622_ovl09) {
                o->base.x_pos.i.hi = D_800FB622_ovl09;
                o->x_speed = 0;
            }
        }
    } else {
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <= D_800FB620_ovl09) {
                o->base.x_pos.i.hi = D_800FB620_ovl09;
                o->x_speed = 0;
            }
        } else if (o->x_speed > 0) {
            if (o->base.x_pos.i.hi >= D_800FB620_ovl09) {
                o->base.x_pos.i.hi = D_800FB620_ovl09;
                o->x_speed = 0;
            }
        }
    }
    if (o->y_speed > 0) {
        if (o->base.y_pos.i.hi <= D_800FB624_ovl09) {
            o->base.y_pos.i.hi = D_800FB624_ovl09;
            o->y_speed = 0;
        }
    } else if (o->y_speed < 0) {
        if (o->base.y_pos.i.hi >= D_800FB624_ovl09) {
            o->base.y_pos.i.hi = D_800FB624_ovl09;
            o->y_speed = 0;
        }
    }
    if ((o->base.x_pos.i.hi == D_800FB622_ovl09 && o->unk15 == 0) ||
        (o->base.x_pos.i.hi == D_800FB620_ovl09 && o->unk15 == 0x40)) {
        if (o->base.y_pos.i.hi == D_800FB624_ovl09) {
            c = func_8002D1A4();
            if (c != 0) {
                play_sound(2, 0x26, o);
                c->base.active = 0x41;
                c->base.id = 0x10;
                c->base.unk2 = 4;
                c->ext.main_35.unk7C = o;
            }
            set_animation(o, 6);
            o->ext.main_39.unk7C = 0x35;
            o->base.unk6++;
        }
    }
    animate_object(o);
    apply_object_motion(o);
}

#define func_800F37C4_ovl09 func_800F3AC0_ovl09
#include "shared/ovl09/func_800F37C4_ovl09.c"
#undef func_800F37C4_ovl09

void func_800F3BAC_ovl09(MainObj* o) {
    MainObj* c;

    if (o->unk15 == 0) {
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <= D_800FB622_ovl09) {
                o->base.x_pos.i.hi = D_800FB622_ovl09;
                o->x_speed = 0;
            }
        } else if (o->x_speed > 0) {
            if (o->base.x_pos.i.hi >= D_800FB622_ovl09) {
                o->base.x_pos.i.hi = D_800FB622_ovl09;
                o->x_speed = 0;
            }
        }
    } else {
        if (o->x_speed < 0) {
            if (o->base.x_pos.i.hi <= D_800FB620_ovl09) {
                o->base.x_pos.i.hi = D_800FB620_ovl09;
                o->x_speed = 0;
            }
        } else if (o->x_speed > 0) {
            if (o->base.x_pos.i.hi >= D_800FB620_ovl09) {
                o->base.x_pos.i.hi = D_800FB620_ovl09;
                o->x_speed = 0;
            }
        }
    }
    if (o->y_speed > 0) {
        if (o->base.y_pos.i.hi <= D_800FB624_ovl09) {
            o->base.y_pos.i.hi = D_800FB624_ovl09;
            o->y_speed = 0;
        }
    } else if (o->y_speed < 0) {
        if (o->base.y_pos.i.hi >= D_800FB624_ovl09) {
            o->base.y_pos.i.hi = D_800FB624_ovl09;
            o->y_speed = 0;
        }
    }
    if ((o->base.x_pos.i.hi == D_800FB622_ovl09 && o->unk15 == 0) ||
        (o->base.x_pos.i.hi == D_800FB620_ovl09 && o->unk15 == 0x40)) {
        if (o->base.y_pos.i.hi == D_800FB624_ovl09) {
            c = func_8002D1A4();
            if (c != 0) {
                play_sound(2, 0x26, o);
                c->base.active = 0x41;
                c->base.id = 0x10;
                c->base.unk2 = 5;
                c->ext.main_35.unk7C = o;
            }
            set_animation(o, 7);
            o->ext.main_39.unk7C = 0x35;
            o->base.unk6++;
        }
    }
    animate_object(o);
    apply_object_motion(o);
}

#include "shared/ovl09/func_800F3DBC_ovl09.c"
