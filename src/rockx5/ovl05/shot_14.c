#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl05.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/object.h"

#define D_800F4844_ovl05 D_800F55D4_ovl05

#define func_800EEA80_ovl05 func_800F1574_ovl05
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F15B0_ovl05(ShotObj* p) {
    s8 t;

    if (is_off_screen(p, 0x70, 0x70) != 0) {
        p->base.unk4 = 3;
        p->ext.shot_14.unk91 = 0;
        p->ext.shot_14.unk88 = 5;
    } else {
        func_8002D9EC(p, 0x60, 0x60);
        if (g_Player.dark_hold_state == 0) {
            p->unk18.w = p->base.x_pos.val;
            p->unk1C.w = p->base.y_pos.val;
            animate_object(p);
            ((void (*)(u8*))D_800F55E4_ovl05[(s8)p->base.unk5])(p);
        }
        if ((s8)p->base.unk5 != 2) {
            t = (*(u8*)&p->unk45);
            if (t >= 0x32 || t == 2) {
                damage_player(p);
            }
            if (func_80031DD0(p) < 0) {
                p->ext.shot_14.unk90 = 1;
            }
            return;
        }
    }
    p->base.on_screen = 0;
}

#define D_800EEBA0_ovl00 func_800F16A4_ovl05
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern int despawn_placement_object();

void func_800F16C4_ovl05(ShotObj* arg0) {
    if (--arg0->ext.shot_14.unk88 == 0) {
        despawn_placement_object();
    }
}

#define D_8007BD4C D_800F55FC_ovl05

#define func_800532E0 func_800F1700_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F173C_ovl05(ShotObj* a0) {
    s8 n;

    switch (a0->base.unk2) {
    case 0:
    case 1:
    case 2:
        n = --a0->ext.shot_14.unk92;
        if (n <= 0) {
            *(u16*)&a0->ext.shot_14.unk88 = a0->ext.shot_14.unk8A + 60;
        } else {
            *(u16*)&a0->ext.shot_14.unk88 =
                a0->ext.shot_14.unk8A + (n * 44 + 60);
        }
        break;
    case 3:
    case 4:
    case 5:
        *(u16*)&a0->ext.shot_14.unk88 = a0->ext.shot_14.unk8A + 90;
        break;
    }
    a0->base.unk6++;
}

void func_800F17DC_ovl05(ShotObj* a0) {
    s8 v;

    if (--a0->ext.shot_14.unk88 == -1) {
        v = a0->base.unk2;
        if (v >= 0) {
            if (v < 3) {
                a0->ext.shot_14.unk88 = 30;
            } else if (v < 6) {
                a0->ext.shot_14.unk88 = 60;
            }
        }
        a0->base.unk6++;
    }
}

void func_800F183C_ovl05(ShotObj* arg0) {
    s32 t;

    t = *(u16*)&arg0->ext.shot_14.unk88 - 1;
    arg0->ext.shot_14.unk88 = t;
    if ((s16)t == -1) {
        arg0->base.unk6++;
        return;
    }
    if (t & 1) {
        arg0->ext.shot_14.unk91 = 1;
        return;
    }
    arg0->ext.shot_14.unk91 = 2;
}

void func_800F188C_ovl05(ShotObj* obj) {
    obj->ext.shot_14.unk91 = 1;
    switch (obj->base.unk2) {
    case 0:
    case 3:
        obj->base.unk5 = 3;
        set_animation(obj, 0);
        break;
    case 1:
    case 4:
        obj->base.unk5 = 4;
        set_animation(obj, 3);
        break;
    case 2:
    case 5:
        obj->base.unk5 = 5;
        set_animation(obj, 6);
        break;
    }
    obj->base.unk6 = 0;
    obj->unk5C = 12;
    obj->ext.shot_14.unk90 = 0;
    obj->ext.shot_14.unk8A = 0;
}

#define D_8007BD4C D_800F560C_ovl05

#define func_800532E0 func_800F1940_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F197C_ovl05(ShotObj* o) {
    switch (o->base.unk2) {
    case 0:
    case 1:
    case 2:
        set_animation(o, 13);
        o->ext.shot_14.unk92 = 4;
        break;
    case 3:
    case 4:
    case 5:
        set_animation(o, 0);
        o->ext.shot_14.unk92 = 1;
        break;
    }
    o->ext.shot_14.unk91 = 2;
    play_sound(2, 0x18, o);
    o->base.unk6++;
}

void func_800F1A00_ovl05(ShotObj* obj) {
    u8 t = obj->unk45;

    if (obj->unk45 == 2) {
        s8 s = obj->base.unk2;
        if (s >= 0) {
            if (s < 3) {
                set_animation(obj, 0xE);
                obj->ext.shot_14.unk88 = 0xE;
            } else if (s < 6) {
                set_animation(obj, 1);
                obj->ext.shot_14.unk88 = 0xB4;
            }
        }
        obj->base.unk6++;
        return;
    }
    obj->ext.shot_14.unk8D = -t;
    obj->ext.shot_14.unk8F = t;
}

void func_800F1A94_ovl05(ShotObj* obj) {
    if (obj->ext.shot_14.unk90 != 0) {
        switch (obj->base.unk2) {
        case 0:
        case 1:
        case 2:
            set_animation(obj, 0xF);
            break;
        case 3:
        case 4:
        case 5:
            set_animation(obj, 2);
            break;
        }
        obj->base.unk6 = 4;
        obj->ext.shot_14.unk8A = obj->ext.shot_14.unk88;
    } else if (--obj->ext.shot_14.unk88 == -1) {
        switch (obj->base.unk2) {
        case 0:
        case 1:
        case 2:
            set_animation(obj, 0xF);
            break;
        case 3:
        case 4:
        case 5:
            set_animation(obj, 2);
            break;
        }
        obj->base.unk6++;
    }
    obj->ext.shot_14.unk8D = -(*(u8*)&obj->unk45);
    obj->ext.shot_14.unk8F = (*(u8*)&obj->unk45);
}

s32 func_800F1B8C_ovl05(ShotObj* e) {
    s32 ret;

    if (e->unk45 == 1) {
        if (e->ext.shot_14.unk90 != 0) {
            e->ext.shot_14.unk91 = 1;
            e->base.unk5 = 2;
            e->base.unk6 = 0;
            e->ext.shot_14.unk8A = (u16)e->ext.shot_14.unk88;
        } else if (--e->ext.shot_14.unk92 == 0) {
            e->ext.shot_14.unk91 = 1;
            e->base.unk5 = 2;
            e->base.unk6 = 0;
        } else {
            switch (e->base.unk2) {
            case 0:
            case 1:
            case 2:
                set_animation(e, 13);
                break;
            case 3:
            case 4:
            case 5:
                set_animation(e, 0);
                break;
            }
            ret = play_sound(2, 0x18, e);
            e->base.unk6 = 1;
            return ret;
        }
    } else {
        e->ext.shot_14.unk8D = -e->unk45;
        e->ext.shot_14.unk8F = e->unk45;
    }
}

void func_800F1C74_ovl05(ShotObj* a0) {
    s8 s;
    u8 u;

    s = a0->unk45;
    u = (*(u8*)&a0->unk45);
    if (s == 1) {
        a0->ext.shot_14.unk91 = s;
        a0->base.unk5 = 2;
        a0->base.unk6 = 0;
        return;
    }
    a0->ext.shot_14.unk8D = -u;
    a0->ext.shot_14.unk8F = u;
}

#define D_8007BD4C D_800F5620_ovl05

#define func_800532E0 func_800F1CA8_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F1CE4_ovl05(ShotObj* o) {
    switch (o->base.unk2) {
    case 0:
    case 1:
    case 2:
        set_animation(o, 16);
        o->ext.shot_14.unk92 = 4;
        break;
    case 3:
    case 4:
    case 5:
        set_animation(o, 3);
        o->ext.shot_14.unk92 = 1;
        break;
    }
    o->ext.shot_14.unk91 = 2;
    play_sound(2, 0x18, o);
    o->base.unk6++;
}

void func_800F1D68_ovl05(ShotObj* obj) {
    u8 t = obj->unk45;

    if (obj->unk45 == 2) {
        s8 s = obj->base.unk2;
        if (s >= 0) {
            if (s < 3) {
                set_animation(obj, 0x11);
                obj->ext.shot_14.unk88 = 0xE;
            } else if (s < 6) {
                set_animation(obj, 4);
                obj->ext.shot_14.unk88 = 0xB4;
            }
        }
        obj->base.unk6++;
        return;
    }
    obj->ext.shot_14.unk8C = -t;
    obj->ext.shot_14.unk8E = t;
}

void func_800F1DFC_ovl05(ShotObj* obj) {
    if (obj->ext.shot_14.unk90 != 0) {
        switch (obj->base.unk2) {
        case 0:
        case 1:
        case 2:
            set_animation(obj, 0x12);
            break;
        case 3:
        case 4:
        case 5:
            set_animation(obj, 5);
            break;
        }
        obj->base.unk6 = 4;
        obj->ext.shot_14.unk8A = obj->ext.shot_14.unk88;
    } else if (--obj->ext.shot_14.unk88 == -1) {
        switch (obj->base.unk2) {
        case 0:
        case 1:
        case 2:
            set_animation(obj, 0x12);
            break;
        case 3:
        case 4:
        case 5:
            set_animation(obj, 5);
            break;
        }
        obj->base.unk6++;
    }
    obj->ext.shot_14.unk8C = -(*(u8*)&obj->unk45);
    obj->ext.shot_14.unk8E = (*(u8*)&obj->unk45);
}

s32 func_800F1EF4_ovl05(ShotObj* e) {
    s32 ret;

    if (e->unk45 == 1) {
        if (e->ext.shot_14.unk90 != 0) {
            e->ext.shot_14.unk91 = 1;
            e->base.unk5 = 2;
            e->base.unk6 = 0;
            e->ext.shot_14.unk8A = (u16)e->ext.shot_14.unk88;
        } else if (--e->ext.shot_14.unk92 == 0) {
            e->ext.shot_14.unk91 = 1;
            e->base.unk5 = 2;
            e->base.unk6 = 0;
        } else {
            switch (e->base.unk2) {
            case 0:
            case 1:
            case 2:
                set_animation(e, 0x10);
                break;
            case 3:
            case 4:
            case 5:
                set_animation(e, 3);
                break;
            }
            ret = play_sound(2, 0x18, e);
            e->base.unk6 = 1;
            return ret;
        }
    } else {
        ((u8*)e)[0x8C] = -e->unk45;
        ((u8*)e)[0x8E] = e->unk45;
    }
}

void func_800F1FDC_ovl05(ShotObj* a0) {
    s8 s;
    u8 u;

    s = a0->unk45;
    u = (*(u8*)&a0->unk45);
    if (s == 1) {
        a0->ext.shot_14.unk91 = s;
        a0->base.unk5 = 2;
        a0->base.unk6 = 0;
        return;
    }
    a0->ext.shot_14.unk8C = -u;
    a0->ext.shot_14.unk8E = u;
}

#define D_8007BD4C D_800F5634_ovl05

#define func_800532E0 func_800F2010_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F204C_ovl05(ShotObj* o) {
    switch (o->base.unk2) {
    case 0:
    case 1:
    case 2:
        set_animation(o, 0x13);
        o->ext.shot_14.unk92 = 4;
        break;
    case 3:
    case 4:
    case 5:
        set_animation(o, 6);
        o->ext.shot_14.unk92 = 1;
        break;
    }
    o->ext.shot_14.unk91 = 2;
    play_sound(2, 0x18, o);
    o->base.unk6++;
}

void func_800F20D0_ovl05(ShotObj* obj) {
    u8 t = obj->unk45;

    if (obj->unk45 == 2) {
        s8 s = obj->base.unk2;
        if (s >= 0) {
            if (s < 3) {
                set_animation(obj, 0x14);
                obj->ext.shot_14.unk88 = 0xE;
            } else if (s < 6) {
                set_animation(obj, 7);
                obj->ext.shot_14.unk88 = 0xB4;
            }
        }
        obj->base.unk6++;
        return;
    }
    obj->ext.shot_14.unk8C = 0;
    obj->ext.shot_14.unk8E = t;
}

void func_800F2164_ovl05(ShotObj* obj) {
    if (obj->ext.shot_14.unk90 != 0) {
        switch (obj->base.unk2) {
        case 0:
        case 1:
        case 2:
            set_animation(obj, 0x15);
            break;
        case 3:
        case 4:
        case 5:
            set_animation(obj, 8);
            break;
        }
        obj->base.unk6 = 4;
        obj->ext.shot_14.unk8A = obj->ext.shot_14.unk88;
    } else if (--obj->ext.shot_14.unk88 == -1) {
        switch (obj->base.unk2) {
        case 0:
        case 1:
        case 2:
            set_animation(obj, 0x15);
            break;
        case 3:
        case 4:
        case 5:
            set_animation(obj, 8);
            break;
        }
        obj->base.unk6++;
    }
    obj->ext.shot_14.unk8C = 0;
    obj->ext.shot_14.unk8E = (*(u8*)&obj->unk45);
}

s32 func_800F2258_ovl05(ShotObj* e) {
    s32 ret;

    if (e->unk45 == 1) {
        if (e->ext.shot_14.unk90 != 0) {
            e->ext.shot_14.unk91 = 1;
            e->base.unk5 = 2;
            e->base.unk6 = 0;
            e->ext.shot_14.unk8A = (u16)e->ext.shot_14.unk88;
        } else if (--e->ext.shot_14.unk92 == 0) {
            e->ext.shot_14.unk91 = 1;
            e->base.unk5 = 2;
            e->base.unk6 = 0;
        } else {
            switch (e->base.unk2) {
            case 0:
            case 1:
            case 2:
                set_animation(e, 0x13);
                break;
            case 3:
            case 4:
            case 5:
                set_animation(e, 6);
                break;
            }
            ret = play_sound(2, 0x18, e);
            e->base.unk6 = 1;
            return ret;
        }
    } else {
        ((u8*)e)[0x8C] = 0;
        ((u8*)e)[0x8E] = e->unk45;
    }
}

void func_800F2340_ovl05(ShotObj* a0) {
    s8 s;
    u8 u;

    s = a0->unk45;
    u = (*(u8*)&a0->unk45);
    if (s == 1) {
        a0->ext.shot_14.unk91 = s;
        a0->base.unk5 = 2;
        a0->base.unk6 = 0;
        return;
    }
    a0->ext.shot_14.unk8C = 0;
    a0->ext.shot_14.unk8E = u;
}

#define D_800EEC60_ovl00 func_800F2370_ovl05
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

extern s32 func_8002B5B4(s32);

void func_800F2378_ovl05(ShotObj* p) {
    s32 idx;
    s8 mode;
    u8* b;

    p->base.active = 0x41;
    idx = func_8002B5B4(0x25) & 0xFF;
    p->unk40 = D_80098118[idx] >> 7;
    p->unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[idx];
    p->unk42 = ((idx * 4 + 0x18) % 16) | (((idx + 6) / 4 + 0x1E0) << 6);
    p->unk14 = g_Player.bg_offset;
    mode = p->base.unk2;
    p->unk16 = 0x30;
    if (mode == 0) {
        p->unk75 = 1;
        p->unk15 = 0;
        p->unk68 = &D_800F5688_ovl05;
        p->unk54.p = &D_800F568C_ovl05;
        p->unk58 = D_800750C0;
        p->unk5C = 0x20;
        p->unk47 = 0;
        p->unk30 = &D_800F56B8_ovl05;
        p->unk42 = 0x78CC;
        p->base.unk5 = 0;
    } else if (mode == 1) {
        D_800F5964_ovl05[0] = 0;
        p->unk54.p = &D_800F5690_ovl05;
        p->unk58 = &D_800769C0;
        p->unk30 = &D_800F56D0_ovl05;
        b = background_objects.u;
        p->ext.shot_14.unk7C = *(u16*)(b + 0x26);
        p->ext.shot_14.unk7E = *(u16*)(b + 0x24);
        p->base.unk5 = mode;
    } else {
        p->unk30 = &D_800F57DC_ovl05.b;
        p->unk16 = 0;
        p->base.active |= 0x10;
        if (mode == 2) {
            set_animation(p, 0);
        } else if (mode == 3) {
            set_animation(p, 1);
        } else if (mode == 4) {
            set_animation(p, 2);
        } else if (mode == 5) {
            set_animation(p, 3);
        } else if (mode == 6) {
            set_animation(p, 4);
        }
        p->base.unk5 = 2;
    }
    p->base.unk4++;
    if (g_checkpoint == 2) {
        D_800E92F8 = 1;
    }
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F25BC_ovl05(ShotObj* a0) {
    u8* p;
    u8* q;

    func_80031DD0(a0);
    if ((*(s8*)&a0->base.unk6) == 0) {
        p = background_objects.u;
        if (*(s16*)(p + 0xA) < a0->base.x_pos.i.hi - 0x130) {
            return;
        }
        *(s16*)(p + 0xA) = a0->base.x_pos.i.hi - 0x130;
        *(s16*)(p + 0x26) = a0->base.x_pos.i.hi - 0x130;
        *(s16*)(p + 0x24) = a0->base.x_pos.i.hi - 0x130;
        a0->base.unk6++;
        return;
    }
    if (D_800F5964_ovl05[0] != 0) {
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004FD90(a0, 1, 0, 0x7F);
        func_8004D4F4(9, D_800F56E4_ovl05, a0);
        a0->base.y_pos.i.hi -= 100;
        func_8004D4F4(9, D_800F56E4_ovl05, a0);
        a0->base.y_pos.i.hi -= 200;
        func_8004D4F4(9, D_800F56E4_ovl05, a0);
        q = background_objects.u;
        *(s16*)(q + 0x26) = a0->ext.shot_14.unk7C;
        *(s16*)(q + 0x24) = a0->ext.shot_14.unk7E;
        func_8002D720(a0);
    }
}

extern s32 func_8002B5B4(s32);

void func_800F2798_ovl05(ShotObj* a0) {
    s8 st;
    u8 r;
    u8* g;
    u8* h;
    u8* k;

    st = a0->base.unk2;
    if (st >= 0) {
        if (st < 3) {
            a0->base.unk5 = 0;
        } else if (st < 5) {
            r = func_8002B5B4(0x25);
            a0->unk40 = D_80098118[r] >> 7;
            a0->unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[r];
            a0->unk42 = ((r * 4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
            a0->unk14 = g_Player.bg_offset;
            a0->unk16 = 0;
            a0->unk30 = D_800F57DC_ovl05.u;
            a0->base.x_pos.u.hi = *(u16*)(((u8*)a0->unk50) + 0xA);
            if (random_byte() & 4) {
                g = background_objects.u;
                a0->base.y_pos.u.hi =
                    *(u16*)(g + 0xE) - ((random_byte() & 0x3F) - 0x78);
            } else {
                h = background_objects.u;
                a0->base.y_pos.u.hi =
                    *(u16*)(h + 0xE) + ((random_byte() & 0x3F) + 0x78);
            }
            a0->unk2C = 0x5000;
            a0->unk28 = 0;
            if (a0->base.unk2 == 3) {
                a0->unk20 = D_800F581C_ovl05[random_byte() & 3];
            } else {
                a0->unk20 = D_800F581C_ovl05[random_byte() & 7];
            }
            a0->unk24 = D_800F583C_ovl05[random_byte() & 7];
            a0->unk15 = 0;
            set_animation(a0, (random_byte() & 3) + 5);
            a0->base.unk5 = 1;
            k = background_objects.u;
            if (*(s16*)(k + 0xE) < 0xA60) {
                a0->base.unk4++;
            }
        }
    }
    a0->base.unk4++;
}

extern s32 get_layout_tile(s32 a, s32 x, s32 y);

s32 func_800F29B4_ovl05(s16 x, s16 y) {
    u8* g = g_playthrough_state.u;
    PlayerObj* p;
    s32 page;
    s32 cx;
    s32 cy;
    u8 v;

    if (((s8*)g)[0xF] != 0) {
        return 0;
    }
    if (x < D_800F5960_ovl05) {
        return 0;
    }
    if (D_800F5962_ovl05 < x) {
        return 0;
    }
    if (y < 0xA44) {
        return 0;
    }
    if (y >= 0xC40) {
        return 0;
    }
    p = &g_Player;
    page = get_layout_tile((s8)p->bg_offset, x >> 8, y >> 8);
    cx = (x & 0xF0) / 16;
    cy = (y & 0xF0) / 16;
    if (((u16(*)[16][16])D_1F800008)[page][cy][cx] & 0x8000) {
        return 0;
    }
    v = p->hp.u;
    p->hp.s = -0x80;
    *(s32*)(g + 0xB8) += v & 0x7F;
    return 1;
}

extern s32 func_800F29B4_ovl05(s16 x, s16 y);

void func_800F2AE8_ovl05(void) {
    PlayerObj* base = &g_Player;
    u8* box = (u8*)base->terrain_box;
    s16 x;
    s16 y;

    if (box != 0) {
        ((s32(*)())func_8002FB58)(base);
        base->previous_x.val = base->x_pos.val;
        base->previous_y.val = base->y_pos.val;
        x = base->x_pos.i.hi + ((s8*)box)[0];
        y = base->y_pos.i.hi + ((s8*)box)[1];
        if (func_800F29B4_ovl05(x - box[2] + 1, y - box[3] + 1) == 0 &&
            func_800F29B4_ovl05(box[2] + x - 1, y - box[3] + 1) == 0 &&
            func_800F29B4_ovl05(x - box[2] + 1, box[3] + y - 1) == 0) {
            func_800F29B4_ovl05(box[2] + x - 1, box[3] + y - 1);
        }
    }
}

extern s32 get_layout_tile(s32 a, s32 x, s32 y);

static inline s32 func_800F2C44_ovl05_hit(ShotObj* o, s16 x, s16 y) {
    s32 page;
    s32 cx;
    s32 cy;

    if (x >= D_800F5960_ovl05 && D_800F5962_ovl05 >= x && y >= 0xA44 &&
        y < 0xC40) {
        page = get_layout_tile((s8)g_Player.bg_offset, x >> 8, y >> 8);
        cx = (x & 0xF0) / 16;
        cy = (y & 0xF0) / 16;
        if (!(((u16(*)[16][16])D_1F800008)[page][cy][cx] & 0x8000)) {
            o->base.unk4 = 4;
            return 1;
        }
    }
    return 0;
}

void func_800F2C44_ovl05(ShotObj* o) {
    u8* p;
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;

    p = o->unk50;
    if (p == 0) {
        return;
    }
    if (o->unk15 != 0) {
        x0 = o->base.x_pos.i.hi - ((s8*)p)[0];
        x1 = x0 - p[2] - 1;
    } else {
        x0 = o->base.x_pos.i.hi + ((s8*)p)[0];
        x1 = p[2] + x0 + 1;
    }
    p = o->unk50;
    y0 = o->base.y_pos.i.hi + ((s8*)p)[1];
    y1 = p[3] + y0 + 1;
    if (func_800F2C44_ovl05_hit(o, x0, y0)) {
        return;
    }
    if (func_800F2C44_ovl05_hit(o, x1, y0)) {
        return;
    }
    if (func_800F2C44_ovl05_hit(o, x0, y1)) {
        return;
    }
    func_800F2C44_ovl05_hit(o, x1, y1);
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_800F2AE8_ovl05(void);
extern void func_800F2C44_ovl05(ShotObj*);
extern void func_80012BF4(s32);

void func_800F302C_ovl05(ShotObj* o) {
    u8* p;
    Class4Obj* q;
    u8* d;
    u8* e;
    u8* g;
    s32 i;
    s32 n;
    s16 dx;

    o->ext.shot_14.unk7C += 1;
    o->base.x_pos.i.hi += 0x10;
    d = background_objects.u;
    ((s16*)d)[0x2F] = D_800F595C_ovl05 - o->base.x_pos.i.hi;
    ((s16*)d)[0x31] = D_800F595E_ovl05 - o->base.y_pos.i.hi;
    D_800F5960_ovl05 = ((s16*)d)[5] - 0x40;
    D_800F5962_ovl05 = o->base.x_pos.i.hi + 0xF;
    func_800F2AE8_ovl05();
    p = D_80092090;
    for (i = 0; i < 48; i++) {
        if (((s8*)p)[0] != 0 && ((s8*)p)[1] == 0x18 && ((s8*)p)[4] == 1) {
            func_800F2C44_ovl05(p);
        }
        p += 0x9C;
    }
    p = g_projectiles.u;
    for (i = 0; i < 32; i++) {
        if (((s8*)p)[0] != 0 && ((s8*)p)[1] == 9 && ((s8*)p)[4] == 1) {
            func_800F2C44_ovl05(p);
        }
        p += 0x9C;
    }
    *(u8*)(D_800F5964_ovl05 + 1) = 1;
    e = background_objects.u;
    if (o->base.x_pos.i.hi >= *(s16*)(e + 0xA) + 0x140) {
        e[0xA1] = 2;
        e[0xA2] = 5;
        ((s8*)e)[0xA6] = -1;
        e[0x98] = 1;
        e[0xA0] = 1;
        *(s16*)(e + 0x5E) += *(s16*)(e + 0xA);
        o->base.unk6++;
        for (n = o->ext.shot_14.unk80; n < 3; n++) {
            g = background_objects.u;
            dx = D_800F5894_ovl05[n] - *(u16*)(g + 0xA);
            if ((u16)dx < 0x141) {
                q = func_8002D27C();
                if (q != 0) {
                    q->ext.class4_ovl05_2.unk50 = o;
                    q->base.active = 0x41;
                    q->base.id = 0x14;
                    q->base.unk2 = o->ext.shot_14.unk80;
                    o->ext.shot_14.unk80++;
                    D_800F5964_ovl05[0] = 1;
                }
            }
        }
    } else {
        o->ext.shot_14.unk81++;
        if (o->ext.shot_14.unk81 >= 8) {
            o->ext.shot_14.unk81 = 0;
        }
        if (!(o->ext.shot_14.unk81 & 1)) {
            func_80028B18(1, 0x600, 0x900,
                          D_800F589C_ovl05 + (o->ext.shot_14.unk81 >> 1) * 8);
        }
    }
    if (D_8009A420_as_s32 % 60 == 0) {
        play_sound(2, 0x19, o);
    }
    func_80012BF4(2);
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_800F2AE8_ovl05(void);
extern void func_800F2C44_ovl05(ShotObj*);
extern void func_80012BF4(s32);
extern void func_80012BD8(void);

void func_800F3338_ovl05(ShotObj* o) {
    u8* p;
    u8* d;
    u8* e;
    s32 i;

    o->ext.shot_14.unk7C += 1;
    d = background_objects.u;
    ((s16*)d)[0x2F] -= 0x10;
    func_80012BF4(2);
    D_800F5960_ovl05 = ((s16*)d)[5] - 0x40;
    D_800F5962_ovl05 = D_800F5960_ovl05 + 0x27F;
    func_800F2AE8_ovl05();
    p = D_80092090;
    for (i = 0; i < 48; i++) {
        if (((s8*)p)[0] != 0 && ((s8*)p)[1] == 0x18 && ((s8*)p)[4] == 1) {
            func_800F2C44_ovl05(p);
        }
        p += 0x9C;
    }
    p = g_projectiles.u;
    for (i = 0; i < 32; i++) {
        if (((s8*)p)[0] != 0 && ((s8*)p)[1] == 9 && ((s8*)p)[4] == 1) {
            func_800F2C44_ovl05(p);
        }
        p += 0x9C;
    }
    if (o->ext.shot_14.unk7C >= 0xD2) {
        func_80012BD8();
        e = background_objects.u;
        e[0xA0] = 1;
        e[0xA1] = 0;
        *(s16*)(e + 0x5E) = (*(s16*)(e + 0x5E) & 0x7F) | 0x380;
        e[0xA2] = D_800D1DBC - 1;
        o->ext.shot_14.unk7C = 0;
        o->base.unk6++;
        o->ext.shot_14.unk7E = *(s16*)(e + 0x5E) - 0xB0;
        o->ext.shot_14.unk7E /= 16;
        o->ext.shot_14.unk81 = 0;
    }
    if (D_8009A420_as_s32 % 60 == 0) {
        play_sound(2, 0x19, o);
    }
}
#undef D_8009A420_as_s32

extern s32 func_8002B5B4(s32);
extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800F354C_ovl05(ShotObj* arg0) {
    s16 id;
    u8* g;
    u8 t;

    id = ((func_8002B5B4(0x25) << 16) >> 14) + 0x1A;
    *(u16*)&arg0->ext.shot_14.unk7C += 1;
    g = background_objects.u;
    *(s16*)(g + 0x5E) -= 0x10;
    if (*(s16*)(g + 0x5E) + 0x140 < 0x1F0) {
        g[0xA6] = 0;
        g[0x57] = 0;
        arg0->ext.shot_14.unk7C = 0;
        arg0->base.unk5 = 0;
        arg0->base.unk6 = 0;
        load_palette(0x61, D_800F5648_ovl05, 1);
        load_palette(id, D_800F5668_ovl05, 1);
        D_800F5964_ovl05[1] = 0;
    } else {
        func_8002C3CC(D_800F591C_ovl05, D_800F5648_ovl05, 0x10,
                      arg0->ext.shot_14.unk7C, arg0->ext.shot_14.unk7E);
        load_palette(0x61, D_800F591C_ovl05, 1);
        func_8002C3CC(D_800F593C_ovl05, D_800F5668_ovl05, 0x10,
                      arg0->ext.shot_14.unk7C, arg0->ext.shot_14.unk7E);
        load_palette(id, D_800F593C_ovl05, 1);
    }
    arg0->ext.shot_14.unk81++;
    if (arg0->ext.shot_14.unk81 >= 8) {
        arg0->ext.shot_14.unk81 = 0;
    }
    t = arg0->ext.shot_14.unk81;
    if (!(t & 1)) {
        func_80028B18(1, 0x1F0, 0x900, D_800F58BC_ovl05 + (t >> 1) * 8);
        background_objects.u[0xA0] = 1;
    }
}
