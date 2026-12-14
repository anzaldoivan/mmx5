#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/graphics.h"

extern void func_8002F338(void);
extern void read_player_input(void);
extern void func_80022960(void);
extern void apply_slow_motion(void);
extern void func_80022084(void);
extern void update_layer_objects(void);
extern void func_80021F64(void);
extern void func_800221B0(void);
extern void func_800222D0(void);
extern void func_800224F8(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void func_8002AE50(void);
extern void update_class3_objects(void);
extern void update_dialogue(void);
extern void func_8002A440(void);
extern void func_8002A4E4(void);
extern void func_8002A554(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_80022EDC(void);
extern void update_trails(void);
extern void func_80022F90(void);
extern void func_80017348(u8* a0, s32 a1, s32 a2);

void run_stage_frame(void) {
    PlayerObj* p;

    func_8002F338();
    read_player_input();
    p = &g_Player;
    func_80022960();
    apply_slow_motion();
    func_80022084();
    update_layer_objects();
    func_80021F64();
    func_800221B0();
    func_800222D0();
    func_800224F8();
    update_main_objects();
    func_8002272C();
    func_8002AE50();
    update_class3_objects();
    update_dialogue();
    func_8002FB58(p);
    func_8002A440();
    func_8002A4E4();
    func_8002A554();
    func_8002C2C0();
    func_8002BD8C();
    func_80022EDC();
    update_trails();
    func_80022F90();
    func_80017348(p, 0x140, 0);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80020D18.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/object_update.c:func_80021D20, AGPL-3.0; proven shared with X6 by exact signature 95cf5435ad21 (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
void func_80023CC0(X4_Obj*);

void update_dialogue(void) {
    // !FAKE: the byte block is read as an X4_Obj here
    if (((X4_Obj*)D_80091C38)->y_pos.bytes[0] != 0) {
        func_80023CC0((X4_Obj*)D_80091C38);
    } else if (M2C_FIELD(D_80091C38, s16*, 0x10) != 0) {
        ((void (*)(u16, u8, u8))open_message_box)(
            M2C_FIELD(D_80091C38, s16*, 0x10) & ~0x8000, 0xFF, 0);
    }
}
#undef M2C_FIELD

extern void func_80022AA0(u8* p);

void func_80022EDC(void) {
    u8* p;

    if (g_dash_trail_off == 0) {
        p = D_800942A8.u;
        func_80022AA0(p);
        p += 0x50;
        func_80022AA0(p);
        p += 0x50;
        if (*(s8*)p != 0) {
            func_80022AA0(p);
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80020DC8.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/object_update.c:func_80021CC8, AGPL-3.0; proven shared with X6 by exact signature a99aed5959d6 (see THIRD_PARTY.md). */
#define COUNT(x) (sizeof(x) / sizeof(x[0]))
void func_80022C84(u8* arg0);

void update_trails(void) {
    u8(*var_s0)[0x60];

    for (var_s0 = D_8009A2F8.r; var_s0 < &D_8009A2F8.r[COUNT(D_8009A2F8.r)];
         var_s0++) {
        func_80022C84(*var_s0);
    }
}
#undef COUNT

void func_80022F90(void) {
    PlayerObj* src = &g_Player;
    u8* dst = D_80093E10;

    if (*(s8*)dst != 0) {
        *(s32*)(dst + 8) = src->x_pos.val;
        *(s32*)(dst + 0xC) = src->y_pos.val;
        if (src->unk14B != 0) {
            dst[3] = 1;
        } else {
            dst[3] = 0;
        }
        animate_object(dst);
    }
}

void trail_follow_update(WeaponObj* obj, TrailFollowUpdateArg* arg) {
    // !FAKE: 2-byte read of unk54
    if (*(s16*)&obj->unk54 != 0) {
        // !FAKE: 2-byte write of unk54
        (*(s16*)&obj->unk54)--;
    } else {
        // !FAKE: 2-byte write of unk54
        *(s16*)&obj->unk54 = 3;
        obj->base.x_pos.val = ((TrailFollowUpdateSrc*)obj->unk50)->unk18;
        obj->base.y_pos.val = ((TrailFollowUpdateSrc*)obj->unk50)->unk1C;
    }
    if (arg->unk8C < 0) {
        obj->base.unk5++;
    }
}

void trail_drain_update(WeaponObj* a0, u8* a1) {
    if (*(signed char*)(a1 + 0x8C) > 0) {
        a0->unk54.h[0] = 3;
        a0->unk54.h[1] = 8;
        *(s16*)&a0->unk58 = (5 - a0->base.unk2) * 2;
        a0->base.x_pos.val = *(s32*)(a1 + 0x8);
        a0->base.y_pos.val = *(s32*)(a1 + 0xC);
        a0->base.unk4 = 1;
        a0->base.unk5 = 0;
    } else if (a0->unk54.h[1] != 0) {
        (a0->unk54.h[1])--;
        if (a0->unk54.h[1] & 1) {
            u8* p = a0->unk50;
            a0->base.x_pos.val = *(s32*)(p + 0x18);
            a0->base.y_pos.val = *(s32*)(p + 0x1C);
        }
    } else {
        (a0->base.unk5)++;
    }
}

void trail_drain_end(WeaponObj* a0, u8* a1) {
    s32* p;

    if (*(signed char*)(a1 + 0x8C) > 0) {
        a0->unk54.h[0] = 3;
        a0->unk54.h[1] = 8;
        *(s16*)&a0->unk58 = (5 - a0->base.unk2) * 2;
        a0->base.x_pos.val = *(s32*)(a1 + 8);
        a0->base.y_pos.val = *(s32*)(a1 + 0xC);
        a0->base.unk4 = 1;
        a0->base.unk5 = 0;
        return;
    }
    if (*(s16*)&a0->unk58 != 0) {
        p = a0->unk50;
        a0->base.x_pos.val = p[6];
        a0->base.y_pos.val = p[7];
        *(s16*)&a0->unk58 -= 1;
    } else {
        a0->base.on_screen = 0;
        a0->base.unk4 = 0;
        if (a0->base.unk2 == 2) {
            a1[0x8C] = 0;
        }
    }
}

void func_800231B4(void) {
    s8* p;

    for (D_1F800064 = D_800994A0.s; D_1F800064 < D_800994A0.s + 0xC00;
         D_1F800064 += 0x60) {
        p = D_1F800064;
        if (p[0] != 0) {
            D_800712A8[p[1]](p);
        }
    }
}

void func_80023260(u8* obj, u8* other) {
    s8 side = ((s8*)obj)[2];
    s32 want = (side == 0) ? 2 : 1;

    if (((s8*)other)[0x9B] == want || ((s8*)other)[0x9C] == want) {
        obj[3] = 1;
        set_animation(obj, side + 8);
        obj[4]++;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80021208.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800232D4(void* arg0, PlayerObj* arg1) {
    if ((*(s8*)&arg1->unk9B == 0) && (*(s8*)&arg1->unk9C == 0)) {
        M2C_FIELD(arg0, s8*, 3) = 0;
        M2C_FIELD(arg0, s8*, 4) = 0;
        return;
    }
    animate_object();
}
