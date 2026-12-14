#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl07.h"
#include "mmx5/object.h"

void func_800F1A2C_ovl07(Class6Obj* arg0) {
    u8* p;
    u16 tmp;

    if (g_checkpoint > 0) {
        func_8002D720(arg0);
    } else {
        p = background_objects.u;
        arg0->ext.class6_13.unk18 = *(u16*)(p + 0x2A);
        arg0->ext.class6_13.unk1A = *(u16*)(p + 0x28);
        *(u16*)(p + 0x26) = D_80100E94_ovl07[arg0->base.unk2][0];
        tmp = D_80100E94_ovl07[arg0->base.unk2][0];
        p[0x47] = 6;
        *(u16*)(p + 0x30) = 0;
        *(u16*)(p + 0x32) = 0x140;
        p[0x51] = 0;
        *(u16*)(p + 0x24) = tmp;
        arg0->base.unk4++;
    }
}

void autoscroll_segment_wait_ovl07(Class6Obj* arg0) {
    if (g_camera_x >= (s16)D_80100E94_ovl07[arg0->base.unk2][0]) {
        arg0->base.unk4++;
    }
}

void func_800F1B24_ovl07(Class6Obj* arg0) {
    u8* p;

    p = background_objects.u;
    *(u16*)(p + 0x24) = D_80100E94_ovl07[arg0->base.unk2][1];
    *(u16*)(p + 0x2A) = arg0->ext.class6_13.unk18;
    *(u16*)(p + 0x28) = arg0->ext.class6_13.unk1A;
    p[0x51] = 1;
    *(u16*)(p + 0x30) = 0xA0;
    *(u16*)(p + 0x32) = 0xA0;
    p[0x47] = 2;
    p[0x48] = 8;
    func_8002D720(arg0);
}

extern s32 func_8002B5B4(s32);
extern u8* func_8002D210();

static inline void func_800F1B98_ovl07_slot(Class5Obj* obj, s32 off) {
    s32 a;
    s32 b;

    a = func_8002B5B4(0x87);
    b = func_8002B5B4(0x87);
    obj->unk42 = ((a * 4 + off) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
}

void func_800F1B98_ovl07(Class5Obj* obj) {
    s32 r;
    u8* p;
    s32 hi;

    obj->base.active = 0x41;
    obj->base.unk4++;
    obj->unk14 = g_Player.bg_offset;
    r = func_8002B5B4(0x87);
    obj->unk40 = D_80098118[r] >> 7;
    r = func_8002B5B4(0x87);
    obj->unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[r];
    func_800F1B98_ovl07_slot(obj, 0x18);
    obj->unk16 = 6;
    obj->unk47 = 0x11;
    obj->unk5C = 0;
    obj->unk61 = 0;
    obj->unk30 = D_80100F60_ovl07;
    obj->unk76 = 0;
    hi = (*(u8*)&obj->base.unk2) >> 4;
    if (hi != 0) {
        obj->unk54.p = D_8010101C_ovl07;
        obj->unk58 = D_80074EE0;
        obj->unk60 = 4;
        obj->unk65 = 0;
        obj->unk50 = (u8*)obj + 0x8C;
        obj->base.unk5 = 6;
        obj->base.unk6 = 0;
        obj->ext.class5_ovl07_7.unk86 = 0;
        obj->ext.class5_ovl07_7.unk87 = 0;
        switch (hi) {
        case 1:
            obj->base.x_pos.u.hi = 0x1E78;
            obj->base.y_pos.u.hi = 0x250;
            break;
        case 2:
            obj->base.x_pos.u.hi = 0x1BC8;
            obj->base.y_pos.u.hi = 0x240;
            break;
        case 3:
            obj->base.x_pos.u.hi = 0x1978;
            obj->base.y_pos.u.hi = 0x288;
            break;
        case 4:
            obj->base.x_pos.u.hi = 0x19B8;
            obj->base.y_pos.u.hi = 0x220;
            func_800F1B98_ovl07_slot(obj, 0x19);
            break;
        case 5:
            obj->base.x_pos.u.hi = 0x19C8;
            obj->base.y_pos.u.hi = 0x480;
            obj->ext.class5_ovl07_7.unk86 = 1;
            break;
        case 6:
            obj->base.x_pos.u.hi = 0x19A8;
            obj->base.y_pos.u.hi = 0x410;
            func_800F1B98_ovl07_slot(obj, 0x19);
            obj->ext.class5_ovl07_7.unk86 = 1;
            break;
        case 7:
            obj->base.x_pos.u.hi = 0x1C28;
            obj->base.y_pos.u.hi = 0x548;
            obj->ext.class5_ovl07_7.unk86 = 1;
            break;
        case 8:
            obj->base.x_pos.u.hi = 0x1BF8;
            obj->base.y_pos.u.hi = 0x4F0;
            func_800F1B98_ovl07_slot(obj, 0x19);
            break;
        case 9:
            obj->base.x_pos.u.hi = 0x1E30;
            obj->base.y_pos.u.hi = 0x510;
            obj->ext.class5_ovl07_7.unk87 = 1;
            break;
        case 10:
            obj->base.x_pos.u.hi = 0x2008;
            obj->base.y_pos.u.hi = 0x560;
            obj->ext.class5_ovl07_7.unk86 = 1;
            break;
        case 11:
            obj->base.x_pos.u.hi = 0x1F90;
            obj->base.y_pos.u.hi = 0x510;
            func_800F1B98_ovl07_slot(obj, 0x19);
            break;
        case 12:
            obj->base.x_pos.u.hi = 0x1FC8;
            obj->base.y_pos.u.hi = 0x410;
            obj->ext.class5_ovl07_7.unk87 = 1;
            break;
        }
        obj->ext.class5_ovl07_7.unk83 = 0;
        obj->ext.class5_ovl07_7.unk84 = 0;
        obj->ext.class5_ovl07_7.unk88 = 0;
        obj->ext.class5_ovl07_7.unkA0 = 0;
        obj->ext.class5_ovl07_7.unk82 = 0;
        obj->ext.class5_ovl07_7.unk85 = 0;
        obj->ext.class5_ovl07_7.unk7C = obj->base.x_pos.u.hi;
        obj->ext.class5_ovl07_7.unk7E = obj->base.y_pos.u.hi;
        p = func_8002D210();
        if (p != 0) {
            p[0x60] = 6;
            p[0] = 0x41;
            p[1] = 5;
            p[2] = (*(u8*)&obj->base.unk2) >> 4;
            *(u8**)(p + 0x7C) = obj;
        }
        if ((*(u8*)&obj->base.unk2) & 0xF) {
            obj->base.unk2 = 1;
        } else {
            obj->base.unk2 = 0;
        }
        if (obj->base.unk2 != 0) {
            obj->unk20 = 0;
            obj->unk24 = 0x4000;
            obj->ext.class5_ovl07_7.unk81 = 3;
            set_animation(obj, 3);
            return;
        }
        if (obj->ext.class5_ovl07_7.unk86 != 0) {
            obj->unk15 = 0x40;
            obj->unk20 = 0x4000;
        } else {
            obj->unk15 = 0;
            obj->unk20 = -0x4000;
        }
        obj->unk24 = 0;
        obj->ext.class5_ovl07_7.unk81 = 4;
        set_animation(obj, 8);
        return;
    }
    obj->unk16 = 7;
    switch ((*(u8*)&obj->base.unk2) & 0xF) {
    case 1:
        obj->base.x_pos.u.hi = 0x1E10;
        obj->base.y_pos.u.hi = 0x280;
        obj->unk66 = 1;
        break;
    case 2:
        obj->base.x_pos.u.hi = 0x1B90;
        obj->base.y_pos.u.hi = 0x280;
        obj->unk66 = 1;
        break;
    case 3:
        obj->base.x_pos.u.hi = 0x1940;
        obj->base.y_pos.u.hi = 0x2A0;
        (*(s8*)&obj->unk66) = -2;
        break;
    case 4:
        obj->base.x_pos.u.hi = 0x1940;
        obj->base.y_pos.u.hi = 0x2C0;
        (*(s8*)&obj->unk66) = -1;
        func_800F1B98_ovl07_slot(obj, 0x19);
        break;
    case 5:
        obj->base.x_pos.u.hi = 0x1A10;
        obj->base.y_pos.u.hi = 0x3E0;
        obj->unk66 = 2;
        break;
    case 6:
        obj->base.x_pos.u.hi = 0x1A30;
        obj->base.y_pos.u.hi = 0x3E0;
        obj->unk66 = 3;
        func_800F1B98_ovl07_slot(obj, 0x19);
        break;
    case 7:
        obj->base.x_pos.u.hi = 0x1CB0;
        obj->base.y_pos.u.hi = 0x4F0;
        obj->unk66 = 3;
        break;
    case 8:
        obj->base.x_pos.u.hi = 0x1C90;
        obj->base.y_pos.u.hi = 0x4F0;
        obj->unk66 = 2;
        func_800F1B98_ovl07_slot(obj, 0x19);
        break;
    case 9:
        obj->base.x_pos.u.hi = 0x1E60;
        obj->base.y_pos.u.hi = 0x4C0;
        (*(s8*)&obj->unk66) = -1;
        break;
    case 10:
        obj->base.x_pos.u.hi = 0x2020;
        obj->base.y_pos.u.hi = 0x530;
        (*(s8*)&obj->unk66) = -3;
        break;
    case 11:
        obj->base.x_pos.u.hi = 0x2020;
        obj->base.y_pos.u.hi = 0x510;
        (*(s8*)&obj->unk66) = -1;
        func_800F1B98_ovl07_slot(obj, 0x19);
        break;
    case 12:
        obj->base.x_pos.u.hi = 0x1FF0;
        obj->base.y_pos.u.hi = 0x460;
        obj->unk66 = 1;
        break;
    }
    obj->base.unk5 = 5;
    obj->base.unk6 = 0;
    obj->unk75 = 1;
    obj->unk76 = 0;
    obj->ext.class5_ovl07_7.unkA2 = 1;
}

void func_800F2138_ovl07(Class5Obj* o) {
    s8 st;

    st = (*(s8*)&o->base.unk5);
    if (st == 5) {
        func_80031DD0(o);
        damage_player(o);
    } else {
        if (st != 4 || (*(s8*)&o->base.unk6) >= 3) {
            if (o->base.unk2 != 0) {
                o->ext.class5_ovl07_8.unk8C = -4;
                o->ext.class5_ovl07_8.unk8E = 8;
                o->ext.class5_ovl07_8.unk8D =
                    ((o->ext.class5_ovl07_8.unk7E - o->base.y_pos.i.hi) >= 0
                         ? ((*(u8*)&o->ext.class5_ovl07_8.unk7E) -
                            o->base.y_pos.bytes[2])
                         : (o->base.y_pos.bytes[2] -
                            (*(u8*)&o->ext.class5_ovl07_8.unk7E))) -
                    0x43;
                o->ext.class5_ovl07_8.unk8F =
                    0x4A -
                    ((o->ext.class5_ovl07_8.unk7E - o->base.y_pos.i.hi) >= 0
                         ? ((*(u8*)&o->ext.class5_ovl07_8.unk7E) -
                            o->base.y_pos.bytes[2])
                         : (o->base.y_pos.bytes[2] -
                            (*(u8*)&o->ext.class5_ovl07_8.unk7E)));
            } else {
                (*(s8*)&o->ext.class5_ovl07_8.unk8D) = -4;
                o->ext.class5_ovl07_8.unk8F = 8;
                o->ext.class5_ovl07_8.unk8C =
                    ((o->ext.class5_ovl07_8.unk7C - o->base.x_pos.i.hi) >= 0
                         ? ((*(u8*)&o->ext.class5_ovl07_8.unk7C) -
                            o->base.x_pos.bytes[2])
                         : (o->base.x_pos.bytes[2] -
                            (*(u8*)&o->ext.class5_ovl07_8.unk7C))) -
                    0x54;
                o->ext.class5_ovl07_8.unk8E =
                    0x58 -
                    ((o->ext.class5_ovl07_8.unk7C - o->base.x_pos.i.hi) >= 0
                         ? ((*(u8*)&o->ext.class5_ovl07_8.unk7C) -
                            o->base.x_pos.bytes[2])
                         : (o->base.x_pos.bytes[2] -
                            (*(u8*)&o->ext.class5_ovl07_8.unk7C)));
            }
            damage_player(o);
        }
        o->ext.class5_ovl07_8.unk85 = 0;
        o->ext.class5_ovl07_8.unk85 = func_80031DD0(o);
        if (o->base.x_pos.i.hi == 0x19B8 && g_checkpoint == 2) {
            o->ext.class5_ovl07_8.unk88 = 0;
        }
    }
    ((void (*)(u8*))D_80101044_ovl07[(*(s8*)&o->base.unk5)])(o);
    func_8002D9EC(o, 0x80, 0x80);
}

void func_800F2320_ovl07(u8* obj) {
    s32 d;

    if (*(s8*)(obj + 0x2) != 0) {
        if (*(s16*)(obj + 0x7E) - *(s16*)(obj + 0xE) >= 0) {
            d = obj[0x7E] - obj[0xE];
        } else {
            d = obj[0xE] - obj[0x7E];
        }
        obj[0x82] = d;
        switch (obj[0x82]) {
        case 0x0:
            set_animation(obj, 3);
            break;
        case 0x10:
            set_animation(obj, 2);
            break;
        case 0x20:
            set_animation(obj, 1);
            break;
        }
        *(s16*)(obj + 0xC) = 0;
    } else {
        if (*(s16*)(obj + 0x7C) - *(s16*)(obj + 0xA) >= 0) {
            d = obj[0x7C] - obj[0xA];
        } else {
            d = obj[0xA] - obj[0x7C];
        }
        obj[0x82] = d;
        switch (obj[0x82]) {
        case 0x0:
            set_animation(obj, 8);
            break;
        case 0x10:
            set_animation(obj, 7);
            break;
        case 0x20:
            set_animation(obj, 6);
            break;
        case 0x30:
            set_animation(obj, 5);
            break;
        }
        *(s16*)(obj + 0x8) = 0;
    }
    obj[0x6]++;
}

void func_800F24C4_ovl07(u8* obj) {
    s32 d;
    u16 t;

    if (obj[0x83] != 0) {
        move_object(obj);
        if (*(s8*)(obj + 2) != 0) {
            if (*(s16*)(obj + 0x7E) - *(s16*)(obj + 0xE) >= 0) {
                d = obj[0x7E] - obj[0xE];
            } else {
                d = obj[0xE] - obj[0x7E];
            }
            obj[0x82] = d;
            obj[0x47] = D_80100FE0_ovl07[obj[0x82]];
        } else {
            if (*(s16*)(obj + 0x7C) - *(s16*)(obj + 0xA) >= 0) {
                d = obj[0x7C] - obj[0xA];
            } else {
                d = obj[0xA] - obj[0x7C];
            }
            obj[0x82] = d;
            obj[0x47] = D_80100F9C_ovl07[obj[0x82]];
        }
        if ((obj[0x82] >> 4) >= obj[0x81]) {
            if (*(s8*)(obj + 2) != 0) {
                set_animation(obj, 0);
                *(s16*)(obj + 0xE) = *(u16*)(obj + 0x7E) - 0x30;
            } else {
                set_animation(obj, 4);
                if (obj[0x86] != 0) {
                    *(s16*)(obj + 0xA) = *(u16*)(obj + 0x7C) + 0x40;
                } else {
                    *(s16*)(obj + 0xA) = *(u16*)(obj + 0x7C) - 0x40;
                }
            }
            t = D_80101030_ovl07.t.f4[g_Player.character];
            obj[5] = 4;
            obj[6] = 0;
            *(u16*)(obj + 0x88) = t;
        }
        obj[0x83]--;
        return;
    }
    obj[5] = 6;
    obj[6] = 0;
}

void func_800F2670_ovl07(u8* obj) {
    s32 d;

    if (obj[0x85] != 0) {
        *(s16*)(obj + 0x88) = 0x1E;
        obj[0x83] = obj[0x84];
        obj[6]++;
        return;
    }
    if (obj[0x82] != 0) {
        obj[0x84] = (obj[0x84] + 1) & 0x3F;
        move_object(obj);
        if (*(s8*)(obj + 2) != 0) {
            if (*(s16*)(obj + 0x7E) - *(s16*)(obj + 0xE) >= 0) {
                d = obj[0x7E] - obj[0xE];
            } else {
                d = obj[0xE] - obj[0x7E];
            }
            obj[0x82] = d;
            obj[0x47] = D_80100FE0_ovl07[obj[0x82]];
        } else {
            if (*(s16*)(obj + 0x7C) - *(s16*)(obj + 0xA) >= 0) {
                d = obj[0x7C] - obj[0xA];
            } else {
                d = obj[0xA] - obj[0x7C];
            }
            obj[0x82] = d;
            obj[0x47] = D_80100F9C_ovl07[obj[0x82]];
        }
        return;
    }
    obj[5] = 6;
    obj[6] = 0;
    if (*(s8*)(obj + 2) != 0) {
        set_animation(obj, 3);
    } else {
        set_animation(obj, 8);
    }
}

void func_800F27CC_ovl07(u8* obj) {
    s32 d;

    if (obj[0x82] != 0) {
        move_object(obj);
        if (*(s8*)(obj + 2) != 0) {
            if (*(s16*)(obj + 0x7E) - *(s16*)(obj + 0xE) >= 0) {
                d = obj[0x7E] - obj[0xE];
            } else {
                d = obj[0xE] - obj[0x7E];
            }
            obj[0x82] = d;
            obj[0x47] = D_80100FE0_ovl07[obj[0x82]];
        } else {
            if (*(s16*)(obj + 0x7C) - *(s16*)(obj + 0xA) >= 0) {
                d = obj[0x7C] - obj[0xA];
            } else {
                d = obj[0xA] - obj[0x7C];
            }
            obj[0x82] = d;
            obj[0x47] = D_80100F9C_ovl07[obj[0x82]];
        }
        return;
    }
    if (*(s8*)(obj + 2) != 0) {
        set_animation(obj, 3);
        *(s16*)(obj + 0xE) = *(s16*)(obj + 0x7E);
    } else {
        set_animation(obj, 8);
        *(s16*)(obj + 0xA) = *(s16*)(obj + 0x7C);
    }
    obj[5] = 6;
    obj[6] = 0;
}
