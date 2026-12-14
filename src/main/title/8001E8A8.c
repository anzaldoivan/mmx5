#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/title.h"

extern void func_80027288(void);
extern void func_80017D88(void);
extern void stop_sound(u8, u8);
extern void func_8002D004(void);
extern void func_8002CF20(void);
extern void read_dat_file(s32, s32);
extern void pump_file_loads(void);
extern void func_800234CC(void);
extern void select_file_load(void);
extern s32 load_stage(void);

void start_demo(u8* a0) {
    a0[0xD] = 1;
    D_8009A426 = 1;
    func_80027288();
    func_80017D88();
    stop_sound(0xFF, 0);
    func_8002C50C();
    func_8002D004();
    func_8002CF20();
    read_dat_file(D_80070ED0[*(s8*)(a0 + 0xC)], 0x801F6000);
    pump_file_loads();
    func_800234CC();
    select_file_load();
    load_stage();
    *(u16*)(a0 + 4) = 0x960;
    a0[1]++;
}

extern void start_fade_in(s32);
extern void func_80017668(void);
extern void func_80020950(void);
extern void func_80020A3C(void);
extern void func_80023500(void);
extern void func_80027238(void);
extern void func_800272B4(void);
extern void func_8002906C(void);
extern void func_8002A440(void);
extern void func_8002A4E4(void);
extern void func_8002A554(void);
extern void init_checkpoint_positions(void);
extern void reset_placements(void);
extern void init_placements(void);
extern void func_8002D004(void);
extern void spawn_player(void);

void func_8001E95C(u8* arg0) {
    u32 i;
    Class4Obj* p;

    func_8002C50C();
    func_8002D004();
    func_80017668();
    func_80023500();
    func_8002906C();
    init_checkpoint_positions();
    func_8002A440();
    func_8002A4E4();
    func_8002A554();
    spawn_player();
    reset_placements();
    init_placements();
    func_80027238();
    func_80020950();
    for (i = 2; i < 5; i++) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x12;
            p->base.unk2 = i;
        }
    }
    func_80020A3C();
    arg0[2] = 0;
    arg0[1]++;
    start_fade_in(8);
    func_800272B4();
}

extern void start_fade_out(s8 arg);
extern s32 func_80023728(void);
extern void run_demo_frame(void);
extern void func_800272B4(void);

void func_8001EA54(u8* arg0) {
    if (g_fade_dir == 0) {
        arg0[0xD] = 0;
    }
    if (--*(s16*)(arg0 + 4) == 0 || g_Player.unk0 == 0 || g_Player.unk4 == 3) {
        start_fade_out(8);
        func_80023728();
        arg0[1]++;
    } else {
        random_byte();
        run_demo_frame();
    }
    func_800272B4();
}

extern void func_80027288(void);
extern void func_80017D88(void);
extern void stop_sound(u8, u8);
extern void func_8002D004(void);
extern void func_8002CF20(void);
extern void func_800272B4(void);

void func_8001EAFC(u8* obj) {
    u8* p = D_8009A420;

    if (((s8*)p)[4] == 0) {
        obj[0xD] = 1;
        p[6] = 0;
        func_80027288();
        func_80017D88();
        stop_sound(0xFF, 0);
        func_8002C50C();
        func_8002D004();
        func_8002CF20();
        obj[0] = 3;
        obj[1] = 0;
    } else {
        func_800272B4();
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001D760.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/game_info.c:func_8001D57C, AGPL-3.0; proven shared with X6 by exact signature 57aab085cb3c (see THIRD_PARTY.md). */
void update_main_objects(void);
#define M2C_UNK s32
void func_80024698(void);

void func_8001EB84(struct X4_GameInfo* arg0) {
    D_80070ED4[arg0->mode](arg0);
    update_main_objects();
    func_80024698();
}
#undef M2C_UNK

extern void func_80027288(void);
extern void func_80017D88(void);
extern void stop_sound(u8, u8);
extern void func_8002D004(void);
extern void func_80013BD4(void);
extern void func_800176B0(void);
extern void start_fade_in(s32);

void func_8001EBD0(u8* arg0) {
    Class4Obj* p;

    arg0[0xD] = 1;
    func_80027288();
    func_80017D88();
    stop_sound(0xFF, 0);
    func_8002C50C();
    func_8002D004();
    func_80013BD4();
    func_800176B0();
    p = func_8002D27C();
    if (p != 0) {
        p->base.id = 0x15;
        p->base.active = 1;
        p->ext.class4_main_7.unk47 = 0;
        p->base.unk2 = 0;
        p->base.x_pos.i.hi = 0x80;
        p->base.y_pos.i.hi = 0x78;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.id = 0x15;
        p->base.active = 1;
        p->ext.class4_main_7.unk47 = 1;
        p->base.unk2 = 0;
        p->base.x_pos.i.hi = 0x120;
        p->base.y_pos.i.hi = 0x78;
    }
    *(s16*)(arg0 + 4) = 0x12C;
    start_fade_in(8);
    arg0[1]++;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001D8A0.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/game_info.c:func_8001D64C, AGPL-3.0; proven shared with X6 by exact signature 370ee8910a36 (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
void start_fade_out(s8);

void func_8001ECBC(struct X4_GameInfo* arg0) {
    if (--M2C_FIELD(arg0, s16*, 0x4) == 0) {
        arg0->mode++;
        start_fade_out(8);
    }
}
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001D8EC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/game_info.c:func_8001D698, AGPL-3.0; proven shared with X6 by exact signature 08f62733c4aa (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8001ED08(struct X4_GameInfo* arg0) {
    M2C_FIELD(arg0, s8*, 0xD) = 1;
    M2C_FIELD(arg0, s8*, 0x0) = 0;
    arg0->mode = 0;
    M2C_FIELD(arg0, s8*, 0x2) = 0;
    M2C_FIELD(arg0, s8*, 0x3) = 0;
    if (++M2C_FIELD(arg0, s8*, 0xC) == 4) {
        M2C_FIELD(arg0, s8*, 0xC) = 0;
    }
}
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001D930.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/game_info.c:func_8001D6DC, AGPL-3.0; proven shared with X6 by exact signature 07619b425e9d (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
void update_main_objects(void);
void func_800272B4();

#define M2C_UNK s32
void func_80024698(void);
void func_8001ED4C(struct X4_GameInfo* arg0) {
    if (g_fade_dir == 0) {
        if (M2C_FIELD(arg0, s8*, 0xE) == 1) {
            M2C_FIELD(arg0, s8*, 0x0) = 6;
        } else {
            M2C_FIELD(arg0, s8*, 0x0) = 1;
        }
        return;
    }

    switch (M2C_FIELD(arg0, s8*, 0xE)) {
    case 0:
        break;
    case 1:
        update_main_objects();
        func_800272B4();
        break;
    case 2:
        func_800272B4();
        break;
    case 3:
        update_main_objects();
        func_80024698();
        break;
    }
}
