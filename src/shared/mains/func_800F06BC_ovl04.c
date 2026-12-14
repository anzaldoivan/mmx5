#include "types.h"
#include "mmx5/ovl04.h"
#include "mmx5/object.h"
#include "addr.h"

extern s32 func_800F0FF4_ovl04(MainObj*, u8);

#define G D_1F80004C.bytes
void func_800F06BC_ovl04(MainObj* arg0) {
    s32 r;
    u8* p;
    s32 e;

    move_object(arg0);
    r = func_800F0FF4_ovl04(arg0, 1);
    switch (r) {
    case 2:
        arg0->base.unk5 = D_80101480_ovl04[G[0x80]][5];
        arg0->base.unk6 = 0;
        break;
    case 1:
        if (G[0x82] == 1) {
            arg0->unk67 = 1;
            arg0->x_accel = 0;
            arg0->x_speed = 0;
            arg0->y_speed = 0;
            arg0->gravity = 0x4200;
            arg0->base.unk5 = 6;
            arg0->base.unk6 = 0;
        } else {
            G[0x82] = 1;
            arg0->base.unk5 = D_80101480_ovl04[G[0x80]][1];
            arg0->base.unk6 = 0;
            p = (u8*)arg0->terrain_box;
            e = arg0->base.y_pos.u.hi;
            arg0->base.y_pos.u.hi =
                (-(p[3] + (arg0->base.y_pos.u.hi + (signed char)p[1])) & 0xF) +
                e;
        }
        return;
    }
    G[0x82] = 0;
}

extern s32 func_800F0FF4_ovl04(MainObj*, u8);

#define G D_1F80004C.bytes
void func_800F07E0_ovl04(MainObj* arg0) {
    s32 r;
    u8* p;
    s32 e;

    move_object(arg0);
    r = func_800F0FF4_ovl04(arg0, 3);
    switch (r) {
    case 2:
        arg0->base.unk5 = D_80101480_ovl04[G[0x80]][7];
        arg0->base.unk6 = 0;
        break;
    case 1:
        if (G[0x82] == 1) {
            arg0->unk67 = 1;
            arg0->x_accel = 0;
            arg0->x_speed = 0;
            arg0->y_speed = 0;
            arg0->gravity = 0x4200;
            arg0->base.unk5 = 6;
            arg0->base.unk6 = 0;
        } else {
            G[0x82] = 1;
            arg0->base.unk5 = D_80101480_ovl04[G[0x80]][3];
            arg0->base.unk6 = 0;
            p = (u8*)arg0->terrain_box;
            e = arg0->base.y_pos.u.hi;
            arg0->base.y_pos.u.hi =
                e - ((arg0->base.y_pos.u.hi + (signed char)p[1] - p[3]) & 0xF);
        }
        return;
    }
    G[0x82] = 0;
}

extern s32 func_800F0FF4_ovl04(MainObj*, u8);

#define G D_1F80004C.bytes
void func_800F0900_ovl04(MainObj* arg0) {
    s32 r;
    u8* p;
    s32 e;

    move_object(arg0);
    r = func_800F0FF4_ovl04(arg0, 2);
    switch (r) {
    case 2:
        arg0->base.unk5 = D_80101480_ovl04[G[0x80]][6];
        arg0->base.unk6 = 0;
        break;
    case 1:
        if (G[0x82] == 1) {
            arg0->unk67 = 1;
            arg0->x_accel = 0;
            arg0->x_speed = 0;
            arg0->y_speed = 0;
            arg0->gravity = 0x4200;
            arg0->base.unk5 = 6;
            arg0->base.unk6 = 0;
        } else {
            G[0x82] = 1;
            arg0->base.unk5 = D_80101480_ovl04[G[0x80]][2];
            arg0->base.unk6 = 0;
            p = (u8*)arg0->terrain_box;
            e = arg0->base.x_pos.u.hi;
            arg0->base.x_pos.u.hi =
                (-(p[2] + (arg0->base.x_pos.u.hi + (signed char)p[0])) & 0xF) +
                e;
        }
        return;
    }
    G[0x82] = 0;
}

extern s32 func_800F0FF4_ovl04(MainObj*, u8);

#define G D_1F80004C.bytes
void func_800F0A24_ovl04(MainObj* arg0) {
    s32 r;
    u8* p;
    s32 e;

    move_object(arg0);
    r = func_800F0FF4_ovl04(arg0, 0);
    switch (r) {
    case 2:
        arg0->base.unk5 = D_80101480_ovl04[G[0x80]][4];
        arg0->base.unk6 = 0;
        break;
    case 1:
        if (G[0x82] == 1) {
            arg0->unk67 = 1;
            arg0->x_accel = 0;
            arg0->x_speed = 0;
            arg0->y_speed = 0;
            arg0->gravity = 0x4200;
            arg0->base.unk5 = 6;
            arg0->base.unk6 = 0;
        } else {
            G[0x82] = 1;
            arg0->base.unk5 = D_80101480_ovl04[G[0x80]][0];
            arg0->base.unk6 = 0;
            p = (u8*)arg0->terrain_box;
            e = arg0->base.x_pos.u.hi;
            arg0->base.x_pos.u.hi =
                e - ((arg0->base.x_pos.u.hi + (signed char)p[0] - p[2]) & 0xF);
        }
        return;
    }
    G[0x82] = 0;
}
