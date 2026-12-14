#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/dash.h"
#include "mmx5/collision.h"

static inline s32 func_80038008_turn(PlayerObj* o) {
    s32 r;
    s32 in;

    stop_sound(1, 5);
    player_clear_dash((u8*)o);
    r = 0;
    if (o->pad_held & 0xC) {
        if (o->pad_held & 4) {
            r = 1;
            o->unk24 = o->unk138;
        } else {
            r = 2;
            o->unk24 = -o->unk138;
        }
        move_object(o);
        in = func_800306E0((u8*)o) ^ 0x2E;
        o->y_pos.val = o->previous_y.val;
        if (in) {
            r = 0;
        } else {
            move_object(o);
        }
    }
    return r;
}

static inline s32 func_80038008_check(PlayerObj* o) {
    s32 m;

    o->unk85--;
    if (o->unk85 == 0) {
        return 1;
    }
    m = 4;
    if (o->unk24 < 0) {
        m = 8;
    }
    return (o->pad_held & m) == 0;
}

s32 func_80038008(u8* arg) {
    PlayerObj* o = (PlayerObj*)arg;
    s32 r;
    s32 in;

    if (func_80038008_check(o)) {
        r = func_80038008_turn(o);
    } else {
        r = 2;
        if (o->unk24 > 0) {
            r = 1;
        }
        move_object(o);
        in = func_800306E0((u8*)o) ^ 0x2E;
        o->y_pos.val = o->previous_y.val;
        if (in) {
            r = 0;
        } else {
            move_object(o);
        }
        if (r == 0) {
            r = func_80038008_turn(o);
        }
    }
    return r;
}
