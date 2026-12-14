#ifndef MMX5_OBJECT_H
#define MMX5_OBJECT_H

#include "types.h"

/* Object structs: tools/readability/objfold.py header from docs/leads/objfold.tsv (the fold plan). Fields
 * are typed by the majority width and sign of the views folded onto them. Ext members are lead-grade
 * (R899). Each member has a row in config/types/fields.tsv; its `// +0xNN` note is checked by
 * tools/readability/objfields.py --check. */
typedef struct ObjBase {
    /* 0x00 */ u8 active;     // +0x00 read by alloc_class3_slot
    /* 0x01 */ u8 id;         // +0x01 read by func_8002DC44
    /* 0x02 */ s8 unk2;       // +0x02 read by func_80023368
    /* 0x03 */ u8 on_screen;  // +0x03 read by func_800F7EF0_ovl00
    /* 0x04 */ u8 unk4;       // +0x04 read by eregion_fireball_update_ovl00
    /* 0x05 */ u8 unk5;       // +0x05 read by func_8004E360
    /* 0x06 */ u8 unk6;       // +0x06 read by func_8004E360
    /* 0x07 */ u8 unk7;       // +0x07 read by func_800EF5D8_ovl02
    /* 0x08 */ X4_f32 x_pos;  // +0x08 read by bomb_bat_drop_bomb_ovl03
    /* 0x0C */ X4_f32 y_pos;  // +0x0C read by bomb_bat_drop_bomb_ovl03
    /* 0x10 */ s32 unk10;     // +0x10 read by func_800EE988_ovl06
} ObjBase;
STATIC_ASSERT(base_active, OFFSET_OF(ObjBase, active) == 0x00);
STATIC_ASSERT(base_id, OFFSET_OF(ObjBase, id) == 0x01);
STATIC_ASSERT(base_unk2, OFFSET_OF(ObjBase, unk2) == 0x02);
STATIC_ASSERT(base_on_screen, OFFSET_OF(ObjBase, on_screen) == 0x03);
STATIC_ASSERT(base_unk4, OFFSET_OF(ObjBase, unk4) == 0x04);
STATIC_ASSERT(base_unk5, OFFSET_OF(ObjBase, unk5) == 0x05);
STATIC_ASSERT(base_unk6, OFFSET_OF(ObjBase, unk6) == 0x06);
STATIC_ASSERT(base_unk7, OFFSET_OF(ObjBase, unk7) == 0x07);
STATIC_ASSERT(base_x_pos, OFFSET_OF(ObjBase, x_pos) == 0x08);
STATIC_ASSERT(base_y_pos, OFFSET_OF(ObjBase, y_pos) == 0x0C);
STATIC_ASSERT(base_unk10, OFFSET_OF(ObjBase, unk10) == 0x10);
STATIC_ASSERT(base_size, sizeof(ObjBase) == 0x14);

// a word of the actor pools read as one s32, two s16 or four bytes (+0x18, +0x1C, +0x54: lh/lb inside the word)
typedef union {
    s32 w;
    s16 h[2];
    u8 b[4];
    void* p;
} ObjectWord;

union MainObjExt {
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F01A0_ovl08
        /* 0x90 */ u8 unk90;      // +0x90 written by func_800EF044_ovl09
        /* 0x91 */ u8 pad91[0x1]; // +0x91 written by func_800EF044_ovl09
        /* 0x92 */ s16 unk92;     // +0x92 written by func_800EF044_ovl09
        /* 0x94 */ u8 unk94;      // +0x94 written by func_800EF044_ovl09
    } main_00; // default: 00 09 0A 0B 0D 10 16 1C 20 23 28 2F 30 31 33 35 36 37 39 3A 3B 40 41
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x12]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x90 */ u8 unk90;       // +0x90 written by func_800EF044_ovl09
    } main_03;                     // default: 03
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F01A0_ovl08
        /* 0x90 */ s32 unk90;     // +0x90 read by func_800F7EF0_ovl00
        /* 0x94 */ s32 unk94;     // +0x94 read by func_800EFC90_ovl12
    } main_05;                    // file: 05
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E read by func_800F3160_ovl09
    } main_10;                // cg: 10
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ u8 pad84[0x4]; // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F01A0_ovl08
    } main_14;                    // default: 14 15
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E written by dash_gunner_explode_ovl08
    } main_17;                // file: 17 1D
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E written by dash_gunner_explode_ovl08
    } main_18;                // file: 18
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8* unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ u8 unk84;      // +0x84 read by func_800464F0
        /* 0x85 */ u8 unk85;      // +0x85 written by func_800F5298_ovl10
        /* 0x86 */ u8 unk86;      // +0x86 read by func_800EED30_ovl12
        /* 0x87 */ u8 unk87;      // +0x87 written by func_800EED30_ovl12
        /* 0x88 */ u8 unk88;      // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x89 */ u8 unk89;      // +0x89 read by func_800F01A0_ovl08
        /* 0x8A */ u8 unk8A;      // +0x8A written by func_800EF1B4_ovl09
        /* 0x8B */ u8 pad8B[0x2]; // +0x8B written by func_800EF5D8_ovl02
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800F3414_ovl03
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800EF1B4_ovl09
        /* 0x8F */ u8 unk8F;      // +0x8F read by func_800F15FC_ovl09
        /* 0x90 */ s8 unk90;      // +0x90 written by func_800EF044_ovl09
        /* 0x91 */ u8 unk91;      // +0x91 written by func_800EF044_ovl09
        /* 0x92 */ u16 unk92;     // +0x92 written by func_800EF044_ovl09
        /* 0x94 */ u16 unk94;     // +0x94 read by func_800EFC90_ovl12
        /* 0x96 */ u8 pad96[0x2]; // +0x96 read by func_800F2D38_ovl09
        /* 0x98 */ s32 unk98;     // +0x98 read by func_80044CD0
    } main_23;                    // cg+file: 23 38 3B 41
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ u8 pad80[0xA]; // +0x80 read by func_800EE9BC_ovl08
        /* 0x8A */ s16 unk8A;     // +0x8A written by func_800EF1B4_ovl09
        /* 0x8C */ s8 unk8C;      // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x8D */ s8 unk8D;      // +0x8D written by func_800F1418_ovl05
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800EF1B4_ovl09
        /* 0x8F */ u8 unk8F;      // +0x8F written by func_800F1418_ovl05
        /* 0x90 */ u8 unk90;      // +0x90 written by func_800EF044_ovl09
        /* 0x91 */ u8 unk91;      // +0x91 read by func_800F3160_ovl09
    } main_24;                    // default: 24
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;     // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s16 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x8A */ u8 unk8A;      // +0x8A read by func_800F06F4_ovl08
        /* 0x8B */ u8 unk8B;      // +0x8B written by func_800EF5D8_ovl02
        /* 0x8C */ u8 pad8C[0x1]; // +0x8C read by func_800F01A0_ovl08
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800F4930_ovl29
        /* 0x8E */ u8 unk8E;      // +0x8E read by func_800F4930_ovl29
    } main_30;                    // cg+file+default: 30 31 35 39 3B 40 41
    struct {
        /* 0x7C */ void* unk7C;    // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ u8 pad80[0x10]; // +0x80 read by func_800EE9BC_ovl08
        /* 0x90 */ s32 unk90;      // +0x90 written by func_800EF044_ovl09
        /* 0x94 */ u8 pad94[0x6];  // +0x94 written by func_800EF044_ovl09
        /* 0x9A */ u8 unk9A;       // +0x9A written by func_800F8CE8_ovl06
    } main_34;                     // file: 34
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ u8 pad8C[0x6]; // +0x8C read by func_800F01A0_ovl08
        /* 0x92 */ u8 unk92;      // +0x92 read by func_800F3EEC_ovl03
        /* 0x93 */ u8 pad93[0x1]; // +0x93 read by func_800EF140_ovl09
        /* 0x94 */ u8 unk94;      // +0x94 read by func_800EFC90_ovl12
        /* 0x95 */ u8 pad95[0x1]; // +0x95 read by func_800EF140_ovl09
        /* 0x96 */ u8 unk96;      // +0x96 read by func_800F5954_ovl09
        /* 0x97 */ u8 unk97;      // +0x97 read by func_800F5954_ovl09
    } main_35;                    // cg: 35 39
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ u8 pad88[0x2]; // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x8A */ u8 unk8A;      // +0x8A written by func_800EF1B4_ovl09
        /* 0x8B */ u8 pad8B[0x2]; // +0x8B written by func_800EF5D8_ovl02
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800F3414_ovl03
        /* 0x8E */ u8 pad8E[0x1]; // +0x8E written by func_800EF1B4_ovl09
        /* 0x8F */ u8 unk8F;      // +0x8F read by func_800F15FC_ovl09
        /* 0x90 */ s8 unk90;      // +0x90 written by func_800EF044_ovl09
        /* 0x91 */ u8 unk91;      // +0x91 read by func_800F3160_ovl09
        /* 0x92 */ u8 unk92;      // +0x92 read by func_800F3EEC_ovl03
        /* 0x93 */ u8 pad93[0x5]; // +0x93 read by func_800EF140_ovl09
        /* 0x98 */ s32 unk98;     // +0x98 written by func_800F5928_ovl04
    } main_38;                    // file: 38
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;     // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ Ctl* unk80;    // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ u8 pad84[0xC]; // +0x84 read by func_800464F0
        /* 0x90 */ u8 unk90;      // +0x90 read by func_800F7EF0_ovl00
        /* 0x91 */ u8 pad91[0x3]; // +0x91 written by func_800EF044_ovl09
        /* 0x94 */ s32 unk94;     // +0x94 written by func_800EF044_ovl09
    } main_39;                    // cg: 39
    struct {
        /* 0x7C */ struct MainObj* unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ u8 pad80[0x4];         // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ s32 unk84;             // +0x84 read by func_800464F0
        /* 0x88 */ u8 pad88[0x4];         // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ u8 unk8C;              // +0x8C read by func_800F01A0_ovl08
    } main_0D;                            // file: 0D
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ u8* unk80;     // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ s16 unk84;     // +0x84 read by func_800464F0
        /* 0x86 */ u8 pad86[0xA]; // +0x86 read by func_800EED30_ovl12
        /* 0x90 */ u8 unk90;      // +0x90 written by func_800EF044_ovl09
        /* 0x91 */ u8 unk91;      // +0x91 written by func_800EF044_ovl09
        /* 0x92 */ u8 unk92;      // +0x92 written by func_800EF044_ovl09
        /* 0x93 */ s8 unk93;      // +0x93 read by func_800EF140_ovl09
        /* 0x94 */ u8 unk94;      // +0x94 written by func_800EF044_ovl09
        /* 0x95 */ s8 unk95;      // +0x95 read by func_800EF140_ovl09
    } main_1B;                    // file: 1B
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E read by func_800F3160_ovl09
    } main_1D;                // file: 1D 2A
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x8]; // +0x7E read by func_800F3160_ovl09
        /* 0x86 */ u8 unk86;      // +0x86 read by func_800F001C_ovl12
        /* 0x87 */ u8 unk87;      // +0x87 read by func_800FD0C4_ovl39
    } main_3B;                    // cg: 3B 41
    struct {
        /* 0x7C */ u16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x2]; // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ u16 unk80;     // +0x80 read by func_800EF140_ovl09
    } main_main_2; // default: player_ladder_down player_ladder_up
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E read by func_800F3160_ovl09
    } main_ovl01_1; // default: func_800F0364_ovl01 func_800FA55C_ovl06 func_800FA858_ovl06
    struct {
        /* 0x7C */ u8 pad7C[0x2]; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;     // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
    } main_ovl01_2;               // default: func_800F03EC_ovl01
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x15]; // +0x7E read by func_800F3160_ovl09
        /* 0x93 */ s8 unk93;       // +0x93 read by func_800EF140_ovl09
        /* 0x94 */ u8 unk94;       // +0x94 read by func_800EFC90_ovl12
    } main_ovl01_3;                // default: func_800FA8D8_ovl01
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EF140_ovl09
    } main_ovl03_1;               // default: func_800EF608_ovl03
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x6]; // +0x7E read by func_800F3160_ovl09
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ u8 pad8C[0x1]; // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800F3414_ovl03
        /* 0x8E */ u8 pad8E[0x1]; // +0x8E written by func_800EF1B4_ovl09
        /* 0x8F */ u8 unk8F;      // +0x8F read by func_800F15FC_ovl09
        /* 0x90 */ u8 unk90;      // +0x90 written by func_800EF044_ovl09
    } main_ovl03_2;               // default: func_800F3988_ovl03
    struct {
        /* 0x7C */ u8 pad7C[0x15]; // +0x7C read by func_800EEF84_ovl29
        /* 0x91 */ u8 unk91;       // +0x91 read by func_800F3160_ovl09
        /* 0x92 */ u8 unk92;       // +0x92 read by func_800F3EEC_ovl03
        /* 0x93 */ u8 unk93;       // +0x93 read by func_800EF140_ovl09
    } main_ovl03_3;                // default: func_800F79F0_ovl03
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x14]; // +0x7E read by func_800F3160_ovl09
        /* 0x92 */ u8 unk92;       // +0x92 read by func_800F3EEC_ovl03
        /* 0x93 */ u8 unk93;       // +0x93 read by func_800EF140_ovl09
    } main_ovl03_4;                // default: func_800F7CB0_ovl03
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x10]; // +0x7E read by func_800F3160_ovl09
        /* 0x8E */ u8 unk8E;       // +0x8E read by func_800F4930_ovl29
    } main_ovl03_5;                // default: func_800F7D8C_ovl03
    struct {
        /* 0x7C */ u16 unk7C;      // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x14]; // +0x7E read by func_800F3160_ovl09
        /* 0x92 */ u8 unk92;       // +0x92 read by func_800F3EEC_ovl03
        /* 0x93 */ u8 unk93;       // +0x93 read by func_800EF140_ovl09
    } main_ovl03_6;                // default: func_800F8084_ovl03
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl04_1;           // default: func_800F0F2C_ovl04
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl04_2;           // default: func_800F12BC_ovl04
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl04_3;           // default: func_800F1564_ovl04
    struct {
        /* 0x7C */ u8 pad7C[0x4];          // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ Ovl04_EntParent* unk80; // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ u8 pad84[0x4];          // +0x84 read by func_800464F0
        /* 0x88 */ u16 unk88;              // +0x88 read by func_800EEF84_ovl29
        /* 0x8A */ u16 unk8A;              // +0x8A read by func_800F06F4_ovl08
        /* 0x8C */ u8 pad8C[0x2];          // +0x8C read by func_800F01A0_ovl08
        /* 0x8E */ u8 unk8E;               // +0x8E read by func_800F4930_ovl29
    } main_ovl04_4; // default: func_800FE23C_ovl04 func_800FF0F0_ovl04 func_800FF268_ovl04
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ void* unk80;   // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ u8 pad84[0xA]; // +0x84 read by func_800464F0
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800EF1B4_ovl09
    } main_ovl04_5; // default: func_800FEAC0_ovl04 func_800FF1BC_ovl04
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl06_1;           // default: func_800F9AD8_ovl06
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E read by func_800F3160_ovl09
    } main_ovl06_2; // default: func_800FA5C0_ovl06 func_800FA674_ovl06
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl07_1;           // default: func_800FC254_ovl07
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl07_2;           // default: func_800FC308_ovl07
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C read by func_800EEF84_ovl29
        /* 0x84 */ s16* unk84;    // +0x84 read by func_800464F0
        /* 0x88 */ u8 pad88[0x4]; // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ u8 unk8C;      // +0x8C read by func_800F01A0_ovl08
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800F4930_ovl29
        /* 0x8E */ u8 unk8E;      // +0x8E read by func_800F4930_ovl29
        /* 0x8F */ u8 pad8F[0x1]; // +0x8F read by func_800F15FC_ovl09
        /* 0x90 */ s16 unk90;     // +0x90 read by func_800F7EF0_ovl00
    } main_ovl07_3; // default: func_800FD23C_ovl07 func_800FD604_ovl34
    struct {
        /* 0x7C */ Ovl07Sub* unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl07_4;                 // default: func_800FEAC8_ovl07
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x4]; // +0x7E read by func_800F3160_ovl09
        /* 0x82 */ u8 unk82;      // +0x82 written by func_800F01A0_ovl08
        /* 0x83 */ u8 pad83[0x1]; // +0x83 read by func_800EE9BC_ovl08
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ u8 unk88;      // +0x88 read by func_800EEF84_ovl29
        /* 0x89 */ u8 unk89;      // +0x89 read by func_800F01A0_ovl08
        /* 0x8A */ u8 pad8A[0x2]; // +0x8A read by func_800F06F4_ovl08
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F01A0_ovl08
    } main_ovl08_1;               // default: func_800F01A0_ovl08
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;      // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ u8 pad80[0x12]; // +0x80 read by func_800EF140_ovl09
        /* 0x92 */ u8 unk92;       // +0x92 read by func_800F3EEC_ovl03
        /* 0x93 */ u8 unk93;       // +0x93 read by func_800EF140_ovl09
    } main_ovl08_2; // default: dash_gunner_explode_ovl08 func_800F3EEC_ovl03 func_800F41BC_ovl03
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0xC]; // +0x7E read by func_800F3160_ovl09
        /* 0x8A */ u8 unk8A;      // +0x8A read by func_800F06F4_ovl08
    } main_ovl08_3;               // default: func_800F06F4_ovl08
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x2]; // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ u8 unk80;      // +0x80 read by func_800EF140_ovl09
        /* 0x81 */ u8
            pad81[0x7];      // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x88 */ u8 unk88; // +0x88 read by func_800EEF84_ovl29
        /* 0x89 */ u8 unk89; // +0x89 read by func_800F01A0_ovl08
    } main_ovl08_4;          // default: func_800F078C_ovl08
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ u8 pad80[0x1]; // +0x80 read by func_800EF140_ovl09
        /* 0x81 */ s8 unk81; // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x82 */ u8 pad82[0x9]; // +0x82 read by func_800EEC98_ovl08
        /* 0x8B */ u8 unk8B;      // +0x8B written by func_800EF5D8_ovl02
    } main_ovl08_5;               // default: dash_gunner_shoot_aim_ovl08
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0xA]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x88 */ u8 unk88;      // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x89 */ u8 unk89;      // +0x89 read by func_800F01A0_ovl08
        /* 0x8A */ u8 unk8A;      // +0x8A read by func_800F06F4_ovl08
        /* 0x8B */ u8 pad8B[0x1]; // +0x8B written by func_800EF5D8_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F01A0_ovl08
    } main_ovl08_6;               // default: func_800F0D10_ovl08
    struct {
        /* 0x7C */ void* unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl08_7;             // default: func_800F2230_ovl08
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8* unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ u8 pad84[0xB]; // +0x84 read by func_800464F0
        /* 0x8F */ u8 unk8F;      // +0x8F read by func_800F15FC_ovl09
        /* 0x90 */ u8 pad90[0x4]; // +0x90 written by func_800EF044_ovl09
        /* 0x94 */ u8 unk94;      // +0x94 written by func_800EF044_ovl09
    } main_ovl09_1; // default: func_800F15FC_ovl09 func_800F170C_ovl09
    struct {
        /* 0x7C */ u8 pad7C[0x13]; // +0x7C read by func_800EEF84_ovl29
        /* 0x8F */ u8 unk8F;       // +0x8F read by func_800F15FC_ovl09
    } main_ovl09_2; // default: func_800F1818_ovl09 func_800F1928_ovl09
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;     // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ u8 pad8C[0x4]; // +0x8C read by func_800F01A0_ovl08
        /* 0x90 */ u8 unk90;      // +0x90 read by func_800F7EF0_ovl00
        /* 0x91 */ u8 unk91;      // +0x91 read by func_800F3160_ovl09
    } main_ovl09_3; // default: func_800F3160_ovl09 func_800FB66C_ovl35
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl09_4;           // default: func_800F56AC_ovl09
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl09_5;           // default: func_800F57B4_ovl09
    struct {
        /* 0x7C */ u8 pad7C[0x19]; // +0x7C read by func_800EEF84_ovl29
        /* 0x95 */ u8 unk95;       // +0x95 read by func_800EF140_ovl09
        /* 0x96 */ u8 unk96;       // +0x96 read by func_800F5954_ovl09
        /* 0x97 */ u8 unk97;       // +0x97 read by func_800F5954_ovl09
    } main_ovl09_6;                // default: func_800F5954_ovl09
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl09_7;           // default: func_800F5C0C_ovl09
    struct {
        /* 0x7C */ u8 pad7C[0x1A]; // +0x7C read by func_800EEF84_ovl29
        /* 0x96 */ u8 unk96;       // +0x96 read by func_800F5954_ovl09
        /* 0x97 */ u8 unk97;       // +0x97 read by func_800F5954_ovl09
    } main_ovl09_8;                // default: func_800F5F2C_ovl09
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x18]; // +0x7E read by func_800F3160_ovl09
        /* 0x96 */ u8 unk96;       // +0x96 read by func_800F5954_ovl09
        /* 0x97 */ u8 unk97;       // +0x97 read by func_800F5954_ovl09
    } main_ovl09_9; // default: func_800F6150_ovl09 func_800F6234_ovl09
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by func_800EEF84_ovl29
        /* 0x8C */ s32 unk8C;      // +0x8C read by func_800F01A0_ovl08
    } main_ovl11_1;                // default: func_800F1E04_ovl11
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl11_2;           // default: func_800F637C_ovl11
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E read by func_800F3160_ovl09
    } main_ovl11_3;           // default: func_800F6AF0_ovl11
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl11_4;           // default: func_800F7334_ovl11
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl11_5;           // default: func_800F73D4_ovl11
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E read by func_800F3160_ovl09
    } main_ovl11_6;           // default: func_800F7724_ovl11
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl11_7;           // default: func_800F77E8_ovl11
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E read by func_800F3160_ovl09
    } main_ovl11_8;           // default: func_800F7998_ovl11
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x16]; // +0x7E read by func_800F3160_ovl09
        /* 0x94 */ u16 unk94;      // +0x94 read by func_800EFC90_ovl12
    } main_ovl12_1;                // default: func_800EFC90_ovl12
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x8]; // +0x7E read by func_800F3160_ovl09
        /* 0x86 */ u8 unk86;      // +0x86 read by func_800F001C_ovl12
        /* 0x87 */ u8 unk87;      // +0x87 read by func_800FD0C4_ovl39
    } main_ovl12_2; // default: func_800F079C_ovl12; hand: func_800F0470_ovl12 (bytes 0x86/0x87, plan main_30)
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E;     // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ u8 pad80[0xC]; // +0x80 read by func_800EE9BC_ovl08
        /* 0x8C */ u8* unk8C;     // +0x8C read by dash_gunner_dash_brake_ovl08
    } main_ovl12_3; // default: func_800F0C8C_ovl12 func_800F657C_ovl09 func_800F95C8_ovl06 +2 more
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ u8 pad7E[0x2]; // +0x7E read by func_800F3160_ovl09
        /* 0x80 */ u8 unk80;      // +0x80 read by func_800EF140_ovl09
        /* 0x81 */ u8
            pad81[0x3];       // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x84 */ s32 unk84; // +0x84 read by func_800464F0
    } main_ovl18_1;           // default: func_800F5320_ovl18
    struct {
        /* 0x7C */ u8* unk7C;      // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x80 */ u8 pad80[0x14]; // +0x80 read by func_800EE9BC_ovl08
        /* 0x94 */ u8 unk94;       // +0x94 read by func_800EFC90_ovl12
    } main_ovl26_1; // default: func_800F3728_ovl26 func_800F3804_ovl26 func_800F3B10_ovl26 +1 more
    struct {
        /* 0x7C */ s32 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl26_2; // default: func_800F7664_ovl26 func_800F7734_ovl26
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl27_1; // default: func_800FA09C_ovl27 func_800FBD40_ovl38
    struct {
        /* 0x7C */ u8 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl28_1;          // default: func_800F01A8_ovl28
    struct {
        /* 0x7C */ u8 pad7C[0xC]; // +0x7C read by func_800EEF84_ovl29
        /* 0x88 */ s32 unk88;     // +0x88 read by func_800EEF84_ovl29
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F01A0_ovl08
    } main_ovl29_1;               // default: func_800EF51C_ovl29
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl29_2;           // default: spike_marl_turn_flip_ovl29
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl29_3;           // default: func_800EF6DC_ovl29
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl29_4;           // default: func_800EF7C0_ovl29
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C read by func_800EEF84_ovl29
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
    } main_ovl29_5;               // default: spike_marl_roll_update_ovl29
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EF140_ovl09
    } main_ovl29_6;               // default: func_800EF9C8_ovl29
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl29_7;           // default: spike_marl_roll_entry_update_ovl29
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x7E */ s16 unk7E; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8 unk80;  // +0x80 read by func_800EF140_ovl09
        /* 0x81 */ u8
            pad81[0x7];      // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x88 */ u8 unk88; // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x89 */ u8 pad89[0x3]; // +0x89 read by func_800F01A0_ovl08
        /* 0x8C */ u8 unk8C;      // +0x8C read by func_800F01A0_ovl08
    } main_ovl29_8;               // default: func_800F04D0_ovl29
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ u8 unk80;      // +0x80 read by func_800EF140_ovl09
        /* 0x81 */ u8
            pad81[0xB];      // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x8C */ u8 unk8C; // +0x8C read by func_800F01A0_ovl08
    } main_ovl29_9;          // default: jump_shooter_jump_launch_ovl29
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by func_800EEF84_ovl29
        /* 0x8C */ u8 unk8C;       // +0x8C read by func_800F01A0_ovl08
    } main_ovl29_10;               // default: func_800F06F8_ovl29
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_800EEF84_ovl29
    } main_ovl38_1; // default: func_800FC3F8_ovl38 func_800FC484_ovl38 func_800FC504_ovl38
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF140_ovl09
        /* 0x84 */ u8 unk84;      // +0x84 read by func_800464F0
    } main_ovl39_1;               // default: func_800FCE88_ovl39
    struct {
        /* 0x7C */ Ovl39_EntParent* unk7C; // +0x7C read by func_800EEF84_ovl29
        /* 0x80 */ u8 pad80[0x2];          // +0x80 read by func_800EF140_ovl09
        /* 0x82 */ s16 unk82;     // +0x82 written by func_800F01A0_ovl08
        /* 0x84 */ u8 pad84[0x3]; // +0x84 read by func_800464F0
        /* 0x87 */ u8 unk87;      // +0x87 read by func_800FD0C4_ovl39
        /* 0x88 */ u8 unk88;      // +0x88 read by func_800EEF84_ovl29
    } main_ovl39_2; // default: func_800FD0C4_ovl39 func_800FD404_ovl39
    struct {
        /* 0x7C */ u8 pad7C[0x6]; // +0x7C read by func_800EEF84_ovl29
        /* 0x82 */ s16 unk82;     // +0x82 written by func_800F01A0_ovl08
        /* 0x84 */ s8 unk84;      // +0x84 read by func_800464F0
        /* 0x85 */ s8 unk85;      // +0x85 written by func_800F5298_ovl10
    } main_ovl39_3; // default: func_800FD8F4_ovl39 func_800FD9BC_ovl39
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by func_800EEF84_ovl29
        /* 0x8C */ u16 unk8C;      // +0x8C read by func_800F01A0_ovl08
    } main_ovl39_4; // default: func_800FE004_ovl39 func_800FE130_ovl39
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by func_800EEF84_ovl29
        /* 0x8C */ u16 unk8C;      // +0x8C read by func_800F01A0_ovl08
    } main_ovl39_5;                // default: func_800FE070_ovl39
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by func_800EEF84_ovl29
        /* 0x8C */ u16 unk8C;      // +0x8C read by func_800F01A0_ovl08
    } main_ovl39_6;                // default: func_800FE250_ovl39
    struct {
        /* 0x7C */ u8 pad7C[0x9]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x85 */ u8 unk85;      // +0x85 read by func_80053188
    } main_19;                    // file: 19
    struct {
        /* 0x7C */ u8 pad7C[0x1C]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x98 */ u8 unk98;       // +0x98 read by func_80044CD0
    } main_main_3;                 // x4: func_80044CD0
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0x2]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8 unk80;      // +0x80 read by func_800EE9BC_ovl08
        /* 0x81 */ u8 unk81; // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x82 */ u8 unk82; // +0x82 read by func_800EEC98_ovl08
        /* 0x83 */ u8 unk83; // +0x83 read by func_800EE9BC_ovl08
    } main_02;               // file: 02
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0x2]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x90 */ s32 unk90;     // +0x90 written by func_800EF044_ovl09
        /* 0x94 */ s32 unk94;     // +0x94 written by func_800EF044_ovl09
    } main_0C;                    // file: 0C
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E; // +0x7E written by dash_gunner_explode_ovl08
    } main_0E;                // file: 0E 0F
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8* unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ u8 unk84;      // +0x84 read by func_800464F0
        /* 0x85 */ u8 pad85[0x1]; // +0x85 read by func_80053188
        /* 0x86 */ u8 unk86;      // +0x86 read by func_800EED30_ovl12
        /* 0x87 */ u8 unk87;      // +0x87 written by func_800EED30_ovl12
        /* 0x88 */ u8 pad88[0x2]; // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x8A */ u8 unk8A;      // +0x8A written by func_800EF1B4_ovl09
        /* 0x8B */ u8 unk8B;      // +0x8B written by func_800EF5D8_ovl02
        /* 0x8C */ u8 unk8C;      // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x8D */ u8 pad8D[0x1]; // +0x8D read by func_800F3414_ovl03
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800EF1B4_ovl09
        /* 0x8F */ u8 unk8F;      // +0x8F read by func_800F15FC_ovl09
        /* 0x90 */ u8 unk90;      // +0x90 written by func_800EF044_ovl09
        /* 0x91 */ u8 pad91[0x1]; // +0x91 written by func_800EF044_ovl09
        /* 0x92 */ u16 unk92;     // +0x92 written by func_800EF044_ovl09
        /* 0x94 */ s32 unk94;     // +0x94 written by func_800EF044_ovl09
        /* 0x98 */ s8 unk98;      // +0x98 read by func_80044CD0
    } main_33;                    // file: 33
    struct {
        /* 0x7C */ u8 pad7C[0x2]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x8C */ s8* unk8C;     // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x90 */ s32 unk90;     // +0x90 written by func_800EF044_ovl09
        /* 0x94 */ s32 unk94;     // +0x94 written by func_800EF044_ovl09
    } main_ovl01_4;               // x4: slash_beast_death_finish_ovl01
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
    } main_ovl01_5;           // x4: func_800FA3F0_ovl01
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0xA]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x88 */ s32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
    } main_ovl03_7; // x4: bomb_bat_dive_wait_ovl03 func_800EF8D8_ovl03
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
    } main_ovl03_8;           // cg: func_800F8338_ovl03
    struct {
        /* 0x7C */ u8 pad7C[0x2]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
    } main_ovl06_3;               // file: func_800F7F84_ovl06
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
    } main_ovl06_4;           // file: func_800F84F0_ovl06
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
    } main_ovl06_5; // file: func_800F86E8_ovl06 func_800F8864_ovl06 func_800F899C_ovl06
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;      // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8 pad80[0x1A]; // +0x80 read by func_800EE9BC_ovl08
        /* 0x9A */ u8 unk9A;       // +0x9A written by func_800F8CE8_ovl06
    } main_ovl06_6; // file: func_800F8CE8_ovl06 func_800F8ED4_ovl06
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0xE]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x8C */ s32 unk8C;     // +0x8C read by dash_gunner_dash_brake_ovl08
    } main_ovl06_7; // file: func_800F8084_ovl06 func_800F81FC_ovl06
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x80 */ u8 unk80;      // +0x80 read by func_800EE9BC_ovl08
        /* 0x81 */ u8 unk81; // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x82 */ u8 pad82[0x1]; // +0x82 read by func_800EEC98_ovl08
        /* 0x83 */ u8 unk83;      // +0x83 read by func_800EE9BC_ovl08
    } main_ovl08_8;               // x4: func_800EE9BC_ovl08
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0xC]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x8A */ s16 unk8A;     // +0x8A written by func_800EF1B4_ovl09
        /* 0x8C */ u8 pad8C[0x2]; // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x8E */ s16 unk8E;     // +0x8E written by func_800EF1B4_ovl09
    } main_ovl09_10;              // file: func_800EF1B4_ovl09
    struct {
        /* 0x7C */ u8 pad7C[0x17]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x93 */ u8 unk93;       // +0x93 written by func_800EF044_ovl09
        /* 0x94 */ u8 unk94;       // +0x94 written by func_800EF044_ovl09
    } main_ovl09_11;               // cg: func_800F27A0_ovl09
    struct {
        /* 0x7C */ u8 pad7C[0x1A]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x96 */ u8 unk96;       // +0x96 read by func_800F2D38_ovl09
        /* 0x97 */ u8 unk97;       // +0x97 written by func_800F2D38_ovl09
    } main_ovl09_12;               // cg: func_800F2D38_ovl09
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0x6]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x84 */ X4_f32 unk84;  // +0x84 read by func_800464F0
        /* 0x88 */ u32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x8C */ u8 pad8C[0x6]; // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x92 */ u8 unk92;      // +0x92 written by func_800EF044_ovl09
        /* 0x93 */ u8 unk93;      // +0x93 written by func_800EF044_ovl09
    } main_ovl09_13;              // cg: func_800F2E80_ovl09
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
    } main_ovl09_14;          // cg: func_800F5A2C_ovl09
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0x16]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x94 */ u8 unk94;       // +0x94 written by func_800EF044_ovl09
    } main_ovl09_15; // cg: func_800F6410_ovl09 func_800F646C_ovl09 func_800F64D4_ovl09
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8 pad80[0xA]; // +0x80 read by func_800EE9BC_ovl08
        /* 0x8A */ u8 unk8A;      // +0x8A written by func_800EF1B4_ovl09
        /* 0x8B */ u8 pad8B[0x4]; // +0x8B written by func_800EF5D8_ovl02
        /* 0x8F */ u8 unk8F;      // +0x8F read by func_800F15FC_ovl09
        /* 0x90 */ u8 pad90[0x4]; // +0x90 written by func_800EF044_ovl09
        /* 0x94 */ s32 unk94;     // +0x94 written by func_800EF044_ovl09
    } main_ovl10_1;               // file: func_800F59EC_ovl10
    struct {
        /* 0x7C */ u8 pad7C[0x2]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ s8* unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x90 */ s32 unk90;     // +0x90 written by func_800EF044_ovl09
        /* 0x94 */ s32 unk94;     // +0x94 written by func_800EF044_ovl09
    } main_ovl10_2;               // file: func_800F3564_ovl10
    struct {
        /* 0x7C */ u8 pad7C[0x9]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x85 */ u8 unk85;      // +0x85 read by func_80053188
    } main_ovl12_4;               // cg: func_800EFDF8_ovl12
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E; // +0x7E written by dash_gunner_explode_ovl08
    } main_ovl12_5;           // cg: func_800F0334_ovl12 func_800F0388_ovl12
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800464F0
        /* 0x88 */ s32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C read by dash_gunner_dash_brake_ovl08
    } main_ovl29_11;              // x4: func_800EFA9C_ovl29
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8 unk80;  // +0x80 read by func_800EE9BC_ovl08
        /* 0x81 */ u8
            pad81[0x3];      // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x84 */ u8 unk84; // +0x84 read by func_800464F0
        /* 0x85 */ u8 pad85[0x3]; // +0x85 read by func_80053188
        /* 0x88 */ u8 unk88;      // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x89 */ u8 pad89[0x3]; // +0x89 read by func_800F01A0_ovl08
        /* 0x8C */ u8 unk8C;      // +0x8C read by dash_gunner_dash_brake_ovl08
    } main_ovl29_12; // file: func_800EFF90_ovl29 jump_shooter_fire_shots_ovl29
    struct {
        /* 0x7C */ u8 pad7C[0x14]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x90 */ s32 unk90;      // +0x90 written by func_800EF044_ovl09
    } main_01;                     // file: 01
    struct {
        /* 0x7C */ u8 pad7C[0x2]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E;     // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ u8 unk80;      // +0x80 read by func_800EE9BC_ovl08
        /* 0x81 */ u8 unk81;      // +0x81 written by dash_gunner_shoot_aim_ovl08
        /* 0x82 */ u8 pad82[0x4]; // +0x82 read by func_800EEC98_ovl08
        /* 0x86 */ u16 unk86;     // +0x86 read by func_800EED30_ovl12
    } main_11;                    // file: 11
    struct {
        /* 0x7C */ s8* unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x80 */ u8 pad80[0x8]; // +0x80 read by func_800EE9BC_ovl08
        /* 0x88 */ s16 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
    } main_1C;                    // file: 1C
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x80 */ s16 unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x82 */ s16 unk82;     // +0x82 read by func_800EEC98_ovl08
        /* 0x84 */ s16 unk84;     // +0x84 read by func_800464F0
    } main_1F;                    // file: 1F
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x80 */ s16 unk80; // +0x80 read by func_800EE9BC_ovl08
        /* 0x82 */ s16 unk82; // +0x82 read by func_800EEC98_ovl08
        /* 0x84 */ ObjectWord unk84; // +0x84 read by func_800464F0
        /* 0x88 */ u8 unk88;  // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x89 */ u8 unk89;  // +0x89 read by func_800F01A0_ovl08
        /* 0x8A */ u8 unk8A;  // +0x8A written by func_800EF1B4_ovl09
        /* 0x8B */ u8 unk8B;  // +0x8B written by func_800EF5D8_ovl02
        /* 0x8C */ u8 unk8C;  // +0x8C read by dash_gunner_dash_brake_ovl08
        /* 0x8D */ u8 unk8D;  // +0x8D written by func_800F1418_ovl05
        /* 0x8E */ u8 unk8E;  // +0x8E written by func_800EF1B4_ovl09
    } main_22;                // file: 22
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
    } main_26;                // file: 26
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
    } main_27;                // file: 27
    struct {
        /* 0x7C */ u8 pad7C[0x18]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x94 */ s32 unk94;      // +0x94 written by func_800EF044_ovl09
    } main_28;                     // file: 28
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ s16 unk7E; // +0x7E written by dash_gunner_explode_ovl08
    } main_ovl01_6; // cg: func_800F5298_ovl01 func_800F58BC_ovl01 func_800F5B38_ovl01 func_800F5FEC_ovl01
    struct {
        /* 0x7C */ u8 pad7C[0xC]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x88 */ s32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
    } main_ovl02_1;               // x4: bomb_bat_flee_start_ovl02
    struct {
        /* 0x7C */ u8 pad7C[0xC]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x88 */ s32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
    } main_ovl03_9;               // x4: bomb_bat_flee_start_ovl03
    struct {
        /* 0x7C */ u8 pad7C[0xC]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x88 */ s32 unk88;     // +0x88 written by bomb_bat_flee_start_ovl02
    } main_ovl06_8;               // x4: bomb_bat_flee_start_ovl06
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x84 */ s16 unk84;     // +0x84 read by func_800464F0
        /* 0x86 */ u8 unk86;      // +0x86 read by func_800EED30_ovl12
        /* 0x87 */ u8 unk87;      // +0x87 written by func_800EED30_ovl12
        /* 0x88 */ u8 unk88;      // +0x88 written by bomb_bat_flee_start_ovl02
        /* 0x89 */ u8 pad89[0x1]; // +0x89 read by func_800F01A0_ovl08
        /* 0x8A */ u8 unk8A;      // +0x8A written by func_800EF1B4_ovl09
        /* 0x8B */ u8 pad8B[0x2]; // +0x8B written by func_800EF5D8_ovl02
        /* 0x8D */ u8 unk8D;      // +0x8D written by func_800F1418_ovl05
    } main_ovl06_9;               // file: func_800F5D90_ovl06
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0x6]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x84 */ s16 unk84;     // +0x84 read by func_800464F0
        /* 0x86 */ u8 pad86[0x4]; // +0x86 read by func_800EED30_ovl12
        /* 0x8A */ u16 unk8A;     // +0x8A written by func_800EF1B4_ovl09
        /* 0x8C */ X4_f32 unk8C;  // +0x8C read by dash_gunner_dash_brake_ovl08
    } main_ovl09_16;              // file: func_800EF218_ovl09
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x7E */ u8 pad7E[0x6]; // +0x7E written by dash_gunner_explode_ovl08
        /* 0x84 */ s16 unk84;     // +0x84 read by func_800464F0
        /* 0x86 */ u8 pad86[0x4]; // +0x86 read by func_800EED30_ovl12
        /* 0x8A */ u16 unk8A;     // +0x8A written by func_800EF1B4_ovl09
        /* 0x8C */ X4_f32 unk8C;  // +0x8C read by dash_gunner_dash_brake_ovl08
    } main_ovl18_2;               // file: func_800F47D4_ovl18
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by bomb_bat_dive_wait_ovl03
    } main_ovl27_2;           // x4: func_800FA240_ovl27
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x84 */ u8 unk84;      // +0x84 read by func_800464F0
        /* 0x85 */ u8 pad85[0x3]; // +0x85 read by func_80053188
        /* 0x88 */ u8 unk88;      // +0x88 written by bomb_bat_flee_start_ovl02
    } main_ovl27_3;               // x4: func_800F20B4_ovl27
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x84 */ u8 unk84;      // +0x84 read by func_800464F0
        /* 0x85 */ u8 pad85[0x3]; // +0x85 read by func_80053188
        /* 0x88 */ u8 unk88;      // +0x88 written by bomb_bat_flee_start_ovl02
    } main_ovl29_13;              // x4: func_800F017C_ovl29
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by bomb_bat_dive_wait_ovl03
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EE9BC_ovl08
        /* 0x84 */ s16 unk84;     // +0x84 read by func_800464F0
    } main_ovl29_14;              // x4: func_800F2294_ovl29
    u8 raw[0x20];                 // +0x7C read by func_800EEF84_ovl29
};
typedef struct MainObj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ u8 unk14; // +0x14 read by bomb_bat_drop_bomb_ovl03
    /* 0x15 */ u8 unk15; // +0x15 read by bomb_bat_drop_bomb_ovl03
    /* 0x16 */ u8 unk16; // +0x16 written by bomb_bat_drop_bomb_ovl03
    /* 0x17 */ u8 unk17; // +0x17 unreferenced
    /* 0x18 */ ObjectWord
        unk18; // +0x18 written by eregion_fireball_update_ovl00
    /* 0x1C */ ObjectWord
        unk1C;              // +0x1C written by eregion_fireball_update_ovl00
    /* 0x20 */ s32 x_speed; // +0x20 read by func_800EEE5C_ovl12
    /* 0x24 */ s32 y_speed; // +0x24 read by func_800EEE5C_ovl12
    /* 0x28 */ s32 x_accel; // +0x28 written by fortress_cannon_check_fall_ovl11
    /* 0x2C */ s32 gravity; // +0x2C read by func_800F01A8_ovl28
    /* 0x30 */ void* animation_table; // +0x30 read by bomb_bat_drop_bomb_ovl03
    /* 0x34 */ s16 unk34;   // +0x34 written by func_800F0378_ovl04
    /* 0x36 */ u8 unk36;    // +0x36 written by func_800F0378_ovl04
    /* 0x37 */ s8 unk37;    // +0x37 written by func_800F0378_ovl04
    /* 0x38 */ u8* unk38;   // +0x38 read by func_800F7A40_ovl06
    /* 0x3C */ s32 unk3C;   // +0x3C read by bomb_bat_drop_bomb_ovl03
    /* 0x40 */ u16 unk40;   // +0x40 read by bomb_bat_drop_bomb_ovl03
    /* 0x42 */ u16 unk42;   // +0x42 read by bomb_bat_drop_bomb_ovl03
    /* 0x44 */ s8 unk44;    // +0x44 read by player_ladder_down
    /* 0x45 */ s8 unk45;    // +0x45 read by func_800EEE5C_ovl12
    /* 0x46 */ s8 unk46;    // +0x46 read by func_800EEE5C_ovl12
    /* 0x47 */ u8 unk47;    // +0x47 read by func_800F3160_ovl09
    /* 0x48 */ u8 unk48;    // +0x48 unreferenced
    /* 0x49 */ u8 unk49;    // +0x49 unreferenced
    /* 0x4A */ u8 pad4A[0x6]; // +0x4A unreferenced
    /* 0x50 */ void* attack_box; // +0x50 read by func_800EF680_ovl05
    /* 0x54 */ void* hurt_box; // +0x54 written by func_8002C938
    /* 0x58 */ void* collision_data; // +0x58 written by func_800EECF8_ovl29
    /* 0x5C */ u8 unk5C;      // +0x5C read by func_800EFC90_ovl12
    /* 0x5D */ u8 pad5D[0x3]; // +0x5D unreferenced
    /* 0x60 */ u8 unk60;      // +0x60 written by func_800EECF8_ovl29
    /* 0x61 */ u8 unk61;      // +0x61 written by func_800EECF8_ovl29
    /* 0x62 */ u8 unk62;      // +0x62 written by func_800F2074_ovl26
    /* 0x63 */ s8 unk63;      // +0x63 read by func_80044CD0
    /* 0x64 */ u8 unk64;      // +0x64 unreferenced
    /* 0x65 */ u8 unk65;      // +0x65 written by func_800F7A40_ovl06
    /* 0x66 */ u8 unk66;      // +0x66 read by func_80032844
    /* 0x67 */ u8 unk67;      // +0x67 read by fortress_cannon_check_fall_ovl11
    /* 0x68 */ void* terrain_box; // +0x68 read by func_800306E0
    /* 0x6C */ s16 unk6C;     // +0x6C written by func_800306E0
    /* 0x6E */ s16 unk6E;     // +0x6E written by func_800306E0
    /* 0x70 */ u8 collision_flags; // +0x70 read by fortress_cannon_check_fall_ovl11
    /* 0x71 */ u8 unk71;      // +0x71 written by func_80032844
    /* 0x72 */ u8 unk72;      // +0x72 unreferenced
    /* 0x73 */ u8 unk73;      // +0x73 unreferenced
    /* 0x74 */ u8 unk74;      // +0x74 unreferenced
    /* 0x75 */ u8 unk75;      // +0x75 unreferenced
    /* 0x76 */ s8 unk76;      // +0x76 unreferenced
    /* 0x77 */ u8 unk77;      // +0x77 unreferenced
    /* 0x78 */ u8 unk78;      // +0x78 unreferenced
    /* 0x79 */ u8 pad79[0x1]; // +0x79 unreferenced
    /* 0x7A */ u8 unk7A;      // +0x7A written by func_800F2294_ovl29
    /* 0x7B */ u8 pad7B[0x1]; // +0x7B unreferenced
    /* 0x7C */ union MainObjExt ext;
} MainObj;
STATIC_ASSERT(main_base, OFFSET_OF(MainObj, base) == 0x00);
STATIC_ASSERT(main_unk14, OFFSET_OF(MainObj, unk14) == 0x14);
STATIC_ASSERT(main_unk15, OFFSET_OF(MainObj, unk15) == 0x15);
STATIC_ASSERT(main_unk16, OFFSET_OF(MainObj, unk16) == 0x16);
STATIC_ASSERT(main_unk17, OFFSET_OF(MainObj, unk17) == 0x17);
STATIC_ASSERT(main_unk18, OFFSET_OF(MainObj, unk18) == 0x18);
STATIC_ASSERT(main_unk1C, OFFSET_OF(MainObj, unk1C) == 0x1C);
STATIC_ASSERT(main_x_speed, OFFSET_OF(MainObj, x_speed) == 0x20);
STATIC_ASSERT(main_y_speed, OFFSET_OF(MainObj, y_speed) == 0x24);
STATIC_ASSERT(main_x_accel, OFFSET_OF(MainObj, x_accel) == 0x28);
STATIC_ASSERT(main_gravity, OFFSET_OF(MainObj, gravity) == 0x2C);
STATIC_ASSERT(main_animation_table, OFFSET_OF(MainObj, animation_table) == 0x30);
STATIC_ASSERT(main_unk34, OFFSET_OF(MainObj, unk34) == 0x34);
STATIC_ASSERT(main_unk36, OFFSET_OF(MainObj, unk36) == 0x36);
STATIC_ASSERT(main_unk37, OFFSET_OF(MainObj, unk37) == 0x37);
STATIC_ASSERT(main_unk38, OFFSET_OF(MainObj, unk38) == 0x38);
STATIC_ASSERT(main_unk3C, OFFSET_OF(MainObj, unk3C) == 0x3C);
STATIC_ASSERT(main_unk40, OFFSET_OF(MainObj, unk40) == 0x40);
STATIC_ASSERT(main_unk42, OFFSET_OF(MainObj, unk42) == 0x42);
STATIC_ASSERT(main_unk44, OFFSET_OF(MainObj, unk44) == 0x44);
STATIC_ASSERT(main_unk45, OFFSET_OF(MainObj, unk45) == 0x45);
STATIC_ASSERT(main_unk46, OFFSET_OF(MainObj, unk46) == 0x46);
STATIC_ASSERT(main_unk47, OFFSET_OF(MainObj, unk47) == 0x47);
STATIC_ASSERT(main_unk48, OFFSET_OF(MainObj, unk48) == 0x48);
STATIC_ASSERT(main_unk49, OFFSET_OF(MainObj, unk49) == 0x49);
STATIC_ASSERT(main_attack_box, OFFSET_OF(MainObj, attack_box) == 0x50);
STATIC_ASSERT(main_hurt_box, OFFSET_OF(MainObj, hurt_box) == 0x54);
STATIC_ASSERT(main_collision_data, OFFSET_OF(MainObj, collision_data) == 0x58);
STATIC_ASSERT(main_unk5C, OFFSET_OF(MainObj, unk5C) == 0x5C);
STATIC_ASSERT(main_unk60, OFFSET_OF(MainObj, unk60) == 0x60);
STATIC_ASSERT(main_unk61, OFFSET_OF(MainObj, unk61) == 0x61);
STATIC_ASSERT(main_unk62, OFFSET_OF(MainObj, unk62) == 0x62);
STATIC_ASSERT(main_unk63, OFFSET_OF(MainObj, unk63) == 0x63);
STATIC_ASSERT(main_unk64, OFFSET_OF(MainObj, unk64) == 0x64);
STATIC_ASSERT(main_unk65, OFFSET_OF(MainObj, unk65) == 0x65);
STATIC_ASSERT(main_unk66, OFFSET_OF(MainObj, unk66) == 0x66);
STATIC_ASSERT(main_unk67, OFFSET_OF(MainObj, unk67) == 0x67);
STATIC_ASSERT(main_terrain_box, OFFSET_OF(MainObj, terrain_box) == 0x68);
STATIC_ASSERT(main_unk6C, OFFSET_OF(MainObj, unk6C) == 0x6C);
STATIC_ASSERT(main_unk6E, OFFSET_OF(MainObj, unk6E) == 0x6E);
STATIC_ASSERT(main_collision_flags, OFFSET_OF(MainObj, collision_flags) == 0x70);
STATIC_ASSERT(main_unk71, OFFSET_OF(MainObj, unk71) == 0x71);
STATIC_ASSERT(main_unk72, OFFSET_OF(MainObj, unk72) == 0x72);
STATIC_ASSERT(main_unk73, OFFSET_OF(MainObj, unk73) == 0x73);
STATIC_ASSERT(main_unk74, OFFSET_OF(MainObj, unk74) == 0x74);
STATIC_ASSERT(main_unk75, OFFSET_OF(MainObj, unk75) == 0x75);
STATIC_ASSERT(main_unk76, OFFSET_OF(MainObj, unk76) == 0x76);
STATIC_ASSERT(main_unk77, OFFSET_OF(MainObj, unk77) == 0x77);
STATIC_ASSERT(main_unk78, OFFSET_OF(MainObj, unk78) == 0x78);
STATIC_ASSERT(main_unk7A, OFFSET_OF(MainObj, unk7A) == 0x7A);
STATIC_ASSERT(main_ext, OFFSET_OF(MainObj, ext) == 0x7C);
STATIC_ASSERT(main_ext_main_00_unk80,
              OFFSET_OF(MainObj, ext.main_00.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_00_unk84,
              OFFSET_OF(MainObj, ext.main_00.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_00_unk88,
              OFFSET_OF(MainObj, ext.main_00.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_00_unk8C,
              OFFSET_OF(MainObj, ext.main_00.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_03_unk7C,
              OFFSET_OF(MainObj, ext.main_03.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_03_unk90,
              OFFSET_OF(MainObj, ext.main_03.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_05_unk80,
              OFFSET_OF(MainObj, ext.main_05.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_05_unk84,
              OFFSET_OF(MainObj, ext.main_05.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_05_unk88,
              OFFSET_OF(MainObj, ext.main_05.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_05_unk8C,
              OFFSET_OF(MainObj, ext.main_05.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_05_unk90,
              OFFSET_OF(MainObj, ext.main_05.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_05_unk94,
              OFFSET_OF(MainObj, ext.main_05.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_10_unk7C,
              OFFSET_OF(MainObj, ext.main_10.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_10_unk7E,
              OFFSET_OF(MainObj, ext.main_10.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_14_unk7C,
              OFFSET_OF(MainObj, ext.main_14.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_14_unk7E,
              OFFSET_OF(MainObj, ext.main_14.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_14_unk80,
              OFFSET_OF(MainObj, ext.main_14.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_14_unk88,
              OFFSET_OF(MainObj, ext.main_14.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_14_unk8C,
              OFFSET_OF(MainObj, ext.main_14.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_17_unk7C,
              OFFSET_OF(MainObj, ext.main_17.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_17_unk7E,
              OFFSET_OF(MainObj, ext.main_17.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_18_unk7C,
              OFFSET_OF(MainObj, ext.main_18.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_18_unk7E,
              OFFSET_OF(MainObj, ext.main_18.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_23_unk7C,
              OFFSET_OF(MainObj, ext.main_23.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_23_unk7E,
              OFFSET_OF(MainObj, ext.main_23.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_23_unk80,
              OFFSET_OF(MainObj, ext.main_23.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_23_unk84,
              OFFSET_OF(MainObj, ext.main_23.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_23_unk85,
              OFFSET_OF(MainObj, ext.main_23.unk85) == 0x85);
STATIC_ASSERT(main_ext_main_23_unk86,
              OFFSET_OF(MainObj, ext.main_23.unk86) == 0x86);
STATIC_ASSERT(main_ext_main_23_unk87,
              OFFSET_OF(MainObj, ext.main_23.unk87) == 0x87);
STATIC_ASSERT(main_ext_main_23_unk88,
              OFFSET_OF(MainObj, ext.main_23.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_23_unk89,
              OFFSET_OF(MainObj, ext.main_23.unk89) == 0x89);
STATIC_ASSERT(main_ext_main_23_unk8A,
              OFFSET_OF(MainObj, ext.main_23.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_23_unk8D,
              OFFSET_OF(MainObj, ext.main_23.unk8D) == 0x8D);
STATIC_ASSERT(main_ext_main_23_unk8E,
              OFFSET_OF(MainObj, ext.main_23.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_23_unk8F,
              OFFSET_OF(MainObj, ext.main_23.unk8F) == 0x8F);
STATIC_ASSERT(main_ext_main_23_unk90,
              OFFSET_OF(MainObj, ext.main_23.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_23_unk91,
              OFFSET_OF(MainObj, ext.main_23.unk91) == 0x91);
STATIC_ASSERT(main_ext_main_23_unk92,
              OFFSET_OF(MainObj, ext.main_23.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_23_unk94,
              OFFSET_OF(MainObj, ext.main_23.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_23_unk98,
              OFFSET_OF(MainObj, ext.main_23.unk98) == 0x98);
STATIC_ASSERT(main_ext_main_24_unk7C,
              OFFSET_OF(MainObj, ext.main_24.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_24_unk8A,
              OFFSET_OF(MainObj, ext.main_24.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_24_unk8C,
              OFFSET_OF(MainObj, ext.main_24.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_24_unk8D,
              OFFSET_OF(MainObj, ext.main_24.unk8D) == 0x8D);
STATIC_ASSERT(main_ext_main_24_unk8E,
              OFFSET_OF(MainObj, ext.main_24.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_24_unk8F,
              OFFSET_OF(MainObj, ext.main_24.unk8F) == 0x8F);
STATIC_ASSERT(main_ext_main_24_unk90,
              OFFSET_OF(MainObj, ext.main_24.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_24_unk91,
              OFFSET_OF(MainObj, ext.main_24.unk91) == 0x91);
STATIC_ASSERT(main_ext_main_30_unk7C,
              OFFSET_OF(MainObj, ext.main_30.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_30_unk7E,
              OFFSET_OF(MainObj, ext.main_30.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_30_unk80,
              OFFSET_OF(MainObj, ext.main_30.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_30_unk84,
              OFFSET_OF(MainObj, ext.main_30.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_30_unk88,
              OFFSET_OF(MainObj, ext.main_30.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_30_unk8A,
              OFFSET_OF(MainObj, ext.main_30.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_30_unk8B,
              OFFSET_OF(MainObj, ext.main_30.unk8B) == 0x8B);
STATIC_ASSERT(main_ext_main_30_unk8D,
              OFFSET_OF(MainObj, ext.main_30.unk8D) == 0x8D);
STATIC_ASSERT(main_ext_main_30_unk8E,
              OFFSET_OF(MainObj, ext.main_30.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_34_unk7C,
              OFFSET_OF(MainObj, ext.main_34.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_34_unk90,
              OFFSET_OF(MainObj, ext.main_34.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_34_unk9A,
              OFFSET_OF(MainObj, ext.main_34.unk9A) == 0x9A);
STATIC_ASSERT(main_ext_main_35_unk7C,
              OFFSET_OF(MainObj, ext.main_35.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_35_unk84,
              OFFSET_OF(MainObj, ext.main_35.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_35_unk88,
              OFFSET_OF(MainObj, ext.main_35.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_35_unk92,
              OFFSET_OF(MainObj, ext.main_35.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_35_unk94,
              OFFSET_OF(MainObj, ext.main_35.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_35_unk96,
              OFFSET_OF(MainObj, ext.main_35.unk96) == 0x96);
STATIC_ASSERT(main_ext_main_35_unk97,
              OFFSET_OF(MainObj, ext.main_35.unk97) == 0x97);
STATIC_ASSERT(main_ext_main_38_unk7C,
              OFFSET_OF(MainObj, ext.main_38.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_38_unk7E,
              OFFSET_OF(MainObj, ext.main_38.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_38_unk80,
              OFFSET_OF(MainObj, ext.main_38.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_38_unk84,
              OFFSET_OF(MainObj, ext.main_38.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_38_unk8A,
              OFFSET_OF(MainObj, ext.main_38.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_38_unk8D,
              OFFSET_OF(MainObj, ext.main_38.unk8D) == 0x8D);
STATIC_ASSERT(main_ext_main_38_unk8F,
              OFFSET_OF(MainObj, ext.main_38.unk8F) == 0x8F);
STATIC_ASSERT(main_ext_main_38_unk90,
              OFFSET_OF(MainObj, ext.main_38.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_38_unk91,
              OFFSET_OF(MainObj, ext.main_38.unk91) == 0x91);
STATIC_ASSERT(main_ext_main_38_unk92,
              OFFSET_OF(MainObj, ext.main_38.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_38_unk98,
              OFFSET_OF(MainObj, ext.main_38.unk98) == 0x98);
STATIC_ASSERT(main_ext_main_39_unk7C,
              OFFSET_OF(MainObj, ext.main_39.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_39_unk7E,
              OFFSET_OF(MainObj, ext.main_39.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_39_unk80,
              OFFSET_OF(MainObj, ext.main_39.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_39_unk90,
              OFFSET_OF(MainObj, ext.main_39.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_39_unk94,
              OFFSET_OF(MainObj, ext.main_39.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_0D_unk7C,
              OFFSET_OF(MainObj, ext.main_0D.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_0D_unk84,
              OFFSET_OF(MainObj, ext.main_0D.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_0D_unk8C,
              OFFSET_OF(MainObj, ext.main_0D.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_1B_unk7C,
              OFFSET_OF(MainObj, ext.main_1B.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_1B_unk80,
              OFFSET_OF(MainObj, ext.main_1B.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_1B_unk84,
              OFFSET_OF(MainObj, ext.main_1B.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_1B_unk90,
              OFFSET_OF(MainObj, ext.main_1B.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_1B_unk91,
              OFFSET_OF(MainObj, ext.main_1B.unk91) == 0x91);
STATIC_ASSERT(main_ext_main_1B_unk92,
              OFFSET_OF(MainObj, ext.main_1B.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_1B_unk93,
              OFFSET_OF(MainObj, ext.main_1B.unk93) == 0x93);
STATIC_ASSERT(main_ext_main_1B_unk94,
              OFFSET_OF(MainObj, ext.main_1B.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_1B_unk95,
              OFFSET_OF(MainObj, ext.main_1B.unk95) == 0x95);
STATIC_ASSERT(main_ext_main_1D_unk7C,
              OFFSET_OF(MainObj, ext.main_1D.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_1D_unk7E,
              OFFSET_OF(MainObj, ext.main_1D.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_3B_unk7C,
              OFFSET_OF(MainObj, ext.main_3B.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_3B_unk86,
              OFFSET_OF(MainObj, ext.main_3B.unk86) == 0x86);
STATIC_ASSERT(main_ext_main_3B_unk87,
              OFFSET_OF(MainObj, ext.main_3B.unk87) == 0x87);
STATIC_ASSERT(main_ext_main_main_2_unk7C,
              OFFSET_OF(MainObj, ext.main_main_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_main_2_unk80,
              OFFSET_OF(MainObj, ext.main_main_2.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl01_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl01_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl01_1_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl01_1.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl01_2_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl01_2.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl01_2_unk84,
              OFFSET_OF(MainObj, ext.main_ovl01_2.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl01_3_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl01_3.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl01_3_unk93,
              OFFSET_OF(MainObj, ext.main_ovl01_3.unk93) == 0x93);
STATIC_ASSERT(main_ext_main_ovl01_3_unk94,
              OFFSET_OF(MainObj, ext.main_ovl01_3.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl03_1_unk80,
              OFFSET_OF(MainObj, ext.main_ovl03_1.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl03_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl03_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl03_2_unk84,
              OFFSET_OF(MainObj, ext.main_ovl03_2.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl03_2_unk88,
              OFFSET_OF(MainObj, ext.main_ovl03_2.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl03_2_unk8D,
              OFFSET_OF(MainObj, ext.main_ovl03_2.unk8D) == 0x8D);
STATIC_ASSERT(main_ext_main_ovl03_2_unk8F,
              OFFSET_OF(MainObj, ext.main_ovl03_2.unk8F) == 0x8F);
STATIC_ASSERT(main_ext_main_ovl03_2_unk90,
              OFFSET_OF(MainObj, ext.main_ovl03_2.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_ovl03_3_unk91,
              OFFSET_OF(MainObj, ext.main_ovl03_3.unk91) == 0x91);
STATIC_ASSERT(main_ext_main_ovl03_3_unk92,
              OFFSET_OF(MainObj, ext.main_ovl03_3.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_ovl03_3_unk93,
              OFFSET_OF(MainObj, ext.main_ovl03_3.unk93) == 0x93);
STATIC_ASSERT(main_ext_main_ovl03_4_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl03_4.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl03_4_unk92,
              OFFSET_OF(MainObj, ext.main_ovl03_4.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_ovl03_4_unk93,
              OFFSET_OF(MainObj, ext.main_ovl03_4.unk93) == 0x93);
STATIC_ASSERT(main_ext_main_ovl03_5_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl03_5.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl03_5_unk8E,
              OFFSET_OF(MainObj, ext.main_ovl03_5.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_ovl03_6_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl03_6.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl03_6_unk92,
              OFFSET_OF(MainObj, ext.main_ovl03_6.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_ovl03_6_unk93,
              OFFSET_OF(MainObj, ext.main_ovl03_6.unk93) == 0x93);
STATIC_ASSERT(main_ext_main_ovl04_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl04_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl04_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl04_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl04_3_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl04_3.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl04_4_unk80,
              OFFSET_OF(MainObj, ext.main_ovl04_4.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl04_4_unk88,
              OFFSET_OF(MainObj, ext.main_ovl04_4.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl04_4_unk8A,
              OFFSET_OF(MainObj, ext.main_ovl04_4.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_ovl04_4_unk8E,
              OFFSET_OF(MainObj, ext.main_ovl04_4.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_ovl04_5_unk80,
              OFFSET_OF(MainObj, ext.main_ovl04_5.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl04_5_unk8E,
              OFFSET_OF(MainObj, ext.main_ovl04_5.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_ovl06_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl06_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl06_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl06_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl06_2_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl06_2.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl07_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl07_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl07_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl07_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl07_3_unk84,
              OFFSET_OF(MainObj, ext.main_ovl07_3.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl07_3_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl07_3.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl07_3_unk8D,
              OFFSET_OF(MainObj, ext.main_ovl07_3.unk8D) == 0x8D);
STATIC_ASSERT(main_ext_main_ovl07_3_unk8E,
              OFFSET_OF(MainObj, ext.main_ovl07_3.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_ovl07_3_unk90,
              OFFSET_OF(MainObj, ext.main_ovl07_3.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_ovl07_4_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl07_4.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl08_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl08_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl08_1_unk82,
              OFFSET_OF(MainObj, ext.main_ovl08_1.unk82) == 0x82);
STATIC_ASSERT(main_ext_main_ovl08_1_unk84,
              OFFSET_OF(MainObj, ext.main_ovl08_1.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl08_1_unk88,
              OFFSET_OF(MainObj, ext.main_ovl08_1.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl08_1_unk89,
              OFFSET_OF(MainObj, ext.main_ovl08_1.unk89) == 0x89);
STATIC_ASSERT(main_ext_main_ovl08_1_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl08_1.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl08_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl08_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl08_2_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl08_2.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl08_2_unk92,
              OFFSET_OF(MainObj, ext.main_ovl08_2.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_ovl08_2_unk93,
              OFFSET_OF(MainObj, ext.main_ovl08_2.unk93) == 0x93);
STATIC_ASSERT(main_ext_main_ovl08_3_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl08_3.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl08_3_unk8A,
              OFFSET_OF(MainObj, ext.main_ovl08_3.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_ovl08_4_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl08_4.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl08_4_unk80,
              OFFSET_OF(MainObj, ext.main_ovl08_4.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl08_4_unk88,
              OFFSET_OF(MainObj, ext.main_ovl08_4.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl08_4_unk89,
              OFFSET_OF(MainObj, ext.main_ovl08_4.unk89) == 0x89);
STATIC_ASSERT(main_ext_main_ovl08_5_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl08_5.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl08_5_unk81,
              OFFSET_OF(MainObj, ext.main_ovl08_5.unk81) == 0x81);
STATIC_ASSERT(main_ext_main_ovl08_6_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl08_6.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl08_6_unk88,
              OFFSET_OF(MainObj, ext.main_ovl08_6.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl08_6_unk89,
              OFFSET_OF(MainObj, ext.main_ovl08_6.unk89) == 0x89);
STATIC_ASSERT(main_ext_main_ovl08_6_unk8A,
              OFFSET_OF(MainObj, ext.main_ovl08_6.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_ovl08_6_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl08_6.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl08_7_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl08_7.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_1_unk8F,
              OFFSET_OF(MainObj, ext.main_ovl09_1.unk8F) == 0x8F);
STATIC_ASSERT(main_ext_main_ovl09_2_unk8F,
              OFFSET_OF(MainObj, ext.main_ovl09_2.unk8F) == 0x8F);
STATIC_ASSERT(main_ext_main_ovl09_3_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_3.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_3_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl09_3.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl09_3_unk84,
              OFFSET_OF(MainObj, ext.main_ovl09_3.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl09_3_unk88,
              OFFSET_OF(MainObj, ext.main_ovl09_3.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl09_3_unk90,
              OFFSET_OF(MainObj, ext.main_ovl09_3.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_ovl09_3_unk91,
              OFFSET_OF(MainObj, ext.main_ovl09_3.unk91) == 0x91);
STATIC_ASSERT(main_ext_main_ovl09_4_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_4.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_5_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_5.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_6_unk95,
              OFFSET_OF(MainObj, ext.main_ovl09_6.unk95) == 0x95);
STATIC_ASSERT(main_ext_main_ovl09_6_unk96,
              OFFSET_OF(MainObj, ext.main_ovl09_6.unk96) == 0x96);
STATIC_ASSERT(main_ext_main_ovl09_6_unk97,
              OFFSET_OF(MainObj, ext.main_ovl09_6.unk97) == 0x97);
STATIC_ASSERT(main_ext_main_ovl09_7_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_7.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_8_unk96,
              OFFSET_OF(MainObj, ext.main_ovl09_8.unk96) == 0x96);
STATIC_ASSERT(main_ext_main_ovl09_8_unk97,
              OFFSET_OF(MainObj, ext.main_ovl09_8.unk97) == 0x97);
STATIC_ASSERT(main_ext_main_ovl09_9_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_9.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_9_unk96,
              OFFSET_OF(MainObj, ext.main_ovl09_9.unk96) == 0x96);
STATIC_ASSERT(main_ext_main_ovl09_9_unk97,
              OFFSET_OF(MainObj, ext.main_ovl09_9.unk97) == 0x97);
STATIC_ASSERT(main_ext_main_ovl11_1_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl11_1.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl11_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl11_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl11_3_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl11_3.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl11_3_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl11_3.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl11_4_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl11_4.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl11_5_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl11_5.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl11_6_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl11_6.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl11_6_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl11_6.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl11_7_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl11_7.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl11_8_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl11_8.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl11_8_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl11_8.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl12_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl12_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl12_1_unk94,
              OFFSET_OF(MainObj, ext.main_ovl12_1.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl12_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl12_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl12_2_unk86,
              OFFSET_OF(MainObj, ext.main_ovl12_2.unk86) == 0x86);
STATIC_ASSERT(main_ext_main_ovl12_2_unk87,
              OFFSET_OF(MainObj, ext.main_ovl12_2.unk87) == 0x87);
STATIC_ASSERT(main_ext_main_ovl12_3_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl12_3.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl12_3_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl12_3.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl12_3_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl12_3.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl18_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl18_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl18_1_unk80,
              OFFSET_OF(MainObj, ext.main_ovl18_1.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl18_1_unk84,
              OFFSET_OF(MainObj, ext.main_ovl18_1.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl26_1_unk94,
              OFFSET_OF(MainObj, ext.main_ovl26_1.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl26_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl26_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl27_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl27_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl28_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl28_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl29_1_unk88,
              OFFSET_OF(MainObj, ext.main_ovl29_1.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl29_1_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl29_1.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl29_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl29_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl29_3_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl29_3.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl29_4_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl29_4.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl29_5_unk84,
              OFFSET_OF(MainObj, ext.main_ovl29_5.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl29_6_unk80,
              OFFSET_OF(MainObj, ext.main_ovl29_6.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl29_7_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl29_7.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl29_8_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl29_8.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl29_8_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl29_8.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl29_8_unk80,
              OFFSET_OF(MainObj, ext.main_ovl29_8.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl29_8_unk88,
              OFFSET_OF(MainObj, ext.main_ovl29_8.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl29_8_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl29_8.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl29_9_unk80,
              OFFSET_OF(MainObj, ext.main_ovl29_9.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl29_9_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl29_9.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl29_10_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl29_10.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl38_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl38_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl39_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl39_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl39_1_unk84,
              OFFSET_OF(MainObj, ext.main_ovl39_1.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl39_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl39_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl39_2_unk82,
              OFFSET_OF(MainObj, ext.main_ovl39_2.unk82) == 0x82);
STATIC_ASSERT(main_ext_main_ovl39_2_unk87,
              OFFSET_OF(MainObj, ext.main_ovl39_2.unk87) == 0x87);
STATIC_ASSERT(main_ext_main_ovl39_2_unk88,
              OFFSET_OF(MainObj, ext.main_ovl39_2.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl39_3_unk82,
              OFFSET_OF(MainObj, ext.main_ovl39_3.unk82) == 0x82);
STATIC_ASSERT(main_ext_main_ovl39_3_unk84,
              OFFSET_OF(MainObj, ext.main_ovl39_3.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl39_3_unk85,
              OFFSET_OF(MainObj, ext.main_ovl39_3.unk85) == 0x85);
STATIC_ASSERT(main_ext_main_ovl39_4_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl39_4.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl39_5_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl39_5.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl39_6_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl39_6.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_19_unk85,
              OFFSET_OF(MainObj, ext.main_19.unk85) == 0x85);
STATIC_ASSERT(main_ext_main_main_3_unk98,
              OFFSET_OF(MainObj, ext.main_main_3.unk98) == 0x98);
STATIC_ASSERT(main_ext_main_00_unk7C,
              OFFSET_OF(MainObj, ext.main_00.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_00_unk7E,
              OFFSET_OF(MainObj, ext.main_00.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_00_unk90,
              OFFSET_OF(MainObj, ext.main_00.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_00_unk92,
              OFFSET_OF(MainObj, ext.main_00.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_00_unk94,
              OFFSET_OF(MainObj, ext.main_00.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_02_unk7C,
              OFFSET_OF(MainObj, ext.main_02.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_02_unk80,
              OFFSET_OF(MainObj, ext.main_02.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_02_unk81,
              OFFSET_OF(MainObj, ext.main_02.unk81) == 0x81);
STATIC_ASSERT(main_ext_main_02_unk82,
              OFFSET_OF(MainObj, ext.main_02.unk82) == 0x82);
STATIC_ASSERT(main_ext_main_02_unk83,
              OFFSET_OF(MainObj, ext.main_02.unk83) == 0x83);
STATIC_ASSERT(main_ext_main_0C_unk7C,
              OFFSET_OF(MainObj, ext.main_0C.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_0C_unk80,
              OFFSET_OF(MainObj, ext.main_0C.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_0C_unk84,
              OFFSET_OF(MainObj, ext.main_0C.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_0C_unk88,
              OFFSET_OF(MainObj, ext.main_0C.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_0C_unk8C,
              OFFSET_OF(MainObj, ext.main_0C.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_0C_unk90,
              OFFSET_OF(MainObj, ext.main_0C.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_0C_unk94,
              OFFSET_OF(MainObj, ext.main_0C.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_0E_unk7C,
              OFFSET_OF(MainObj, ext.main_0E.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_0E_unk7E,
              OFFSET_OF(MainObj, ext.main_0E.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_33_unk7C,
              OFFSET_OF(MainObj, ext.main_33.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_33_unk7E,
              OFFSET_OF(MainObj, ext.main_33.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_33_unk80,
              OFFSET_OF(MainObj, ext.main_33.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_33_unk84,
              OFFSET_OF(MainObj, ext.main_33.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_33_unk86,
              OFFSET_OF(MainObj, ext.main_33.unk86) == 0x86);
STATIC_ASSERT(main_ext_main_33_unk87,
              OFFSET_OF(MainObj, ext.main_33.unk87) == 0x87);
STATIC_ASSERT(main_ext_main_33_unk8A,
              OFFSET_OF(MainObj, ext.main_33.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_33_unk8B,
              OFFSET_OF(MainObj, ext.main_33.unk8B) == 0x8B);
STATIC_ASSERT(main_ext_main_33_unk8C,
              OFFSET_OF(MainObj, ext.main_33.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_33_unk8E,
              OFFSET_OF(MainObj, ext.main_33.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_33_unk8F,
              OFFSET_OF(MainObj, ext.main_33.unk8F) == 0x8F);
STATIC_ASSERT(main_ext_main_33_unk90,
              OFFSET_OF(MainObj, ext.main_33.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_33_unk92,
              OFFSET_OF(MainObj, ext.main_33.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_33_unk94,
              OFFSET_OF(MainObj, ext.main_33.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_33_unk98,
              OFFSET_OF(MainObj, ext.main_33.unk98) == 0x98);
STATIC_ASSERT(main_ext_main_ovl01_4_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl01_4.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl01_4_unk80,
              OFFSET_OF(MainObj, ext.main_ovl01_4.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl01_4_unk84,
              OFFSET_OF(MainObj, ext.main_ovl01_4.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl01_4_unk88,
              OFFSET_OF(MainObj, ext.main_ovl01_4.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl01_4_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl01_4.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl01_4_unk90,
              OFFSET_OF(MainObj, ext.main_ovl01_4.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_ovl01_4_unk94,
              OFFSET_OF(MainObj, ext.main_ovl01_4.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl01_5_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl01_5.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl03_7_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl03_7.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl03_7_unk88,
              OFFSET_OF(MainObj, ext.main_ovl03_7.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl03_8_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl03_8.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl06_3_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl06_3.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl06_4_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl06_4.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl06_5_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl06_5.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl06_6_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl06_6.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl06_6_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl06_6.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl06_6_unk9A,
              OFFSET_OF(MainObj, ext.main_ovl06_6.unk9A) == 0x9A);
STATIC_ASSERT(main_ext_main_ovl06_7_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl06_7.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl06_7_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl06_7.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl08_5_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl08_5.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl08_5_unk8B,
              OFFSET_OF(MainObj, ext.main_ovl08_5.unk8B) == 0x8B);
STATIC_ASSERT(main_ext_main_ovl08_8_unk80,
              OFFSET_OF(MainObj, ext.main_ovl08_8.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl08_8_unk81,
              OFFSET_OF(MainObj, ext.main_ovl08_8.unk81) == 0x81);
STATIC_ASSERT(main_ext_main_ovl08_8_unk83,
              OFFSET_OF(MainObj, ext.main_ovl08_8.unk83) == 0x83);
STATIC_ASSERT(main_ext_main_ovl09_10_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_10.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_10_unk8A,
              OFFSET_OF(MainObj, ext.main_ovl09_10.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_ovl09_10_unk8E,
              OFFSET_OF(MainObj, ext.main_ovl09_10.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_ovl09_11_unk93,
              OFFSET_OF(MainObj, ext.main_ovl09_11.unk93) == 0x93);
STATIC_ASSERT(main_ext_main_ovl09_11_unk94,
              OFFSET_OF(MainObj, ext.main_ovl09_11.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl09_12_unk96,
              OFFSET_OF(MainObj, ext.main_ovl09_12.unk96) == 0x96);
STATIC_ASSERT(main_ext_main_ovl09_12_unk97,
              OFFSET_OF(MainObj, ext.main_ovl09_12.unk97) == 0x97);
STATIC_ASSERT(main_ext_main_ovl09_13_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_13.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_13_unk84,
              OFFSET_OF(MainObj, ext.main_ovl09_13.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl09_13_unk88,
              OFFSET_OF(MainObj, ext.main_ovl09_13.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl09_13_unk92,
              OFFSET_OF(MainObj, ext.main_ovl09_13.unk92) == 0x92);
STATIC_ASSERT(main_ext_main_ovl09_13_unk93,
              OFFSET_OF(MainObj, ext.main_ovl09_13.unk93) == 0x93);
STATIC_ASSERT(main_ext_main_ovl09_14_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_14.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_15_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_15.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_15_unk94,
              OFFSET_OF(MainObj, ext.main_ovl09_15.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl10_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl10_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl10_1_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl10_1.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl10_1_unk8A,
              OFFSET_OF(MainObj, ext.main_ovl10_1.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_ovl10_1_unk8F,
              OFFSET_OF(MainObj, ext.main_ovl10_1.unk8F) == 0x8F);
STATIC_ASSERT(main_ext_main_ovl10_1_unk94,
              OFFSET_OF(MainObj, ext.main_ovl10_1.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl10_2_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl10_2.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl10_2_unk80,
              OFFSET_OF(MainObj, ext.main_ovl10_2.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl10_2_unk84,
              OFFSET_OF(MainObj, ext.main_ovl10_2.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl10_2_unk88,
              OFFSET_OF(MainObj, ext.main_ovl10_2.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl10_2_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl10_2.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl10_2_unk90,
              OFFSET_OF(MainObj, ext.main_ovl10_2.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_ovl10_2_unk94,
              OFFSET_OF(MainObj, ext.main_ovl10_2.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl12_4_unk85,
              OFFSET_OF(MainObj, ext.main_ovl12_4.unk85) == 0x85);
STATIC_ASSERT(main_ext_main_ovl12_5_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl12_5.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl12_5_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl12_5.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl29_11_unk80,
              OFFSET_OF(MainObj, ext.main_ovl29_11.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl29_11_unk84,
              OFFSET_OF(MainObj, ext.main_ovl29_11.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl29_11_unk88,
              OFFSET_OF(MainObj, ext.main_ovl29_11.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl29_11_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl29_11.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl29_12_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl29_12.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl29_12_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl29_12.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl29_12_unk80,
              OFFSET_OF(MainObj, ext.main_ovl29_12.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl29_12_unk84,
              OFFSET_OF(MainObj, ext.main_ovl29_12.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl29_12_unk88,
              OFFSET_OF(MainObj, ext.main_ovl29_12.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl29_12_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl29_12.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_01_unk90,
              OFFSET_OF(MainObj, ext.main_01.unk90) == 0x90);
STATIC_ASSERT(main_ext_main_11_unk7E,
              OFFSET_OF(MainObj, ext.main_11.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_11_unk80,
              OFFSET_OF(MainObj, ext.main_11.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_11_unk81,
              OFFSET_OF(MainObj, ext.main_11.unk81) == 0x81);
STATIC_ASSERT(main_ext_main_11_unk86,
              OFFSET_OF(MainObj, ext.main_11.unk86) == 0x86);
STATIC_ASSERT(main_ext_main_1C_unk7C,
              OFFSET_OF(MainObj, ext.main_1C.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_1C_unk88,
              OFFSET_OF(MainObj, ext.main_1C.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_1F_unk80,
              OFFSET_OF(MainObj, ext.main_1F.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_1F_unk82,
              OFFSET_OF(MainObj, ext.main_1F.unk82) == 0x82);
STATIC_ASSERT(main_ext_main_1F_unk84,
              OFFSET_OF(MainObj, ext.main_1F.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_22_unk7C,
              OFFSET_OF(MainObj, ext.main_22.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_22_unk7E,
              OFFSET_OF(MainObj, ext.main_22.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_22_unk80,
              OFFSET_OF(MainObj, ext.main_22.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_22_unk82,
              OFFSET_OF(MainObj, ext.main_22.unk82) == 0x82);
STATIC_ASSERT(main_ext_main_22_unk84,
              OFFSET_OF(MainObj, ext.main_22.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_22_unk88,
              OFFSET_OF(MainObj, ext.main_22.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_22_unk89,
              OFFSET_OF(MainObj, ext.main_22.unk89) == 0x89);
STATIC_ASSERT(main_ext_main_22_unk8A,
              OFFSET_OF(MainObj, ext.main_22.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_22_unk8B,
              OFFSET_OF(MainObj, ext.main_22.unk8B) == 0x8B);
STATIC_ASSERT(main_ext_main_22_unk8C,
              OFFSET_OF(MainObj, ext.main_22.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_22_unk8D,
              OFFSET_OF(MainObj, ext.main_22.unk8D) == 0x8D);
STATIC_ASSERT(main_ext_main_22_unk8E,
              OFFSET_OF(MainObj, ext.main_22.unk8E) == 0x8E);
STATIC_ASSERT(main_ext_main_26_unk7C,
              OFFSET_OF(MainObj, ext.main_26.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_27_unk7C,
              OFFSET_OF(MainObj, ext.main_27.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_28_unk94,
              OFFSET_OF(MainObj, ext.main_28.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl01_6_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl01_6.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl01_6_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl01_6.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl02_1_unk88,
              OFFSET_OF(MainObj, ext.main_ovl02_1.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl03_9_unk88,
              OFFSET_OF(MainObj, ext.main_ovl03_9.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl06_8_unk88,
              OFFSET_OF(MainObj, ext.main_ovl06_8.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl06_9_unk84,
              OFFSET_OF(MainObj, ext.main_ovl06_9.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl06_9_unk86,
              OFFSET_OF(MainObj, ext.main_ovl06_9.unk86) == 0x86);
STATIC_ASSERT(main_ext_main_ovl06_9_unk87,
              OFFSET_OF(MainObj, ext.main_ovl06_9.unk87) == 0x87);
STATIC_ASSERT(main_ext_main_ovl06_9_unk88,
              OFFSET_OF(MainObj, ext.main_ovl06_9.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl06_9_unk8A,
              OFFSET_OF(MainObj, ext.main_ovl06_9.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_ovl06_9_unk8D,
              OFFSET_OF(MainObj, ext.main_ovl06_9.unk8D) == 0x8D);
STATIC_ASSERT(main_ext_main_ovl09_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_1_unk7E,
              OFFSET_OF(MainObj, ext.main_ovl09_1.unk7E) == 0x7E);
STATIC_ASSERT(main_ext_main_ovl09_1_unk80,
              OFFSET_OF(MainObj, ext.main_ovl09_1.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl09_1_unk94,
              OFFSET_OF(MainObj, ext.main_ovl09_1.unk94) == 0x94);
STATIC_ASSERT(main_ext_main_ovl09_16_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl09_16.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl09_16_unk84,
              OFFSET_OF(MainObj, ext.main_ovl09_16.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl09_16_unk8A,
              OFFSET_OF(MainObj, ext.main_ovl09_16.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_ovl09_16_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl09_16.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl18_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl18_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl18_2_unk84,
              OFFSET_OF(MainObj, ext.main_ovl18_2.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl18_2_unk8A,
              OFFSET_OF(MainObj, ext.main_ovl18_2.unk8A) == 0x8A);
STATIC_ASSERT(main_ext_main_ovl18_2_unk8C,
              OFFSET_OF(MainObj, ext.main_ovl18_2.unk8C) == 0x8C);
STATIC_ASSERT(main_ext_main_ovl26_1_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl26_1.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl27_2_unk7C,
              OFFSET_OF(MainObj, ext.main_ovl27_2.unk7C) == 0x7C);
STATIC_ASSERT(main_ext_main_ovl27_3_unk84,
              OFFSET_OF(MainObj, ext.main_ovl27_3.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl27_3_unk88,
              OFFSET_OF(MainObj, ext.main_ovl27_3.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl29_13_unk84,
              OFFSET_OF(MainObj, ext.main_ovl29_13.unk84) == 0x84);
STATIC_ASSERT(main_ext_main_ovl29_13_unk88,
              OFFSET_OF(MainObj, ext.main_ovl29_13.unk88) == 0x88);
STATIC_ASSERT(main_ext_main_ovl29_14_unk80,
              OFFSET_OF(MainObj, ext.main_ovl29_14.unk80) == 0x80);
STATIC_ASSERT(main_ext_main_ovl29_14_unk84,
              OFFSET_OF(MainObj, ext.main_ovl29_14.unk84) == 0x84);
STATIC_ASSERT(main_size, sizeof(MainObj) == 0x9C);

union WeaponObjExt {
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by buster_shot_despawn
        /* 0x8C */ u8 unk8C;       // +0x8C read by func_80045A18
        /* 0x8D */ u8 unk8D;       // +0x8D written by func_80047BD0
        /* 0x8E */ u8 unk8E;       // +0x8E written by func_80047D24
        /* 0x8F */ u8 unk8F;       // +0x8F read by func_800493F0
        /* 0x90 */ s16 unk90;      // +0x90 read by func_800487F8
        /* 0x92 */ s16 unk92;      // +0x92 read by func_800487F8
        /* 0x94 */ u8 unk94;       // +0x94 written by func_800487F8
        /* 0x95 */ u8 unk95;       // +0x95 read by func_800493F0
        /* 0x96 */ u8 pad96[0x2];  // +0x96 unreferenced
        /* 0x98 */ s8 unk98;       // +0x98 read by func_80045BDC
    } weapon_04;                   // file: 04
    struct {
        /* 0x7C */ u8 pad7C[0x12]; // +0x7C read by buster_shot_despawn
        /* 0x8E */ u8 unk8E;       // +0x8E written by func_80047D24
        /* 0x8F */ u8 unk8F;       // +0x8F read by func_800493F0
        /* 0x90 */ s16 unk90;      // +0x90 read by func_800487F8
        /* 0x92 */ s16 unk92;      // +0x92 written by func_80048544
        /* 0x94 */ u8 pad94[0x1];  // +0x94 written by func_80048544
        /* 0x95 */ u8 unk95;       // +0x95 read by func_800493F0
        /* 0x96 */ u8 pad96[0x2];  // +0x96 unreferenced
        /* 0x98 */ s8 unk98;       // +0x98 read by func_80045BDC
    } weapon_0E;                   // file: 0E
    struct {
        /* 0x7C */ s8* unk7C; // +0x7C read by buster_shot_despawn
    } weapon_02;              // file: 02
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by buster_shot_despawn
        /* 0x8C */ u8 unk8C;       // +0x8C read by func_80045A18
        /* 0x8D */ u8 pad8D[0xB];  // +0x8D written by func_80047BD0
        /* 0x98 */ s8 unk98;       // +0x98 read by func_80045BDC
    } weapon_03;                   // file: 03
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by buster_shot_despawn
        /* 0x8C */ u8 unk8C;       // +0x8C read by func_80045A18
        /* 0x8D */ u8 unk8D;       // +0x8D written by func_80047BD0
        /* 0x8E */ u8 pad8E[0x4];  // +0x8E written by func_80047D24
        /* 0x92 */ u16 unk92;      // +0x92 written by func_80048544
    } weapon_05;                   // file: 05
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0xC]; // +0x80 unreferenced
        /* 0x8C */ s16 unk8C;     // +0x8C read by func_80045A18
    } weapon_06;                  // file: 06
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by buster_shot_despawn
        /* 0x8C */ s16 unk8C;      // +0x8C read by func_80045A18
        /* 0x8E */ s16 unk8E;      // +0x8E written by func_80047D24
        /* 0x90 */ s16 unk90;      // +0x90 written by func_80047D24
        /* 0x92 */ u8 pad92[0x6];  // +0x92 written by func_80048544
        /* 0x98 */ s8 unk98;       // +0x98 read by func_80045BDC
    } weapon_07;                   // file: 07
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0xC]; // +0x80 unreferenced
        /* 0x8C */ u16 unk8C;     // +0x8C read by func_80045A18
    } weapon_08;                  // file: 08
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0xC]; // +0x80 unreferenced
        /* 0x8C */ s16 unk8C;     // +0x8C read by func_80045A18
    } weapon_11;                  // file: 11
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by buster_shot_despawn
        /* 0x8C */ u8 unk8C;       // +0x8C read by func_80045A18
    } weapon_16;                   // file: 16
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0x4]; // +0x80 unreferenced
        /* 0x84 */ s32 unk84;     // +0x84 read by func_8004B378
        /* 0x88 */ u8 pad88[0x4]; // +0x88 written by func_8004C99C
        /* 0x8C */ u32 unk8C;     // +0x8C read by func_80045A18
        /* 0x90 */ s32 unk90;     // +0x90 written by func_80047D24
        /* 0x94 */ u8 pad94[0x4]; // +0x94 written by func_80048544
        /* 0x98 */ s8 unk98;      // +0x98 read by func_80045BDC
    } weapon_18;                  // file: 18
    struct {
        /* 0x7C */ u8 pad7C[0xC]; // +0x7C read by buster_shot_despawn
        /* 0x88 */ s16 unk88;     // +0x88 written by func_8004C99C
        /* 0x8A */ u8 pad8A[0x2]; // +0x8A unreferenced
        /* 0x8C */ s16 unk8C;     // +0x8C read by func_80045A18
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_80047D24
        /* 0x8F */ u8 pad8F[0x9]; // +0x8F written by func_80047D24
        /* 0x98 */ s8 unk98;      // +0x98 read by func_80045BDC
    } weapon_1D;                  // file: 1D
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by buster_shot_despawn
        /* 0x8C */ s16 unk8C;      // +0x8C read by func_80045A18
        /* 0x8E */ s8 unk8E;       // +0x8E written by func_80047D24
    } weapon_2A;                   // file: 2A
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by buster_shot_despawn
        /* 0x8C */ u32 unk8C;      // +0x8C read by func_80045A18
        /* 0x90 */ u8 pad90[0x8];  // +0x90 written by func_80047D24
        /* 0x98 */ s8 unk98;       // +0x98 read by func_80045BDC
    } weapon_2D;                   // file: 2D
    struct {
        /* 0x7C */ u8 pad7C[0x1C]; // +0x7C read by buster_shot_despawn
        /* 0x98 */ s8 unk98;       // +0x98 read by func_80045BDC
    } weapon_3F;                   // file: 3F
    struct {
        /* 0x7C */ void* unk7C; // +0x7C read by buster_shot_despawn
    } weapon_main_1;            // x4: buster_shot_despawn
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0xC]; // +0x80 unreferenced
        /* 0x8C */ u8 unk8C;      // +0x8C read by func_80045A18
        /* 0x8D */ u8 unk8D;      // +0x8D written by func_80047BD0
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_80047D24
        /* 0x8F */ u8 unk8F;      // +0x8F written by func_80047D24
        /* 0x90 */ u8 unk90;      // +0x90 written by func_80047D24
        /* 0x91 */ u8 pad91[0x7]; // +0x91 unreferenced
        /* 0x98 */ s8 unk98;      // +0x98 read by func_80045BDC
    } weapon_main_2; // cg: func_800478F8 func_80047BD0 func_80047D24 func_80047E3C func_80047FB8 func_8004815C
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C read by buster_shot_despawn
        /* 0x8C */ s16 unk8C;      // +0x8C read by func_80045A18
        /* 0x8E */ s16 unk8E;      // +0x8E written by func_80047D24
    } weapon_main_3;               // cg: func_80049FCC func_8004A214
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0xC]; // +0x80 unreferenced
        /* 0x8C */ u16 unk8C;     // +0x8C read by func_80045A18
        /* 0x8E */ u8 pad8E[0xA]; // +0x8E written by func_80047D24
        /* 0x98 */ s8 unk98;      // +0x98 read by func_80045BDC
    } weapon_main_4; // cg: func_80046984 func_80046AA8 func_80046B8C start_dark_hold
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0xC]; // +0x80 unreferenced
        /* 0x8C */ u8 unk8C;      // +0x8C read by func_80045A18
    } weapon_main_5;              // cg: func_80046DBC
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0xC]; // +0x80 unreferenced
        /* 0x8C */ s16 unk8C;     // +0x8C read by func_80045A18
        /* 0x8E */ u16 unk8E;     // +0x8E written by func_80047D24
        /* 0x90 */ u8 pad90[0x8]; // +0x90 written by func_80047D24
        /* 0x98 */ s8 unk98;      // +0x98 read by func_80045BDC
    } weapon_main_6;              // cg: func_800498F4 func_80049AD0
    struct {
        /* 0x7C */ u8* unk7C; // +0x7C read by buster_shot_despawn
    } weapon_39;              // file: 39
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0xC]; // +0x80 unreferenced
        /* 0x8C */ u8* unk8C;     // +0x8C read by func_80045A18
        /* 0x90 */ u8 pad90[0x8]; // +0x90 written by func_80047D24
        /* 0x98 */ s8 unk98;      // +0x98 read by func_80045BDC
    } weapon_ovl06_1; // x4: func_800F2F28_ovl06 ride_armor_shot_despawn_ovl06 ride_armor_shot_main_ovl06
    struct {
        /* 0x7C */ u8* unk7C; // +0x7C read by buster_shot_despawn
    } weapon_ovl06_2;         // x4: ride_armor_missile_despawn_ovl06
    struct {
        /* 0x7C */ u8 pad7C[0xC]; // +0x7C read by buster_shot_despawn
        /* 0x88 */ u16 unk88;     // +0x88 written by func_8004C99C
    } weapon_ovl06_3;             // x4: ride_armor_punch_init_ovl06
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C read by buster_shot_despawn
        /* 0x80 */ u8 pad80[0x8]; // +0x80 unreferenced
        /* 0x88 */ u16 unk88;     // +0x88 written by func_8004C99C
    } weapon_ovl06_4;             // x4: ride_armor_punch_main_ovl06
    struct {
        /* 0x7C */ u8* unk7C; // +0x7C read by buster_shot_despawn
    } weapon_ovl07_1;         // x4: ride_chaser_shot_despawn_ovl07
    u8 raw[0x20];             // +0x7C read by buster_shot_despawn
};
typedef struct WeaponObj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ u8 unk14;         // +0x14 read by func_800471F8
    /* 0x15 */ u8 unk15;         // +0x15 read by func_800487F8
    /* 0x16 */ u8 unk16;         // +0x16 written by func_8004BB18
    /* 0x17 */ u8 unk17;         // +0x17 read by func_80047654
    /* 0x18 */ ObjectWord unk18; // +0x18 written by func_800473EC
    /* 0x1C */ ObjectWord unk1C; // +0x1C written by func_800473EC
    /* 0x20 */ s32 unk20;        // +0x20 written by func_800487F8
    /* 0x24 */ s32 unk24;        // +0x24 written by func_800487F8
    /* 0x28 */ s32 unk28;        // +0x28 read by func_8004A9F8
    /* 0x2C */ s32 unk2C;        // +0x2C read by func_8004A9F8
    /* 0x30 */ void* unk30;      // +0x30 written by func_8004BB18
    /* 0x34 */ s16 unk34;        // +0x34 unreferenced
    /* 0x36 */ u8 unk36;         // +0x36 unreferenced
    /* 0x37 */ s8 unk37;         // +0x37 unreferenced
    /* 0x38 */ u8* unk38;        // +0x38 written by func_8004753C
    /* 0x3C */ s32 unk3C;        // +0x3C written by func_8004BB18
    /* 0x40 */ u16 unk40;        // +0x40 written by func_8004BB18
    /* 0x42 */ u16 unk42;        // +0x42 written by func_8004BB18
    /* 0x44 */ s8 unk44;         // +0x44 written by func_8004B49C
    /* 0x45 */ s8 unk45;         // +0x45 read by func_800487F8
    /* 0x46 */ s8 unk46;         // +0x46 read by func_80047864
    /* 0x47 */ u8 unk47;         // +0x47 written by func_80019D24
    /* 0x48 */ u8 unk48;         // +0x48 written by func_8004BB18
    /* 0x49 */ u8 unk49;         // +0x49 written by func_8004BB18
    /* 0x4A */ u8 pad4A[0x6];    // +0x4A unreferenced
    /* 0x50 */ void* unk50;      // +0x50 read by trail_drain_end
    /* 0x54 */ ObjectWord unk54; // +0x54 read by trail_drain_update
    /* 0x58 */ void* unk58;      // +0x58 read by trail_drain_end
    /* 0x5C */ u8 unk5C;         // +0x5C written by func_800F1484_ovl07
    /* 0x5D */ u8 pad5D[0x3];    // +0x5D unreferenced
    /* 0x60 */ u8 unk60;         // +0x60 written by func_800F1484_ovl07
    /* 0x61 */ u8 unk61;         // +0x61 unreferenced
    /* 0x62 */ u8 unk62;         // +0x62 unreferenced
    /* 0x63 */ s8 unk63;         // +0x63 unreferenced
    /* 0x64 */ u8 unk64;         // +0x64 written by func_80045BDC
    /* 0x65 */ u8 unk65;         // +0x65 unreferenced
    /* 0x66 */ u8 unk66;         // +0x66 unreferenced
    /* 0x67 */ u8 unk67;         // +0x67 written by func_8004753C
    /* 0x68 */ void* unk68;      // +0x68 read by func_800487F8
    /* 0x6C */ s16 unk6C;        // +0x6C unreferenced
    /* 0x6E */ s16 unk6E;        // +0x6E unreferenced
    /* 0x70 */ u8 unk70;         // +0x70 read by func_800473EC
    /* 0x71 */ u8 unk71;         // +0x71 read by func_800473EC
    /* 0x72 */ u8 unk72;         // +0x72 unreferenced
    /* 0x73 */ u8 unk73;         // +0x73 unreferenced
    /* 0x74 */ u8 unk74;         // +0x74 unreferenced
    /* 0x75 */ u8 unk75;         // +0x75 unreferenced
    /* 0x76 */ s8 unk76;         // +0x76 unreferenced
    /* 0x77 */ u8 unk77;         // +0x77 unreferenced
    /* 0x78 */ u8 unk78;         // +0x78 unreferenced
    /* 0x79 */ u8 pad79[0x1];    // +0x79 unreferenced
    /* 0x7A */ u8 unk7A;         // +0x7A unreferenced
    /* 0x7B */ u8 pad7B[0x1];    // +0x7B unreferenced
    /* 0x7C */ union WeaponObjExt ext;
} WeaponObj;
STATIC_ASSERT(weapon_base, OFFSET_OF(WeaponObj, base) == 0x00);
STATIC_ASSERT(weapon_unk14, OFFSET_OF(WeaponObj, unk14) == 0x14);
STATIC_ASSERT(weapon_unk15, OFFSET_OF(WeaponObj, unk15) == 0x15);
STATIC_ASSERT(weapon_unk16, OFFSET_OF(WeaponObj, unk16) == 0x16);
STATIC_ASSERT(weapon_unk17, OFFSET_OF(WeaponObj, unk17) == 0x17);
STATIC_ASSERT(weapon_unk18, OFFSET_OF(WeaponObj, unk18) == 0x18);
STATIC_ASSERT(weapon_unk1C, OFFSET_OF(WeaponObj, unk1C) == 0x1C);
STATIC_ASSERT(weapon_unk20, OFFSET_OF(WeaponObj, unk20) == 0x20);
STATIC_ASSERT(weapon_unk24, OFFSET_OF(WeaponObj, unk24) == 0x24);
STATIC_ASSERT(weapon_unk28, OFFSET_OF(WeaponObj, unk28) == 0x28);
STATIC_ASSERT(weapon_unk2C, OFFSET_OF(WeaponObj, unk2C) == 0x2C);
STATIC_ASSERT(weapon_unk30, OFFSET_OF(WeaponObj, unk30) == 0x30);
STATIC_ASSERT(weapon_unk34, OFFSET_OF(WeaponObj, unk34) == 0x34);
STATIC_ASSERT(weapon_unk36, OFFSET_OF(WeaponObj, unk36) == 0x36);
STATIC_ASSERT(weapon_unk37, OFFSET_OF(WeaponObj, unk37) == 0x37);
STATIC_ASSERT(weapon_unk38, OFFSET_OF(WeaponObj, unk38) == 0x38);
STATIC_ASSERT(weapon_unk3C, OFFSET_OF(WeaponObj, unk3C) == 0x3C);
STATIC_ASSERT(weapon_unk40, OFFSET_OF(WeaponObj, unk40) == 0x40);
STATIC_ASSERT(weapon_unk42, OFFSET_OF(WeaponObj, unk42) == 0x42);
STATIC_ASSERT(weapon_unk44, OFFSET_OF(WeaponObj, unk44) == 0x44);
STATIC_ASSERT(weapon_unk45, OFFSET_OF(WeaponObj, unk45) == 0x45);
STATIC_ASSERT(weapon_unk46, OFFSET_OF(WeaponObj, unk46) == 0x46);
STATIC_ASSERT(weapon_unk47, OFFSET_OF(WeaponObj, unk47) == 0x47);
STATIC_ASSERT(weapon_unk48, OFFSET_OF(WeaponObj, unk48) == 0x48);
STATIC_ASSERT(weapon_unk49, OFFSET_OF(WeaponObj, unk49) == 0x49);
STATIC_ASSERT(weapon_unk50, OFFSET_OF(WeaponObj, unk50) == 0x50);
STATIC_ASSERT(weapon_unk54, OFFSET_OF(WeaponObj, unk54) == 0x54);
STATIC_ASSERT(weapon_unk58, OFFSET_OF(WeaponObj, unk58) == 0x58);
STATIC_ASSERT(weapon_unk5C, OFFSET_OF(WeaponObj, unk5C) == 0x5C);
STATIC_ASSERT(weapon_unk60, OFFSET_OF(WeaponObj, unk60) == 0x60);
STATIC_ASSERT(weapon_unk61, OFFSET_OF(WeaponObj, unk61) == 0x61);
STATIC_ASSERT(weapon_unk62, OFFSET_OF(WeaponObj, unk62) == 0x62);
STATIC_ASSERT(weapon_unk63, OFFSET_OF(WeaponObj, unk63) == 0x63);
STATIC_ASSERT(weapon_unk64, OFFSET_OF(WeaponObj, unk64) == 0x64);
STATIC_ASSERT(weapon_unk65, OFFSET_OF(WeaponObj, unk65) == 0x65);
STATIC_ASSERT(weapon_unk66, OFFSET_OF(WeaponObj, unk66) == 0x66);
STATIC_ASSERT(weapon_unk67, OFFSET_OF(WeaponObj, unk67) == 0x67);
STATIC_ASSERT(weapon_unk68, OFFSET_OF(WeaponObj, unk68) == 0x68);
STATIC_ASSERT(weapon_unk6C, OFFSET_OF(WeaponObj, unk6C) == 0x6C);
STATIC_ASSERT(weapon_unk6E, OFFSET_OF(WeaponObj, unk6E) == 0x6E);
STATIC_ASSERT(weapon_unk70, OFFSET_OF(WeaponObj, unk70) == 0x70);
STATIC_ASSERT(weapon_unk71, OFFSET_OF(WeaponObj, unk71) == 0x71);
STATIC_ASSERT(weapon_unk72, OFFSET_OF(WeaponObj, unk72) == 0x72);
STATIC_ASSERT(weapon_unk73, OFFSET_OF(WeaponObj, unk73) == 0x73);
STATIC_ASSERT(weapon_unk74, OFFSET_OF(WeaponObj, unk74) == 0x74);
STATIC_ASSERT(weapon_unk75, OFFSET_OF(WeaponObj, unk75) == 0x75);
STATIC_ASSERT(weapon_unk76, OFFSET_OF(WeaponObj, unk76) == 0x76);
STATIC_ASSERT(weapon_unk77, OFFSET_OF(WeaponObj, unk77) == 0x77);
STATIC_ASSERT(weapon_unk78, OFFSET_OF(WeaponObj, unk78) == 0x78);
STATIC_ASSERT(weapon_unk7A, OFFSET_OF(WeaponObj, unk7A) == 0x7A);
STATIC_ASSERT(weapon_ext, OFFSET_OF(WeaponObj, ext) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_04_unk8F,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk8F) == 0x8F);
STATIC_ASSERT(weapon_ext_weapon_04_unk90,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk90) == 0x90);
STATIC_ASSERT(weapon_ext_weapon_04_unk92,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk92) == 0x92);
STATIC_ASSERT(weapon_ext_weapon_04_unk94,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk94) == 0x94);
STATIC_ASSERT(weapon_ext_weapon_04_unk95,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk95) == 0x95);
STATIC_ASSERT(weapon_ext_weapon_0E_unk8F,
              OFFSET_OF(WeaponObj, ext.weapon_0E.unk8F) == 0x8F);
STATIC_ASSERT(weapon_ext_weapon_0E_unk90,
              OFFSET_OF(WeaponObj, ext.weapon_0E.unk90) == 0x90);
STATIC_ASSERT(weapon_ext_weapon_0E_unk95,
              OFFSET_OF(WeaponObj, ext.weapon_0E.unk95) == 0x95);
STATIC_ASSERT(weapon_ext_weapon_02_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_02.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_03_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_03.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_03_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_03.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_04_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_04_unk8D,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk8D) == 0x8D);
STATIC_ASSERT(weapon_ext_weapon_04_unk8E,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk8E) == 0x8E);
STATIC_ASSERT(weapon_ext_weapon_04_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_04.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_05_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_05.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_05_unk8D,
              OFFSET_OF(WeaponObj, ext.weapon_05.unk8D) == 0x8D);
STATIC_ASSERT(weapon_ext_weapon_05_unk92,
              OFFSET_OF(WeaponObj, ext.weapon_05.unk92) == 0x92);
STATIC_ASSERT(weapon_ext_weapon_06_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_06.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_06_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_06.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_07_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_07.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_07_unk8E,
              OFFSET_OF(WeaponObj, ext.weapon_07.unk8E) == 0x8E);
STATIC_ASSERT(weapon_ext_weapon_07_unk90,
              OFFSET_OF(WeaponObj, ext.weapon_07.unk90) == 0x90);
STATIC_ASSERT(weapon_ext_weapon_07_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_07.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_08_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_08.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_08_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_08.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_0E_unk8E,
              OFFSET_OF(WeaponObj, ext.weapon_0E.unk8E) == 0x8E);
STATIC_ASSERT(weapon_ext_weapon_0E_unk92,
              OFFSET_OF(WeaponObj, ext.weapon_0E.unk92) == 0x92);
STATIC_ASSERT(weapon_ext_weapon_0E_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_0E.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_11_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_11.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_11_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_11.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_16_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_16.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_18_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_18.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_18_unk84,
              OFFSET_OF(WeaponObj, ext.weapon_18.unk84) == 0x84);
STATIC_ASSERT(weapon_ext_weapon_18_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_18.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_18_unk90,
              OFFSET_OF(WeaponObj, ext.weapon_18.unk90) == 0x90);
STATIC_ASSERT(weapon_ext_weapon_18_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_18.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_1D_unk88,
              OFFSET_OF(WeaponObj, ext.weapon_1D.unk88) == 0x88);
STATIC_ASSERT(weapon_ext_weapon_1D_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_1D.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_1D_unk8E,
              OFFSET_OF(WeaponObj, ext.weapon_1D.unk8E) == 0x8E);
STATIC_ASSERT(weapon_ext_weapon_1D_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_1D.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_2A_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_2A.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_2A_unk8E,
              OFFSET_OF(WeaponObj, ext.weapon_2A.unk8E) == 0x8E);
STATIC_ASSERT(weapon_ext_weapon_2D_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_2D.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_2D_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_2D.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_3F_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_3F.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_main_1_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_main_1.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_main_2_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_main_2.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_main_2_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_main_2.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_main_2_unk8D,
              OFFSET_OF(WeaponObj, ext.weapon_main_2.unk8D) == 0x8D);
STATIC_ASSERT(weapon_ext_weapon_main_2_unk8E,
              OFFSET_OF(WeaponObj, ext.weapon_main_2.unk8E) == 0x8E);
STATIC_ASSERT(weapon_ext_weapon_main_2_unk8F,
              OFFSET_OF(WeaponObj, ext.weapon_main_2.unk8F) == 0x8F);
STATIC_ASSERT(weapon_ext_weapon_main_2_unk90,
              OFFSET_OF(WeaponObj, ext.weapon_main_2.unk90) == 0x90);
STATIC_ASSERT(weapon_ext_weapon_main_2_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_main_2.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_main_3_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_main_3.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_main_3_unk8E,
              OFFSET_OF(WeaponObj, ext.weapon_main_3.unk8E) == 0x8E);
STATIC_ASSERT(weapon_ext_weapon_main_4_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_main_4.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_main_4_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_main_4.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_main_4_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_main_4.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_main_5_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_main_5.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_main_5_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_main_5.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_main_6_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_main_6.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_main_6_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_main_6.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_main_6_unk8E,
              OFFSET_OF(WeaponObj, ext.weapon_main_6.unk8E) == 0x8E);
STATIC_ASSERT(weapon_ext_weapon_main_6_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_main_6.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_39_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_39.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_ovl06_1_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_ovl06_1.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_ovl06_1_unk8C,
              OFFSET_OF(WeaponObj, ext.weapon_ovl06_1.unk8C) == 0x8C);
STATIC_ASSERT(weapon_ext_weapon_ovl06_1_unk98,
              OFFSET_OF(WeaponObj, ext.weapon_ovl06_1.unk98) == 0x98);
STATIC_ASSERT(weapon_ext_weapon_ovl06_2_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_ovl06_2.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_ovl06_3_unk88,
              OFFSET_OF(WeaponObj, ext.weapon_ovl06_3.unk88) == 0x88);
STATIC_ASSERT(weapon_ext_weapon_ovl06_4_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_ovl06_4.unk7C) == 0x7C);
STATIC_ASSERT(weapon_ext_weapon_ovl06_4_unk88,
              OFFSET_OF(WeaponObj, ext.weapon_ovl06_4.unk88) == 0x88);
STATIC_ASSERT(weapon_ext_weapon_ovl07_1_unk7C,
              OFFSET_OF(WeaponObj, ext.weapon_ovl07_1.unk7C) == 0x7C);
STATIC_ASSERT(weapon_size, sizeof(WeaponObj) == 0x9C);

union ShotObjExt {
    struct {
        /* 0x7C */ void* unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
    } shot_02;                  // file: 02 1B
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xC]; // +0x80 read by func_800EF714_ovl02
        /* 0x8C */ u8 unk8C;      // +0x8C read by func_800F84BC_ovl11
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800FE04C_ovl07
        /* 0x8E */ u8 unk8E;      // +0x8E read by func_800FDA54_ovl07
        /* 0x8F */ u8 unk8F;      // +0x8F read by func_800F1B40_ovl09
        /* 0x90 */ u8 unk90;      // +0x90 read by func_800F1B8C_ovl05
        /* 0x91 */ u8 pad91[0x3]; // +0x91 read by func_800F6C0C_ovl04
        /* 0x94 */ u16 unk94;     // +0x94 read by func_800FE04C_ovl07
    } shot_04; // file: 04 06 0C; hand: unk8C unk8F unk90, bytes outside the plan
    struct {
        /* 0x7C */ u8*
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x8]; // +0x80 read by func_800EF714_ovl02
        /* 0x88 */ s16 unk88;     // +0x88 read by func_800EF81C_ovl02
        /* 0x8A */ u8 pad8A[0x2]; // +0x8A read by func_800EF0C8_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F84BC_ovl11
        /* 0x90 */ s32 unk90;     // +0x90 read by func_800F1B8C_ovl05
        /* 0x94 */ u8 pad94[0x1]; // +0x94 read by func_800FE04C_ovl07
        /* 0x95 */ u8 unk95;      // +0x95 written by func_800F846C_ovl11
    } shot_05;                    // file: 05
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
        /* 0x88 */ u8 pad88[0x4]; // +0x88 read by func_800EF81C_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C written by func_800EF5E8_ovl12
        /* 0x90 */ u8 unk90;      // +0x90 read by func_800F1B8C_ovl05
    } shot_06;                    // file: 06
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
        /* 0x88 */ u8 pad88[0x4]; // +0x88 read by func_800EF81C_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F84BC_ovl11
    } shot_10;                    // cg: 10
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x8]; // +0x80 read by func_800EF714_ovl02
        /* 0x88 */ s16 unk88;     // +0x88 read by func_800EF81C_ovl02
        /* 0x8A */ u8 pad8A[0x2]; // +0x8A read by func_800EF0C8_ovl02
        /* 0x8C */ s16 unk8C;     // +0x8C written by func_800EF5E8_ovl12
    } shot_11;                    // file: 11
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x7E */ s16 unk7E;     // +0x7E read by func_800EF714_ovl02
        /* 0x80 */ u8 unk80;      // +0x80 read by func_800EF714_ovl02
        /* 0x81 */ u8 unk81;      // +0x81 read by func_800F302C_ovl05
        /* 0x82 */ u8 pad82[0x6]; // +0x82 read by func_800F652C_ovl06
        /* 0x88 */ s16 unk88;     // +0x88 read by func_800EF81C_ovl02
        /* 0x8A */ u16 unk8A;     // +0x8A read by func_800EF0C8_ovl02
        /* 0x8C */ s8 unk8C;      // +0x8C read by func_800F84BC_ovl11
        /* 0x8D */ s8 unk8D;      // +0x8D read by func_800FE04C_ovl07
        /* 0x8E */ u8 unk8E;      // +0x8E read by func_800FDA54_ovl07
        /* 0x8F */ u8 unk8F;      // +0x8F read by func_800F1B40_ovl09
        /* 0x90 */ u8 unk90;      // +0x90 read by func_800F1B8C_ovl05
        /* 0x91 */ u8 unk91;      // +0x91 read by func_800F6C0C_ovl04
        /* 0x92 */ s8 unk92;      // +0x92 read by func_800FE4F8_ovl07
    } shot_14;                    // file: 14
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
    } shot_15;                    // cg: 15
    struct {
        /* 0x7C */ s8* unk7C;      // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x10]; // +0x80 read by func_800EF714_ovl02
        /* 0x90 */ s16 unk90;      // +0x90 written by func_800F1210_ovl11
    } shot_17;                     // file: 17
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
        /* 0x88 */ u8 pad88[0x4]; // +0x88 read by func_800EF81C_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C read by func_800F84BC_ovl11
    } shot_18;                    // cg: 18
    struct {
        /* 0x7C */ u8 pad7C[0x15]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x91 */ u8 unk91;       // +0x91 read by func_800F6C0C_ovl04
        /* 0x92 */ u8 pad92[0x1];  // +0x92 read by func_800FE4F8_ovl07
        /* 0x93 */ u8 unk93;       // +0x93 read by func_800F6C0C_ovl04
    } shot_22;                     // cg: 22
    struct {
        /* 0x7C */ struct WeaponObj* unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xC];           // +0x80 read by func_800EF714_ovl02
        /* 0x8C */ s32 unk8C;               // +0x8C written by func_800EF5E8_ovl12
        /* 0x90 */ u16 unk90;               // +0x90 written by func_800F1210_ovl11
        /* 0x92 */ u8 pad92[0x2];           // +0x92 written by func_800F1210_ovl11
        /* 0x94 */ u32 unk94;               // +0x94 written by func_800F6F70_ovl10
    } shot_24;                              // cg: 24
    struct {
        /* 0x7C */ struct WeaponObj* unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x4];           // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ s32 unk84;               // +0x84 read by func_800EF0C8_ovl02
        /* 0x88 */ s16 unk88;               // +0x88 read by func_800EF81C_ovl02
        /* 0x8A */ u8 pad8A[0x2];           // +0x8A read by func_800EF0C8_ovl02
        /* 0x8C */ s8 unk8C;                // +0x8C written by func_800EF5E8_ovl12
        /* 0x8D */ u8 unk8D;                // +0x8D written by func_800F1210_ovl11
        /* 0x8E */ u8 unk8E;                // +0x8E written by func_800F1210_ovl11
        /* 0x8F */ u8 unk8F;                // +0x8F written by func_800F1210_ovl11
        /* 0x90 */ s16 unk90;               // +0x90 read by func_800F1B8C_ovl05
        /* 0x92 */ s16 unk92; // +0x92 written by func_800F1210_ovl11
        /* 0x94 */ u8 unk94;  // +0x94 read by func_800FE04C_ovl07
    } shot_27;                // cg: 27
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xC]; // +0x80 read by func_800EF714_ovl02
        /* 0x8C */ u8 unk8C;      // +0x8C read by func_800F84BC_ovl11
        /* 0x8D */ s8 unk8D;      // +0x8D read by func_800FE04C_ovl07
        /* 0x8E */ u8 unk8E;      // +0x8E read by func_800FDA54_ovl07
        /* 0x8F */ u8 pad8F[0x1]; // +0x8F read by func_800F1B40_ovl09
        /* 0x90 */ s16 unk90;     // +0x90 read by func_800F1B8C_ovl05
        /* 0x92 */ u16 unk92;     // +0x92 read by func_800FE4F8_ovl07
    } shot_0C;                    // file: 0C
    struct {
        /* 0x7C */ u8 pad7C[0x2]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x7E */ s16 unk7E;     // +0x7E read by func_800EF714_ovl02
        /* 0x80 */ s32 unk80;     // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ u8 unk84;      // +0x84 read by func_800EF0C8_ovl02
        /* 0x85 */ u8 unk85;      // +0x85 read by func_800EF81C_ovl02
        /* 0x86 */ u8 unk86;      // +0x86 read by func_800EF81C_ovl02
        /* 0x87 */ u8 unk87;      // +0x87 read by func_800EF81C_ovl02
        /* 0x88 */ u8 unk88;      // +0x88 read by func_800EF81C_ovl02
        /* 0x89 */ u8 unk89;      // +0x89 read by func_800EF81C_ovl02
        /* 0x8A */ u8 unk8A;      // +0x8A read by func_800EF0C8_ovl02
        /* 0x8B */ u8 unk8B;      // +0x8B read by func_800EF0C8_ovl02
    } shot_0E;                    // file: 0E
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
        /* 0x88 */ u8 pad88[0x4]; // +0x88 read by func_800EF81C_ovl02
        /* 0x8C */ s8 unk8C;      // +0x8C written by func_800EF5E8_ovl12
        /* 0x8D */ u8 unk8D;      // +0x8D written by func_800F1210_ovl11
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800F1210_ovl11
        /* 0x8F */ u8 unk8F;      // +0x8F written by func_800F1210_ovl11
        /* 0x90 */ u8 unk90;      // +0x90 written by func_800F1210_ovl11
        /* 0x91 */ u8 unk91;      // +0x91 written by func_800F1210_ovl11
        /* 0x92 */ u8 unk92;      // +0x92 written by func_800F1210_ovl11
        /* 0x93 */ u8 unk93;      // +0x93 written by func_800F1210_ovl11
    } shot_1D;                    // file: 1D
    struct {
        /* 0x7C */ s16
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
    } shot_01;     // file: 01
    struct {
        /* 0x7C */ u8 pad7C
            [0x10]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x8C */ u8 unk8C;      // +0x8C written by func_800EF5E8_ovl12
        /* 0x8D */ u8 unk8D;      // +0x8D written by func_800F1210_ovl11
        /* 0x8E */ u8 pad8E[0x3]; // +0x8E written by func_800F1210_ovl11
        /* 0x91 */ u8 unk91;      // +0x91 written by func_800F1210_ovl11
    } shot_1E;                    // file: 1E
    struct {
        /* 0x7C */ s16
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
    } shot_21;     // file: 21
    struct {
        /* 0x7C */ s16
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x7E */ s16 unk7E; // +0x7E read by func_800EF714_ovl02
    } shot_ovl00_1;           // file: func_800F2504_ovl00 func_800F2568_ovl00
    struct {
        /* 0x7C */ u8*
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xC]; // +0x80 read by func_800EF714_ovl02
        /* 0x8C */ u8 unk8C;      // +0x8C written by func_800EF5E8_ovl12
        /* 0x8D */ u8 unk8D;      // +0x8D written by func_800F1210_ovl11
    } shot_ovl00_2;               // file: func_800F3014_ovl00
    struct {
        /* 0x7C */ u8*
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
    } shot_ovl03_1;               // cg: func_800F7374_ovl03
    struct {
        /* 0x7C */ u8 pad7C
            [0x13]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x8F */ u8 unk8F; // +0x8F written by func_800F1210_ovl11
    } shot_ovl04_1;          // cg: func_800F6E38_ovl04
    struct {
        /* 0x7C */ s8*
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x8]; // +0x80 read by func_800EF714_ovl02
        /* 0x88 */ s16 unk88;     // +0x88 read by func_800EF81C_ovl02
        /* 0x8A */ u8 pad8A[0x4]; // +0x8A read by func_800EF0C8_ovl02
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800F1210_ovl11
        /* 0x8F */ u8 unk8F;      // +0x8F written by func_800F1210_ovl11
        /* 0x90 */ u8 unk90;      // +0x90 written by func_800F1210_ovl11
        /* 0x91 */ u8 unk91;      // +0x91 written by func_800F1210_ovl11
        /* 0x92 */ u8 unk92;      // +0x92 written by func_800F1210_ovl11
        /* 0x93 */ u8 unk93;      // +0x93 written by func_800F1210_ovl11
    } shot_ovl04_2;               // cg: func_800F664C_ovl04 func_800F67F0_ovl04
    struct {
        /* 0x7C */ u8*
            unk7C;  // +0x7C written by fortress_cannon_fire_double_shot_ovl11
    } shot_ovl04_3; // cg: func_800F69E0_ovl04
    struct {
        /* 0x7C */ s16
            unk7C;  // +0x7C written by fortress_cannon_fire_double_shot_ovl11
    } shot_ovl04_4; // typed: func_800F1544_ovl04
    struct {
        /* 0x7C */ s16
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x7E */ u16 unk7E;      // +0x7E read by func_800EF714_ovl02
        /* 0x80 */ u8 pad80[0x1A]; // +0x80 read by func_800EF714_ovl02
        /* 0x9A */ u8 unk9A;       // +0x9A written by func_800FABAC_ovl06
    } shot_ovl06_1; // file: func_800FABAC_ovl06 func_800FAC64_ovl06
    struct {
        /* 0x7C */ u8*
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
        /* 0x88 */ u8 pad88[0x4]; // +0x88 read by func_800EF81C_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C written by func_800EF5E8_ovl12
    } shot_ovl09_1;               // cg: func_800F4D20_ovl09
    struct {
        /* 0x7C */ u8*
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xC]; // +0x80 read by func_800EF714_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C written by func_800EF5E8_ovl12
    } shot_ovl09_2;               // cg: func_800F70DC_ovl09
    struct {
        /* 0x7C */ u8 pad7C
            [0xC]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x88 */ s16 unk88; // +0x88 read by func_800EF81C_ovl02
    } shot_ovl10_1;           // cg: func_800F7120_ovl10
    struct {
        /* 0x7C */ void*
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x4]; // +0x80 read by func_800EF714_ovl02
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
        /* 0x88 */ u8 pad88[0x4]; // +0x88 read by func_800EF81C_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C written by func_800EF5E8_ovl12
    } shot_ovl11_1; // file: func_800F17F0_ovl11 func_800F1958_ovl11
    struct {
        /* 0x7C */ u8*
            unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xC]; // +0x80 read by func_800EF714_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C written by func_800EF5E8_ovl12
    } shot_ovl12_1; // cg: func_800EF48C_ovl12 func_800EF5E8_ovl12 func_800EF7EC_ovl12
    struct {
        /* 0x7C */ u8*
            unk7C;  // +0x7C written by fortress_cannon_fire_double_shot_ovl11
    } shot_ovl35_1; // cg: func_800F6888_ovl09
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x84 */ s32 unk84;     // +0x84 read by func_800EF0C8_ovl02
    } shot_03;                    // file: 03
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x8]; // +0x80 read by func_800EF714_ovl02
        /* 0x88 */ s16 unk88;     // +0x88 read by func_800EF81C_ovl02
    } shot_0B;                    // file: 0B
    struct {
        /* 0x7C */ u8 pad7C[0x6]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x82 */ u16 unk82;     // +0x82 read by func_800F652C_ovl06
        /* 0x84 */ u8 pad84[0x8]; // +0x84 read by func_800EF0C8_ovl02
        /* 0x8C */ u8 unk8C;      // +0x8C written by func_800EF5E8_ovl12
        /* 0x8D */ u8 pad8D[0x1]; // +0x8D written by func_800F1210_ovl11
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800F1210_ovl11
    } shot_0F;                    // file: 0F
    struct {
        /* 0x7C */ u8 pad7C[0x10]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x8C */ s16 unk8C;      // +0x8C written by func_800EF5E8_ovl12
        /* 0x8E */ u8 pad8E[0x1];  // +0x8E written by func_800F1210_ovl11
        /* 0x8F */ u8 unk8F;       // +0x8F written by func_800F1210_ovl11
    } shot_12;                     // file: 12
    struct {
        /* 0x7C */ u8* unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
    } shot_13;                // file: 13
    struct {
        /* 0x7C */ u8* unk7C; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
    } shot_20;                // file: 20
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xD]; // +0x80 read by func_800EF714_ovl02
        /* 0x8D */ u8 unk8D;      // +0x8D written by func_800F1210_ovl11
    } shot_23;                    // file: 23
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0x8]; // +0x80 read by func_800EF714_ovl02
        /* 0x88 */ s16 unk88;     // +0x88 read by func_800EF81C_ovl02
        /* 0x8A */ s16 unk8A;     // +0x8A read by func_800EF0C8_ovl02
    } shot_29;                    // file: 29
    struct {
        /* 0x7C */ u8* unk7C;     // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xC]; // +0x80 read by func_800EF714_ovl02
        /* 0x8C */ s16 unk8C;     // +0x8C written by func_800EF5E8_ovl12
    } shot_ovl01_1; // file: func_800F7764_ovl01 func_800F77B0_ovl01 func_800F78C0_ovl01
    struct {
        /* 0x7C */ u8 pad7C[0x13]; // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x8F */ u8 unk8F;       // +0x8F written by func_800F1210_ovl11
        /* 0x90 */ u8 pad90[0x3];  // +0x90 written by func_800F1210_ovl11
        /* 0x93 */ u8 unk93;       // +0x93 written by func_800F1210_ovl11
    } shot_ovl04_5;                // cg: func_800F6B0C_ovl04
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C written by fortress_cannon_fire_double_shot_ovl11
        /* 0x80 */ u8 pad80[0xC]; // +0x80 read by func_800EF714_ovl02
        /* 0x8C */ s32 unk8C;     // +0x8C written by func_800EF5E8_ovl12
        /* 0x90 */ s32 unk90;     // +0x90 written by func_800F1210_ovl11
    } shot_ovl28_1;               // cg: func_800F84D0_ovl28 func_800F86D4_ovl28
    u8 raw[0x20];                 // +0x7C written by fortress_cannon_fire_double_shot_ovl11
};
typedef struct ShotObj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ u8 unk14; // +0x14 read by fortress_cannon_fire_double_shot_ovl11
    /* 0x15 */ u8 unk15; // +0x15 read by fortress_cannon_fire_double_shot_ovl11
    /* 0x16 */ u8
        unk16; // +0x16 written by fortress_cannon_fire_double_shot_ovl11
    /* 0x17 */ u8 unk17;         // +0x17 read by func_800F1958_ovl11
    /* 0x18 */ ObjectWord unk18; // +0x18 written by func_800F697C_ovl04
    /* 0x1C */ ObjectWord unk1C; // +0x1C written by func_800F697C_ovl04
    /* 0x20 */ s32 unk20;        // +0x20 read by func_800EF0C8_ovl02
    /* 0x24 */ s32 unk24;        // +0x24 read by func_800EF0C8_ovl02
    /* 0x28 */ s32 unk28;        // +0x28 written by func_800EF714_ovl02
    /* 0x2C */ s32 unk2C;        // +0x2C written by func_800EF81C_ovl02
    /* 0x30 */ void* unk30;      // +0x30 read by func_800F1D74_ovl01
    /* 0x34 */ s16 unk34;        // +0x34 unreferenced
    /* 0x36 */ u8 unk36;         // +0x36 unreferenced
    /* 0x37 */ s8 unk37;         // +0x37 unreferenced
    /* 0x38 */ u8* unk38;        // +0x38 written by func_800F3224_ovl00
    /* 0x3C */ s32
        unk3C; // +0x3C read by fortress_cannon_fire_double_shot_ovl11
    /* 0x40 */ u16
        unk40; // +0x40 read by fortress_cannon_fire_double_shot_ovl11
    /* 0x42 */ u16
        unk42;           // +0x42 read by fortress_cannon_fire_double_shot_ovl11
    /* 0x44 */ s8 unk44; // +0x44 unreferenced
    /* 0x45 */ s8 unk45; // +0x45 read by common_effect_animate_ovl10
    /* 0x46 */ s8 unk46; // +0x46 read by func_800F3560_ovl00
    /* 0x47 */ u8 unk47; // +0x47 read by func_800FB930_ovl06
    /* 0x48 */ u8 unk48; // +0x48 unreferenced
    /* 0x49 */ u8 unk49; // +0x49 unreferenced
    /* 0x4A */ u8 pad4A[0x6];    // +0x4A unreferenced
    /* 0x50 */ void* unk50;      // +0x50 read by func_800FC038_ovl06
    /* 0x54 */ ObjectWord unk54; // +0x54 read by func_800FC1C0_ovl06
    /* 0x58 */ void* unk58;      // +0x58 written by func_800F1D74_ovl01
    /* 0x5C */ u8 unk5C;         // +0x5C read by func_800FC2E8_ovl06
    /* 0x5D */ u8 pad5D[0x3];    // +0x5D unreferenced
    /* 0x60 */ u8 unk60;         // +0x60 written by func_800EF48C_ovl11
    /* 0x61 */ u8 unk61;         // +0x61 written by func_800F6F70_ovl10
    /* 0x62 */ u8 unk62;         // +0x62 written by func_800F2E40_ovl10
    /* 0x63 */ s8 unk63;         // +0x63 unreferenced
    /* 0x64 */ u8 unk64;         // +0x64 unreferenced
    /* 0x65 */ u8 unk65;         // +0x65 unreferenced
    /* 0x66 */ u8 unk66;         // +0x66 unreferenced
    /* 0x67 */ u8 unk67;         // +0x67 written by func_800F1D74_ovl01
    /* 0x68 */ void* unk68;      // +0x68 read by func_800F26B4_ovl10
    /* 0x6C */ s16 unk6C;        // +0x6C unreferenced
    /* 0x6E */ s16 unk6E;        // +0x6E unreferenced
    /* 0x70 */ u8 unk70;         // +0x70 read by func_800F1078_ovl12
    /* 0x71 */ u8 unk71;         // +0x71 written by func_800F664C_ovl04
    /* 0x72 */ u8 unk72;         // +0x72 read by func_800EF0C8_ovl02
    /* 0x73 */ u8 unk73;         // +0x73 unreferenced
    /* 0x74 */ u8 unk74;         // +0x74 unreferenced
    /* 0x75 */ u8 unk75;         // +0x75 written by func_800F2378_ovl05
    /* 0x76 */ s8 unk76;         // +0x76 read by func_800EF0C8_ovl02
    /* 0x77 */ u8 unk77;         // +0x77 unreferenced
    /* 0x78 */ u8 unk78;         // +0x78 unreferenced
    /* 0x79 */ u8 pad79[0x1];    // +0x79 unreferenced
    /* 0x7A */ u8 unk7A;         // +0x7A unreferenced
    /* 0x7B */ u8 pad7B[0x1];    // +0x7B unreferenced
    /* 0x7C */ union ShotObjExt ext;
} ShotObj;
STATIC_ASSERT(shot_base, OFFSET_OF(ShotObj, base) == 0x00);
STATIC_ASSERT(shot_unk14, OFFSET_OF(ShotObj, unk14) == 0x14);
STATIC_ASSERT(shot_unk15, OFFSET_OF(ShotObj, unk15) == 0x15);
STATIC_ASSERT(shot_unk16, OFFSET_OF(ShotObj, unk16) == 0x16);
STATIC_ASSERT(shot_unk17, OFFSET_OF(ShotObj, unk17) == 0x17);
STATIC_ASSERT(shot_unk18, OFFSET_OF(ShotObj, unk18) == 0x18);
STATIC_ASSERT(shot_unk1C, OFFSET_OF(ShotObj, unk1C) == 0x1C);
STATIC_ASSERT(shot_unk20, OFFSET_OF(ShotObj, unk20) == 0x20);
STATIC_ASSERT(shot_unk24, OFFSET_OF(ShotObj, unk24) == 0x24);
STATIC_ASSERT(shot_unk28, OFFSET_OF(ShotObj, unk28) == 0x28);
STATIC_ASSERT(shot_unk2C, OFFSET_OF(ShotObj, unk2C) == 0x2C);
STATIC_ASSERT(shot_unk30, OFFSET_OF(ShotObj, unk30) == 0x30);
STATIC_ASSERT(shot_unk34, OFFSET_OF(ShotObj, unk34) == 0x34);
STATIC_ASSERT(shot_unk36, OFFSET_OF(ShotObj, unk36) == 0x36);
STATIC_ASSERT(shot_unk37, OFFSET_OF(ShotObj, unk37) == 0x37);
STATIC_ASSERT(shot_unk38, OFFSET_OF(ShotObj, unk38) == 0x38);
STATIC_ASSERT(shot_unk3C, OFFSET_OF(ShotObj, unk3C) == 0x3C);
STATIC_ASSERT(shot_unk40, OFFSET_OF(ShotObj, unk40) == 0x40);
STATIC_ASSERT(shot_unk42, OFFSET_OF(ShotObj, unk42) == 0x42);
STATIC_ASSERT(shot_unk44, OFFSET_OF(ShotObj, unk44) == 0x44);
STATIC_ASSERT(shot_unk45, OFFSET_OF(ShotObj, unk45) == 0x45);
STATIC_ASSERT(shot_unk46, OFFSET_OF(ShotObj, unk46) == 0x46);
STATIC_ASSERT(shot_unk47, OFFSET_OF(ShotObj, unk47) == 0x47);
STATIC_ASSERT(shot_unk48, OFFSET_OF(ShotObj, unk48) == 0x48);
STATIC_ASSERT(shot_unk49, OFFSET_OF(ShotObj, unk49) == 0x49);
STATIC_ASSERT(shot_unk50, OFFSET_OF(ShotObj, unk50) == 0x50);
STATIC_ASSERT(shot_unk54, OFFSET_OF(ShotObj, unk54) == 0x54);
STATIC_ASSERT(shot_unk58, OFFSET_OF(ShotObj, unk58) == 0x58);
STATIC_ASSERT(shot_unk5C, OFFSET_OF(ShotObj, unk5C) == 0x5C);
STATIC_ASSERT(shot_unk60, OFFSET_OF(ShotObj, unk60) == 0x60);
STATIC_ASSERT(shot_unk61, OFFSET_OF(ShotObj, unk61) == 0x61);
STATIC_ASSERT(shot_unk62, OFFSET_OF(ShotObj, unk62) == 0x62);
STATIC_ASSERT(shot_unk63, OFFSET_OF(ShotObj, unk63) == 0x63);
STATIC_ASSERT(shot_unk64, OFFSET_OF(ShotObj, unk64) == 0x64);
STATIC_ASSERT(shot_unk65, OFFSET_OF(ShotObj, unk65) == 0x65);
STATIC_ASSERT(shot_unk66, OFFSET_OF(ShotObj, unk66) == 0x66);
STATIC_ASSERT(shot_unk67, OFFSET_OF(ShotObj, unk67) == 0x67);
STATIC_ASSERT(shot_unk68, OFFSET_OF(ShotObj, unk68) == 0x68);
STATIC_ASSERT(shot_unk6C, OFFSET_OF(ShotObj, unk6C) == 0x6C);
STATIC_ASSERT(shot_unk6E, OFFSET_OF(ShotObj, unk6E) == 0x6E);
STATIC_ASSERT(shot_unk70, OFFSET_OF(ShotObj, unk70) == 0x70);
STATIC_ASSERT(shot_unk71, OFFSET_OF(ShotObj, unk71) == 0x71);
STATIC_ASSERT(shot_unk72, OFFSET_OF(ShotObj, unk72) == 0x72);
STATIC_ASSERT(shot_unk73, OFFSET_OF(ShotObj, unk73) == 0x73);
STATIC_ASSERT(shot_unk74, OFFSET_OF(ShotObj, unk74) == 0x74);
STATIC_ASSERT(shot_unk75, OFFSET_OF(ShotObj, unk75) == 0x75);
STATIC_ASSERT(shot_unk76, OFFSET_OF(ShotObj, unk76) == 0x76);
STATIC_ASSERT(shot_unk77, OFFSET_OF(ShotObj, unk77) == 0x77);
STATIC_ASSERT(shot_unk78, OFFSET_OF(ShotObj, unk78) == 0x78);
STATIC_ASSERT(shot_unk7A, OFFSET_OF(ShotObj, unk7A) == 0x7A);
STATIC_ASSERT(shot_ext, OFFSET_OF(ShotObj, ext) == 0x7C);
STATIC_ASSERT(shot_ext_shot_02_unk7C,
              OFFSET_OF(ShotObj, ext.shot_02.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_04_unk8C,
              OFFSET_OF(ShotObj, ext.shot_04.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_04_unk8D,
              OFFSET_OF(ShotObj, ext.shot_04.unk8D) == 0x8D);
STATIC_ASSERT(shot_ext_shot_04_unk8E,
              OFFSET_OF(ShotObj, ext.shot_04.unk8E) == 0x8E);
STATIC_ASSERT(shot_ext_shot_04_unk8F,
              OFFSET_OF(ShotObj, ext.shot_04.unk8F) == 0x8F);
STATIC_ASSERT(shot_ext_shot_04_unk90,
              OFFSET_OF(ShotObj, ext.shot_04.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_04_unk94,
              OFFSET_OF(ShotObj, ext.shot_04.unk94) == 0x94);
STATIC_ASSERT(shot_ext_shot_05_unk8C,
              OFFSET_OF(ShotObj, ext.shot_05.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_05_unk90,
              OFFSET_OF(ShotObj, ext.shot_05.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_05_unk95,
              OFFSET_OF(ShotObj, ext.shot_05.unk95) == 0x95);
STATIC_ASSERT(shot_ext_shot_06_unk90,
              OFFSET_OF(ShotObj, ext.shot_06.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_10_unk7C,
              OFFSET_OF(ShotObj, ext.shot_10.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_10_unk84,
              OFFSET_OF(ShotObj, ext.shot_10.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_10_unk8C,
              OFFSET_OF(ShotObj, ext.shot_10.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_11_unk7C,
              OFFSET_OF(ShotObj, ext.shot_11.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_11_unk88,
              OFFSET_OF(ShotObj, ext.shot_11.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_11_unk8C,
              OFFSET_OF(ShotObj, ext.shot_11.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_14_unk88,
              OFFSET_OF(ShotObj, ext.shot_14.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_14_unk8A,
              OFFSET_OF(ShotObj, ext.shot_14.unk8A) == 0x8A);
STATIC_ASSERT(shot_ext_shot_14_unk8C,
              OFFSET_OF(ShotObj, ext.shot_14.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_14_unk8D,
              OFFSET_OF(ShotObj, ext.shot_14.unk8D) == 0x8D);
STATIC_ASSERT(shot_ext_shot_14_unk8E,
              OFFSET_OF(ShotObj, ext.shot_14.unk8E) == 0x8E);
STATIC_ASSERT(shot_ext_shot_14_unk8F,
              OFFSET_OF(ShotObj, ext.shot_14.unk8F) == 0x8F);
STATIC_ASSERT(shot_ext_shot_14_unk90,
              OFFSET_OF(ShotObj, ext.shot_14.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_14_unk91,
              OFFSET_OF(ShotObj, ext.shot_14.unk91) == 0x91);
STATIC_ASSERT(shot_ext_shot_14_unk92,
              OFFSET_OF(ShotObj, ext.shot_14.unk92) == 0x92);
STATIC_ASSERT(shot_ext_shot_15_unk7C,
              OFFSET_OF(ShotObj, ext.shot_15.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_15_unk84,
              OFFSET_OF(ShotObj, ext.shot_15.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_17_unk7C,
              OFFSET_OF(ShotObj, ext.shot_17.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_17_unk90,
              OFFSET_OF(ShotObj, ext.shot_17.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_18_unk7C,
              OFFSET_OF(ShotObj, ext.shot_18.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_18_unk84,
              OFFSET_OF(ShotObj, ext.shot_18.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_18_unk8C,
              OFFSET_OF(ShotObj, ext.shot_18.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_22_unk91,
              OFFSET_OF(ShotObj, ext.shot_22.unk91) == 0x91);
STATIC_ASSERT(shot_ext_shot_22_unk93,
              OFFSET_OF(ShotObj, ext.shot_22.unk93) == 0x93);
STATIC_ASSERT(shot_ext_shot_24_unk7C,
              OFFSET_OF(ShotObj, ext.shot_24.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_24_unk8C,
              OFFSET_OF(ShotObj, ext.shot_24.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_24_unk90,
              OFFSET_OF(ShotObj, ext.shot_24.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_24_unk94,
              OFFSET_OF(ShotObj, ext.shot_24.unk94) == 0x94);
STATIC_ASSERT(shot_ext_shot_27_unk7C,
              OFFSET_OF(ShotObj, ext.shot_27.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_27_unk84,
              OFFSET_OF(ShotObj, ext.shot_27.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_27_unk88,
              OFFSET_OF(ShotObj, ext.shot_27.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_27_unk8C,
              OFFSET_OF(ShotObj, ext.shot_27.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_27_unk8D,
              OFFSET_OF(ShotObj, ext.shot_27.unk8D) == 0x8D);
STATIC_ASSERT(shot_ext_shot_27_unk8E,
              OFFSET_OF(ShotObj, ext.shot_27.unk8E) == 0x8E);
STATIC_ASSERT(shot_ext_shot_27_unk8F,
              OFFSET_OF(ShotObj, ext.shot_27.unk8F) == 0x8F);
STATIC_ASSERT(shot_ext_shot_27_unk90,
              OFFSET_OF(ShotObj, ext.shot_27.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_27_unk92,
              OFFSET_OF(ShotObj, ext.shot_27.unk92) == 0x92);
STATIC_ASSERT(shot_ext_shot_27_unk94,
              OFFSET_OF(ShotObj, ext.shot_27.unk94) == 0x94);
STATIC_ASSERT(shot_ext_shot_0C_unk7C,
              OFFSET_OF(ShotObj, ext.shot_0C.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_0C_unk8C,
              OFFSET_OF(ShotObj, ext.shot_0C.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_0C_unk8D,
              OFFSET_OF(ShotObj, ext.shot_0C.unk8D) == 0x8D);
STATIC_ASSERT(shot_ext_shot_0C_unk8E,
              OFFSET_OF(ShotObj, ext.shot_0C.unk8E) == 0x8E);
STATIC_ASSERT(shot_ext_shot_0C_unk90,
              OFFSET_OF(ShotObj, ext.shot_0C.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_0C_unk92,
              OFFSET_OF(ShotObj, ext.shot_0C.unk92) == 0x92);
STATIC_ASSERT(shot_ext_shot_0E_unk7E,
              OFFSET_OF(ShotObj, ext.shot_0E.unk7E) == 0x7E);
STATIC_ASSERT(shot_ext_shot_0E_unk80,
              OFFSET_OF(ShotObj, ext.shot_0E.unk80) == 0x80);
STATIC_ASSERT(shot_ext_shot_0E_unk84,
              OFFSET_OF(ShotObj, ext.shot_0E.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_0E_unk85,
              OFFSET_OF(ShotObj, ext.shot_0E.unk85) == 0x85);
STATIC_ASSERT(shot_ext_shot_0E_unk86,
              OFFSET_OF(ShotObj, ext.shot_0E.unk86) == 0x86);
STATIC_ASSERT(shot_ext_shot_0E_unk87,
              OFFSET_OF(ShotObj, ext.shot_0E.unk87) == 0x87);
STATIC_ASSERT(shot_ext_shot_0E_unk88,
              OFFSET_OF(ShotObj, ext.shot_0E.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_0E_unk89,
              OFFSET_OF(ShotObj, ext.shot_0E.unk89) == 0x89);
STATIC_ASSERT(shot_ext_shot_0E_unk8A,
              OFFSET_OF(ShotObj, ext.shot_0E.unk8A) == 0x8A);
STATIC_ASSERT(shot_ext_shot_0E_unk8B,
              OFFSET_OF(ShotObj, ext.shot_0E.unk8B) == 0x8B);
STATIC_ASSERT(shot_ext_shot_1D_unk7C,
              OFFSET_OF(ShotObj, ext.shot_1D.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_1D_unk84,
              OFFSET_OF(ShotObj, ext.shot_1D.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_1D_unk8C,
              OFFSET_OF(ShotObj, ext.shot_1D.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_1D_unk8D,
              OFFSET_OF(ShotObj, ext.shot_1D.unk8D) == 0x8D);
STATIC_ASSERT(shot_ext_shot_1D_unk8E,
              OFFSET_OF(ShotObj, ext.shot_1D.unk8E) == 0x8E);
STATIC_ASSERT(shot_ext_shot_1D_unk8F,
              OFFSET_OF(ShotObj, ext.shot_1D.unk8F) == 0x8F);
STATIC_ASSERT(shot_ext_shot_1D_unk90,
              OFFSET_OF(ShotObj, ext.shot_1D.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_1D_unk91,
              OFFSET_OF(ShotObj, ext.shot_1D.unk91) == 0x91);
STATIC_ASSERT(shot_ext_shot_1D_unk92,
              OFFSET_OF(ShotObj, ext.shot_1D.unk92) == 0x92);
STATIC_ASSERT(shot_ext_shot_1D_unk93,
              OFFSET_OF(ShotObj, ext.shot_1D.unk93) == 0x93);
STATIC_ASSERT(shot_ext_shot_01_unk7C,
              OFFSET_OF(ShotObj, ext.shot_01.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_05_unk7C,
              OFFSET_OF(ShotObj, ext.shot_05.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_05_unk88,
              OFFSET_OF(ShotObj, ext.shot_05.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_1E_unk8C,
              OFFSET_OF(ShotObj, ext.shot_1E.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_1E_unk8D,
              OFFSET_OF(ShotObj, ext.shot_1E.unk8D) == 0x8D);
STATIC_ASSERT(shot_ext_shot_1E_unk91,
              OFFSET_OF(ShotObj, ext.shot_1E.unk91) == 0x91);
STATIC_ASSERT(shot_ext_shot_21_unk7C,
              OFFSET_OF(ShotObj, ext.shot_21.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl00_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl00_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl00_1_unk7E,
              OFFSET_OF(ShotObj, ext.shot_ovl00_1.unk7E) == 0x7E);
STATIC_ASSERT(shot_ext_shot_ovl00_2_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl00_2.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl00_2_unk8C,
              OFFSET_OF(ShotObj, ext.shot_ovl00_2.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_ovl00_2_unk8D,
              OFFSET_OF(ShotObj, ext.shot_ovl00_2.unk8D) == 0x8D);
STATIC_ASSERT(shot_ext_shot_ovl03_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl03_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl03_1_unk84,
              OFFSET_OF(ShotObj, ext.shot_ovl03_1.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_ovl04_1_unk8F,
              OFFSET_OF(ShotObj, ext.shot_ovl04_1.unk8F) == 0x8F);
STATIC_ASSERT(shot_ext_shot_ovl04_2_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl04_2.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl04_2_unk88,
              OFFSET_OF(ShotObj, ext.shot_ovl04_2.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_ovl04_2_unk8E,
              OFFSET_OF(ShotObj, ext.shot_ovl04_2.unk8E) == 0x8E);
STATIC_ASSERT(shot_ext_shot_ovl04_2_unk8F,
              OFFSET_OF(ShotObj, ext.shot_ovl04_2.unk8F) == 0x8F);
STATIC_ASSERT(shot_ext_shot_ovl04_2_unk90,
              OFFSET_OF(ShotObj, ext.shot_ovl04_2.unk90) == 0x90);
STATIC_ASSERT(shot_ext_shot_ovl04_2_unk91,
              OFFSET_OF(ShotObj, ext.shot_ovl04_2.unk91) == 0x91);
STATIC_ASSERT(shot_ext_shot_ovl04_2_unk92,
              OFFSET_OF(ShotObj, ext.shot_ovl04_2.unk92) == 0x92);
STATIC_ASSERT(shot_ext_shot_ovl04_2_unk93,
              OFFSET_OF(ShotObj, ext.shot_ovl04_2.unk93) == 0x93);
STATIC_ASSERT(shot_ext_shot_ovl04_3_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl04_3.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl04_4_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl04_4.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl06_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl06_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl06_1_unk7E,
              OFFSET_OF(ShotObj, ext.shot_ovl06_1.unk7E) == 0x7E);
STATIC_ASSERT(shot_ext_shot_ovl06_1_unk9A,
              OFFSET_OF(ShotObj, ext.shot_ovl06_1.unk9A) == 0x9A);
STATIC_ASSERT(shot_ext_shot_ovl09_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl09_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl09_1_unk84,
              OFFSET_OF(ShotObj, ext.shot_ovl09_1.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_ovl09_1_unk8C,
              OFFSET_OF(ShotObj, ext.shot_ovl09_1.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_ovl09_2_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl09_2.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl09_2_unk8C,
              OFFSET_OF(ShotObj, ext.shot_ovl09_2.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_ovl10_1_unk88,
              OFFSET_OF(ShotObj, ext.shot_ovl10_1.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_ovl11_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl11_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl11_1_unk84,
              OFFSET_OF(ShotObj, ext.shot_ovl11_1.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_ovl11_1_unk8C,
              OFFSET_OF(ShotObj, ext.shot_ovl11_1.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_ovl12_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl12_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl12_1_unk8C,
              OFFSET_OF(ShotObj, ext.shot_ovl12_1.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_ovl35_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl35_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_03_unk84,
              OFFSET_OF(ShotObj, ext.shot_03.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_04_unk7C,
              OFFSET_OF(ShotObj, ext.shot_04.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_06_unk84,
              OFFSET_OF(ShotObj, ext.shot_06.unk84) == 0x84);
STATIC_ASSERT(shot_ext_shot_06_unk8C,
              OFFSET_OF(ShotObj, ext.shot_06.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_0B_unk7C,
              OFFSET_OF(ShotObj, ext.shot_0B.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_0B_unk88,
              OFFSET_OF(ShotObj, ext.shot_0B.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_0F_unk82,
              OFFSET_OF(ShotObj, ext.shot_0F.unk82) == 0x82);
STATIC_ASSERT(shot_ext_shot_0F_unk8C,
              OFFSET_OF(ShotObj, ext.shot_0F.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_0F_unk8E,
              OFFSET_OF(ShotObj, ext.shot_0F.unk8E) == 0x8E);
STATIC_ASSERT(shot_ext_shot_12_unk8C,
              OFFSET_OF(ShotObj, ext.shot_12.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_12_unk8F,
              OFFSET_OF(ShotObj, ext.shot_12.unk8F) == 0x8F);
STATIC_ASSERT(shot_ext_shot_13_unk7C,
              OFFSET_OF(ShotObj, ext.shot_13.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_14_unk7C,
              OFFSET_OF(ShotObj, ext.shot_14.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_14_unk7E,
              OFFSET_OF(ShotObj, ext.shot_14.unk7E) == 0x7E);
STATIC_ASSERT(shot_ext_shot_14_unk80,
              OFFSET_OF(ShotObj, ext.shot_14.unk80) == 0x80);
STATIC_ASSERT(shot_ext_shot_14_unk81,
              OFFSET_OF(ShotObj, ext.shot_14.unk81) == 0x81);
STATIC_ASSERT(shot_ext_shot_20_unk7C,
              OFFSET_OF(ShotObj, ext.shot_20.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_23_unk7C,
              OFFSET_OF(ShotObj, ext.shot_23.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_23_unk8D,
              OFFSET_OF(ShotObj, ext.shot_23.unk8D) == 0x8D);
STATIC_ASSERT(shot_ext_shot_29_unk7C,
              OFFSET_OF(ShotObj, ext.shot_29.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_29_unk88,
              OFFSET_OF(ShotObj, ext.shot_29.unk88) == 0x88);
STATIC_ASSERT(shot_ext_shot_29_unk8A,
              OFFSET_OF(ShotObj, ext.shot_29.unk8A) == 0x8A);
STATIC_ASSERT(shot_ext_shot_ovl01_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl01_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl01_1_unk8C,
              OFFSET_OF(ShotObj, ext.shot_ovl01_1.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_ovl04_5_unk8F,
              OFFSET_OF(ShotObj, ext.shot_ovl04_5.unk8F) == 0x8F);
STATIC_ASSERT(shot_ext_shot_ovl04_5_unk93,
              OFFSET_OF(ShotObj, ext.shot_ovl04_5.unk93) == 0x93);
STATIC_ASSERT(shot_ext_shot_ovl28_1_unk7C,
              OFFSET_OF(ShotObj, ext.shot_ovl28_1.unk7C) == 0x7C);
STATIC_ASSERT(shot_ext_shot_ovl28_1_unk8C,
              OFFSET_OF(ShotObj, ext.shot_ovl28_1.unk8C) == 0x8C);
STATIC_ASSERT(shot_ext_shot_ovl28_1_unk90,
              OFFSET_OF(ShotObj, ext.shot_ovl28_1.unk90) == 0x90);
STATIC_ASSERT(shot_size, sizeof(ShotObj) == 0x9C);

union VisualObjExt {
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x2];  // +0x16 written by func_80041EF8
        /* 0x18 */ s32 unk18;      // +0x18 read by func_80055F60
        /* 0x1C */ s32 unk1C;      // +0x1C read by func_80051634
        /* 0x20 */ u8 pad20[0x18]; // +0x20 written by func_80050650
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8004F0B4
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u8 pad40[0x7];  // +0x40 written by func_80041EF8
        /* 0x47 */ u8 unk47;       // +0x47 written by func_80050D04
        /* 0x48 */ u8 pad48[0x8];  // +0x48 written by func_80050D04
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
        /* 0x54 */ s16 unk54;      // +0x54 read by func_80055608
        /* 0x56 */ s16 unk56;      // +0x56 written by func_80023368
        /* 0x58 */ s16 unk58;      // +0x58 written by func_80023368
        /* 0x5A */ u8 pad5A[0x2];  // +0x5A unreferenced
        /* 0x5C */ TrailFollowUpdateSrc*
            unk5C; // +0x5C read by func_800EF39C_ovl21
    } visual_13;   // cg: 13 14 17
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x2];  // +0x16 written by func_80041EF8
        /* 0x18 */ RockBinTocPair unk18; // +0x18 written by func_800EF39C_ovl21
        /* 0x20 */ u8 pad20[0x4];  // +0x20 written by func_80050650
        /* 0x24 */ s32 unk24;      // +0x24 written by func_80050650
        /* 0x28 */ u8 pad28[0x14]; // +0x28 unreferenced
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0x1];  // +0x44 unreferenced
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004F730
        /* 0x46 */ u8 pad46[0x1];  // +0x46 read by charge_muzzle_flash_fade
        /* 0x47 */ u8 unk47;       // +0x47 written by func_80050D04
        /* 0x48 */ u8 pad48[0x8];  // +0x48 written by func_80050D04
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
        /* 0x54 */ s16 unk54;      // +0x54 read by func_80055608
        /* 0x56 */ s16 unk56;      // +0x56 written by func_80023368
        /* 0x58 */ s16 unk58;      // +0x58 written by func_80023368
        /* 0x5A */ u8 pad5A[0x2];  // +0x5A unreferenced
        /* 0x5C */ void* unk5C;    // +0x5C written by func_8004F1FC
    } visual_0B;                   // file: 0B 19
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x4];  // +0x34 written by func_80051508
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8004F0B4
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0x2];  // +0x44 unreferenced
        /* 0x46 */ s8 unk46;       // +0x46 read by charge_muzzle_flash_fade
        /* 0x47 */ u8 pad47[0x15]; // +0x47 written by func_80050D04
        /* 0x5C */ u8 unk5C;       // +0x5C written by func_8004F1FC
    } visual_01;                   // file: 01
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x2E]; // +0x17 unreferenced
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004F730
        /* 0x46 */ s8 unk46;       // +0x46 read by charge_muzzle_flash_fade
        /* 0x47 */ u8 pad47[0x15]; // +0x47 written by func_80050D04
        /* 0x5C */ s8 unk5C;       // +0x5C written by func_8004F1FC
        /* 0x5D */ s8 unk5D;       // +0x5D read by func_8004F8E8
    } visual_03;                   // file: 03
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_800392E4
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_05;                   // file: 05
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x3];  // +0x17 unreferenced
        /* 0x1A */ s16 unk1A;      // +0x1A read by func_80051204
        /* 0x1C */ u8 pad1C[0x6];  // +0x1C read by func_80051634
        /* 0x22 */ s16 unk22;      // +0x22 written by func_80051204
        /* 0x24 */ u8 pad24[0x6];  // +0x24 written by func_80050650
        /* 0x2A */ s16 unk2A;      // +0x2A written by func_80051204
        /* 0x2C */ u8 pad2C[0x6];  // +0x2C written by func_80051588
        /* 0x32 */ s16 unk32;      // +0x32 written by func_80051204
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0x3];  // +0x44 unreferenced
        /* 0x47 */ u8 unk47;       // +0x47 written by func_80050D04
        /* 0x48 */ s16 unk48;      // +0x48 written by func_80050D04
        /* 0x4A */ u8 pad4A[0x12]; // +0x4A unreferenced
        /* 0x5C */ u8 unk5C;       // +0x5C written by func_8004F1FC
    } visual_12;                   // file: 12
    struct {
        /* 0x14 */ u8 pad14[0x24]; // +0x14 written by func_800392E4
        /* 0x38 */ u8* unk38;      // +0x38 written by func_8004F0B4
        /* 0x3C */ u8 pad3C[0x4];  // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u8 pad42[0x5];  // +0x42 written by func_80041EF8
        /* 0x47 */ u8 unk47;       // +0x47 written by func_80050D04
        /* 0x48 */ u8 unk48;       // +0x48 written by func_80050D04
        /* 0x49 */ u8 unk49;       // +0x49 written by func_80050D04
    } visual_1B;                   // file: 1B
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ void* unk30;    // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0x18]; // +0x44 unreferenced
        /* 0x5C */ u8 unk5C;       // +0x5C written by func_8004F1FC
    } visual_21;                   // file: 21
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_800392E4
        /* 0x50 */ void* unk50;    // +0x50 read by func_80046900
    } visual_23;                   // file: 23
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 pad15[0x3];  // +0x15 written by func_800392E4
        /* 0x18 */ u8* unk18;      // +0x18 read by func_80055F60
        /* 0x1C */ u8 pad1C[0x34]; // +0x1C read by func_80051634
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
        /* 0x54 */ s16 unk54;      // +0x54 written by func_80023368
    } visual_24;                   // file: 24
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0x2];  // +0x44 unreferenced
        /* 0x46 */ s8 unk46;       // +0x46 read by charge_muzzle_flash_fade
    } visual_27;                   // file: 27
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ void* unk30;    // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
    } visual_main_1;               // alloc: play_hit_sound
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
    } visual_main_10;              // alloc: func_80043678
    struct {
        /* 0x14 */ u8 pad14[0x2]; // +0x14 written by func_800392E4
        /* 0x16 */ s16 unk16;     // +0x16 written by func_80041EF8
        /* 0x18 */ u8 pad18[0x2]; // +0x18 read by func_80055F60
        /* 0x1A */ s16 unk1A;     // +0x1A read by func_80051204
        /* 0x1C */ u8 pad1C[0x2]; // +0x1C read by func_80051634
        /* 0x1E */ s16 unk1E;     // +0x1E written by func_80051508
        /* 0x20 */ u8 pad20[0x2]; // +0x20 written by func_80050650
        /* 0x22 */ s16 unk22;     // +0x22 written by func_80051204
        /* 0x24 */ u8 pad24[0x2]; // +0x24 written by func_80050650
        /* 0x26 */ s16 unk26;     // +0x26 written by func_80051508
        /* 0x28 */ u8 pad28[0x2]; // +0x28 unreferenced
        /* 0x2A */ s16 unk2A;     // +0x2A written by func_80051204
        /* 0x2C */ u8 pad2C[0x2]; // +0x2C written by func_80051588
        /* 0x2E */ s16 unk2E;     // +0x2E written by func_80051508
        /* 0x30 */ u8 pad30[0x2]; // +0x30 written by func_80041EF8
        /* 0x32 */ s16 unk32;     // +0x32 written by func_80051204
        /* 0x34 */ s16 unk34;     // +0x34 written by func_80051508
        /* 0x36 */ u8 unk36;      // +0x36 written by func_80051508
        /* 0x37 */ s8 unk37;      // +0x37 written by func_80051508
        /* 0x38 */ u8 pad38[0x4]; // +0x38 written by func_8004F0B4
        /* 0x3C */ s32 unk3C;     // +0x3C written by func_80041EF8
        /* 0x40 */ u8 pad40[0x8]; // +0x40 written by func_80041EF8
        /* 0x48 */ u16 unk48;     // +0x48 written by func_80050D04
    } visual_main_11;             // file: func_80051508 func_80051688
    struct {
        /* 0x14 */ s32 unk14;     // +0x14 written by func_800392E4
        /* 0x18 */ u8 pad18[0x4]; // +0x18 read by func_80055F60
        /* 0x1C */ s32 unk1C;     // +0x1C read by func_80051634
        /* 0x20 */ u8 pad20[0x4]; // +0x20 written by func_80050650
        /* 0x24 */ s32 unk24;     // +0x24 written by func_80050650
        /* 0x28 */ u8 pad28[0x4]; // +0x28 unreferenced
        /* 0x2C */ s32 unk2C;     // +0x2C written by func_80051588
        /* 0x30 */ u8 pad30[0xC]; // +0x30 written by func_80041EF8
        /* 0x3C */ s32 unk3C;     // +0x3C written by func_80041EF8
    } visual_main_12;             // file: func_80051588 func_80051634
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
    } visual_main_13;              // alloc: func_800471F8
    struct {
        /* 0x14 */ u8 unk14; // +0x14 written by func_800392E4
    } visual_main_2;         // alloc: player_spawn_dash_dust
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ void* unk30;    // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
    } visual_main_3;               // alloc: func_800479F4
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0x1];  // +0x44 unreferenced
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004F730
        /* 0x46 */ s8 unk46;       // +0x46 read by charge_muzzle_flash_fade
        /* 0x47 */ u8 pad47[0x15]; // +0x47 written by func_80050D04
        /* 0x5C */ s8 unk5C;       // +0x5C written by func_8004F1FC
    } visual_main_4; // x4: charge_muzzle_flash_fade func_8004F730 func_8004F874
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x45]; // +0x17 unreferenced
        /* 0x5C */ u8 unk5C;       // +0x5C written by func_8004F1FC
    } visual_main_5;               // alloc: func_8004FF94
    struct {
        /* 0x14 */ u8 unk14; // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15; // +0x15 written by func_800392E4
    } visual_main_6;         // alloc: func_800392E4
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 pad15[0x3B]; // +0x15 written by func_800392E4
        /* 0x50 */ s32 unk50;      // +0x50 read by func_80046900
    } visual_main_7;               // alloc: player_spawn_visual
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0xA];  // +0x16 written by func_80041EF8
        /* 0x20 */ s32 unk20;      // +0x20 written by func_80050650
        /* 0x24 */ s32 unk24;      // +0x24 written by func_80050650
        /* 0x28 */ u8 pad28[0x34]; // +0x28 unreferenced
        /* 0x5C */ u8 unk5C;       // +0x5C written by func_8004F1FC
    } visual_main_8;               // alloc: func_80050650
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
    } visual_main_9;               // alloc: func_80041EF8
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x2C]; // +0x16 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_10;                   // file: 10
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x2];  // +0x16 written by func_80041EF8
        /* 0x18 */ s32 unk18;      // +0x18 read by func_80055F60
        /* 0x1C */ s32 unk1C;      // +0x1C read by func_80051634
        /* 0x20 */ u8 pad20[0x18]; // +0x20 written by func_80050650
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8004F0B4
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u8 pad40[0x7];  // +0x40 written by func_80041EF8
        /* 0x47 */ u8 unk47;       // +0x47 written by func_80050D04
        /* 0x48 */ u8 pad48[0x8];  // +0x48 written by func_80050D04
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
        /* 0x54 */ s16 unk54;      // +0x54 written by func_80023368
        /* 0x56 */ s16 unk56;      // +0x56 written by func_80023368
        /* 0x58 */ s16 unk58;      // +0x58 written by func_80023368
    } visual_ovl11_1;              // leads: func_800F690C_ovl11
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ void* unk30;    // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0x24]; // +0x44 unreferenced
        /* 0x68 */ u8* unk68;      // +0x68 written by func_800EF4D8_ovl10
    } visual_07;                   // file: 07
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x45]; // +0x17 unreferenced
        /* 0x5C */ u8 unk5C;       // +0x5C written by func_8004F1FC
    } visual_ovl01_1;              // alloc: func_800F7024_ovl01
    struct {
        /* 0x14 */ s8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x9];  // +0x17 unreferenced
        /* 0x20 */ s32 unk20;      // +0x20 written by func_80050650
        /* 0x24 */ u8 pad24[0x38]; // +0x24 written by func_80050650
        /* 0x5C */ u8 unk5C;       // +0x5C written by func_8004F1FC
    } visual_ovl01_2;              // alloc: func_800EFC40_ovl01
    struct {
        /* 0x14 */ u8 unk14; // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15; // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16; // +0x16 written by func_80041EF8
    } visual_ovl04_1;        // alloc: func_800F3864_ovl04
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl06_1;              // alloc: func_800EEB90_ovl06
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl06_2; // alloc: func_800EF2FC_ovl06 func_800EFA80_ovl06 func_800F012C_ovl06 func_800F2608_ovl06
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl06_3;              // alloc: func_800F3198_ovl06
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_800392E4
        /* 0x50 */ void* unk50;    // +0x50 read by func_80046900
    } visual_ovl06_4;              // x4: missile_smoke_main_ovl06
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl06_5; // alloc: func_800F5118_ovl06 func_800F5634_ovl06 func_800F59CC_ovl06
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 pad15[0x1];  // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x21]; // +0x17 unreferenced
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8004F0B4
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
        /* 0x54 */ u8 pad54[0x8];  // +0x54 written by func_80023368
        /* 0x5C */ u8* unk5C;      // +0x5C written by func_8004F1FC
    } visual_ovl06_6;              // alloc: func_800F7A40_ovl06
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ void* unk50;    // +0x50 read by func_80046900
    } visual_ovl06_7;              // alloc: ride_armor_init_ovl06
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl07_1; // alloc: func_800F0B24_ovl07 func_800F0CA8_ovl07
    struct {
        /* 0x14 */ u8 pad14[0x31]; // +0x14 written by func_800392E4
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004F730
        /* 0x46 */ u8 pad46[0xA];  // +0x46 read by charge_muzzle_flash_fade
        /* 0x50 */ void* unk50;    // +0x50 read by func_80046900
        /* 0x54 */ s16 unk54;      // +0x54 written by func_80023368
        /* 0x56 */ s16 unk56;      // +0x56 written by func_80023368
    } visual_ovl07_2; // x4: ride_chaser_jet_init_ovl07 ride_chaser_jet_main_ovl07
    struct {
        /* 0x14 */ u8 pad14[0x40]; // +0x14 written by func_800392E4
        /* 0x54 */ s16 unk54;      // +0x54 written by func_80023368
    } visual_ovl07_3;              // x4: ride_chaser_flash_init_ovl07
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ void* unk30;    // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
    } visual_ovl07_4;              // alloc: func_800FF630_ovl07
    struct {
        /* 0x14 */ u8 unk14; // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15; // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16; // +0x16 written by func_80041EF8
    } visual_ovl09_1;        // alloc: func_800F0A7C_ovl09
    struct {
        /* 0x14 */ u8 unk14; // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15; // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16; // +0x16 written by func_80041EF8
    } visual_ovl11_2;        // alloc: func_800EED38_ovl11
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 pad15[0x1];  // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x21]; // +0x17 unreferenced
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8004F0B4
        /* 0x3C */ u8 pad3C[0x4];  // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
    } visual_ovl11_3;              // alloc: func_800F4FCC_ovl11
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_80041EF8
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
    } visual_ovl11_4;              // alloc: func_800EF308_ovl11
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl18_1;              // alloc: func_800EF0F0_ovl18
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
    } visual_ovl18_2;              // alloc: func_800EFB4C_ovl18
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_80041EF8
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl28_1; // alloc: func_800F2C20_ovl28 func_800F3430_ovl28 func_800F4094_ovl28
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_80041EF8
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl28_2;              // alloc: func_800F47A4_ovl28
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_80041EF8
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl28_3; // alloc: func_800F5414_ovl28 func_800F5E40_ovl28
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_80041EF8
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl28_4;              // alloc: func_800F6ABC_ovl28
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 pad15[0x1];  // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x21]; // +0x17 unreferenced
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8004F0B4
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ s16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ s16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
        /* 0x54 */ u8 pad54[0x8];  // +0x54 written by func_80023368
        /* 0x5C */ u8* unk5C;      // +0x5C written by func_8004F1FC
    } visual_ovl33_1;              // alloc: func_800FA004_ovl33
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 pad15[0x1];  // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x21]; // +0x17 unreferenced
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8004F0B4
        /* 0x3C */ u8 pad3C[0x4];  // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
    } visual_ovl37_1;              // alloc: func_800FA004_ovl37
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 unk16;       // +0x16 written by func_80041EF8
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl39_1; // alloc: func_800FA1D4_ovl39 func_800FAA5C_ovl39 func_800FB1DC_ovl39 func_800FB8A0_ovl39
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_800392E4
        /* 0x15 */ u8 unk15;       // +0x15 written by func_800392E4
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_80041EF8
        /* 0x30 */ s32 unk30;      // +0x30 written by func_80041EF8
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_80051508
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_80041EF8
        /* 0x40 */ u16 unk40;      // +0x40 written by func_80041EF8
        /* 0x42 */ u16 unk42;      // +0x42 written by func_80041EF8
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 read by func_80046900
    } visual_ovl39_2;              // alloc: func_800FD1D4_ovl39
    u8 raw[0x5C];                  // +0x14 written by func_800392E4
};
typedef struct VisualObj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ union VisualObjExt ext;
} VisualObj;
STATIC_ASSERT(visual_base, OFFSET_OF(VisualObj, base) == 0x00);
STATIC_ASSERT(visual_ext, OFFSET_OF(VisualObj, ext) == 0x14);
STATIC_ASSERT(visual_ext_visual_13_unk54,
              OFFSET_OF(VisualObj, ext.visual_13.unk54) == 0x54);
STATIC_ASSERT(visual_ext_visual_13_unk56,
              OFFSET_OF(VisualObj, ext.visual_13.unk56) == 0x56);
STATIC_ASSERT(visual_ext_visual_13_unk58,
              OFFSET_OF(VisualObj, ext.visual_13.unk58) == 0x58);
STATIC_ASSERT(visual_ext_visual_13_unk5C,
              OFFSET_OF(VisualObj, ext.visual_13.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_0B_unk54,
              OFFSET_OF(VisualObj, ext.visual_0B.unk54) == 0x54);
STATIC_ASSERT(visual_ext_visual_0B_unk56,
              OFFSET_OF(VisualObj, ext.visual_0B.unk56) == 0x56);
STATIC_ASSERT(visual_ext_visual_0B_unk58,
              OFFSET_OF(VisualObj, ext.visual_0B.unk58) == 0x58);
STATIC_ASSERT(visual_ext_visual_01_unk15,
              OFFSET_OF(VisualObj, ext.visual_01.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_01_unk16,
              OFFSET_OF(VisualObj, ext.visual_01.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_01_unk30,
              OFFSET_OF(VisualObj, ext.visual_01.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_01_unk38,
              OFFSET_OF(VisualObj, ext.visual_01.unk38) == 0x38);
STATIC_ASSERT(visual_ext_visual_01_unk3C,
              OFFSET_OF(VisualObj, ext.visual_01.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_01_unk40,
              OFFSET_OF(VisualObj, ext.visual_01.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_01_unk42,
              OFFSET_OF(VisualObj, ext.visual_01.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_01_unk46,
              OFFSET_OF(VisualObj, ext.visual_01.unk46) == 0x46);
STATIC_ASSERT(visual_ext_visual_01_unk5C,
              OFFSET_OF(VisualObj, ext.visual_01.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_03_unk15,
              OFFSET_OF(VisualObj, ext.visual_03.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_03_unk16,
              OFFSET_OF(VisualObj, ext.visual_03.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_03_unk45,
              OFFSET_OF(VisualObj, ext.visual_03.unk45) == 0x45);
STATIC_ASSERT(visual_ext_visual_03_unk46,
              OFFSET_OF(VisualObj, ext.visual_03.unk46) == 0x46);
STATIC_ASSERT(visual_ext_visual_03_unk5C,
              OFFSET_OF(VisualObj, ext.visual_03.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_03_unk5D,
              OFFSET_OF(VisualObj, ext.visual_03.unk5D) == 0x5D);
STATIC_ASSERT(visual_ext_visual_05_unk50,
              OFFSET_OF(VisualObj, ext.visual_05.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_12_unk15,
              OFFSET_OF(VisualObj, ext.visual_12.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_12_unk16,
              OFFSET_OF(VisualObj, ext.visual_12.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_12_unk1A,
              OFFSET_OF(VisualObj, ext.visual_12.unk1A) == 0x1A);
STATIC_ASSERT(visual_ext_visual_12_unk22,
              OFFSET_OF(VisualObj, ext.visual_12.unk22) == 0x22);
STATIC_ASSERT(visual_ext_visual_12_unk2A,
              OFFSET_OF(VisualObj, ext.visual_12.unk2A) == 0x2A);
STATIC_ASSERT(visual_ext_visual_12_unk32,
              OFFSET_OF(VisualObj, ext.visual_12.unk32) == 0x32);
STATIC_ASSERT(visual_ext_visual_12_unk3C,
              OFFSET_OF(VisualObj, ext.visual_12.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_12_unk40,
              OFFSET_OF(VisualObj, ext.visual_12.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_12_unk42,
              OFFSET_OF(VisualObj, ext.visual_12.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_12_unk47,
              OFFSET_OF(VisualObj, ext.visual_12.unk47) == 0x47);
STATIC_ASSERT(visual_ext_visual_12_unk48,
              OFFSET_OF(VisualObj, ext.visual_12.unk48) == 0x48);
STATIC_ASSERT(visual_ext_visual_12_unk5C,
              OFFSET_OF(VisualObj, ext.visual_12.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_1B_unk38,
              OFFSET_OF(VisualObj, ext.visual_1B.unk38) == 0x38);
STATIC_ASSERT(visual_ext_visual_1B_unk40,
              OFFSET_OF(VisualObj, ext.visual_1B.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_1B_unk47,
              OFFSET_OF(VisualObj, ext.visual_1B.unk47) == 0x47);
STATIC_ASSERT(visual_ext_visual_1B_unk48,
              OFFSET_OF(VisualObj, ext.visual_1B.unk48) == 0x48);
STATIC_ASSERT(visual_ext_visual_1B_unk49,
              OFFSET_OF(VisualObj, ext.visual_1B.unk49) == 0x49);
STATIC_ASSERT(visual_ext_visual_21_unk15,
              OFFSET_OF(VisualObj, ext.visual_21.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_21_unk16,
              OFFSET_OF(VisualObj, ext.visual_21.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_21_unk30,
              OFFSET_OF(VisualObj, ext.visual_21.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_21_unk3C,
              OFFSET_OF(VisualObj, ext.visual_21.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_21_unk40,
              OFFSET_OF(VisualObj, ext.visual_21.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_21_unk42,
              OFFSET_OF(VisualObj, ext.visual_21.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_21_unk5C,
              OFFSET_OF(VisualObj, ext.visual_21.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_23_unk50,
              OFFSET_OF(VisualObj, ext.visual_23.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_24_unk14,
              OFFSET_OF(VisualObj, ext.visual_24.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_24_unk18,
              OFFSET_OF(VisualObj, ext.visual_24.unk18) == 0x18);
STATIC_ASSERT(visual_ext_visual_24_unk50,
              OFFSET_OF(VisualObj, ext.visual_24.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_24_unk54,
              OFFSET_OF(VisualObj, ext.visual_24.unk54) == 0x54);
STATIC_ASSERT(visual_ext_visual_27_unk15,
              OFFSET_OF(VisualObj, ext.visual_27.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_27_unk16,
              OFFSET_OF(VisualObj, ext.visual_27.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_27_unk30,
              OFFSET_OF(VisualObj, ext.visual_27.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_27_unk3C,
              OFFSET_OF(VisualObj, ext.visual_27.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_27_unk40,
              OFFSET_OF(VisualObj, ext.visual_27.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_27_unk42,
              OFFSET_OF(VisualObj, ext.visual_27.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_27_unk46,
              OFFSET_OF(VisualObj, ext.visual_27.unk46) == 0x46);
STATIC_ASSERT(visual_ext_visual_main_1_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_1.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_main_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_main_1_unk30,
              OFFSET_OF(VisualObj, ext.visual_main_1.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_main_1_unk3C,
              OFFSET_OF(VisualObj, ext.visual_main_1.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_main_1_unk40,
              OFFSET_OF(VisualObj, ext.visual_main_1.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_main_1_unk42,
              OFFSET_OF(VisualObj, ext.visual_main_1.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_main_10_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_10.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_10_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_10.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_10_unk16,
              OFFSET_OF(VisualObj, ext.visual_main_10.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_main_10_unk30,
              OFFSET_OF(VisualObj, ext.visual_main_10.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_main_10_unk3C,
              OFFSET_OF(VisualObj, ext.visual_main_10.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_main_10_unk40,
              OFFSET_OF(VisualObj, ext.visual_main_10.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_main_10_unk42,
              OFFSET_OF(VisualObj, ext.visual_main_10.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_main_11_unk16,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_main_11_unk1A,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk1A) == 0x1A);
STATIC_ASSERT(visual_ext_visual_main_11_unk1E,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk1E) == 0x1E);
STATIC_ASSERT(visual_ext_visual_main_11_unk22,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk22) == 0x22);
STATIC_ASSERT(visual_ext_visual_main_11_unk26,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk26) == 0x26);
STATIC_ASSERT(visual_ext_visual_main_11_unk2A,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk2A) == 0x2A);
STATIC_ASSERT(visual_ext_visual_main_11_unk2E,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk2E) == 0x2E);
STATIC_ASSERT(visual_ext_visual_main_11_unk32,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk32) == 0x32);
STATIC_ASSERT(visual_ext_visual_main_11_unk34,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk34) == 0x34);
STATIC_ASSERT(visual_ext_visual_main_11_unk36,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk36) == 0x36);
STATIC_ASSERT(visual_ext_visual_main_11_unk37,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk37) == 0x37);
STATIC_ASSERT(visual_ext_visual_main_11_unk3C,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_main_11_unk48,
              OFFSET_OF(VisualObj, ext.visual_main_11.unk48) == 0x48);
STATIC_ASSERT(visual_ext_visual_main_12_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_12.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_12_unk1C,
              OFFSET_OF(VisualObj, ext.visual_main_12.unk1C) == 0x1C);
STATIC_ASSERT(visual_ext_visual_main_12_unk24,
              OFFSET_OF(VisualObj, ext.visual_main_12.unk24) == 0x24);
STATIC_ASSERT(visual_ext_visual_main_12_unk2C,
              OFFSET_OF(VisualObj, ext.visual_main_12.unk2C) == 0x2C);
STATIC_ASSERT(visual_ext_visual_main_12_unk3C,
              OFFSET_OF(VisualObj, ext.visual_main_12.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_main_13_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_13.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_13_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_13.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_13_unk16,
              OFFSET_OF(VisualObj, ext.visual_main_13.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_main_13_unk30,
              OFFSET_OF(VisualObj, ext.visual_main_13.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_main_13_unk3C,
              OFFSET_OF(VisualObj, ext.visual_main_13.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_main_13_unk40,
              OFFSET_OF(VisualObj, ext.visual_main_13.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_main_13_unk42,
              OFFSET_OF(VisualObj, ext.visual_main_13.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_main_2_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_2.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_3_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_3.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_3_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_3.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_3_unk16,
              OFFSET_OF(VisualObj, ext.visual_main_3.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_main_3_unk30,
              OFFSET_OF(VisualObj, ext.visual_main_3.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_main_3_unk3C,
              OFFSET_OF(VisualObj, ext.visual_main_3.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_main_3_unk40,
              OFFSET_OF(VisualObj, ext.visual_main_3.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_main_3_unk42,
              OFFSET_OF(VisualObj, ext.visual_main_3.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_main_4_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_4_unk16,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_main_4_unk30,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_main_4_unk3C,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_main_4_unk40,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_main_4_unk42,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_main_4_unk45,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk45) == 0x45);
STATIC_ASSERT(visual_ext_visual_main_4_unk46,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk46) == 0x46);
STATIC_ASSERT(visual_ext_visual_main_4_unk5C,
              OFFSET_OF(VisualObj, ext.visual_main_4.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_main_5_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_5.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_5_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_5.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_5_unk16,
              OFFSET_OF(VisualObj, ext.visual_main_5.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_main_5_unk5C,
              OFFSET_OF(VisualObj, ext.visual_main_5.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_main_6_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_6.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_6_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_6.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_7_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_7.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_7_unk50,
              OFFSET_OF(VisualObj, ext.visual_main_7.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_main_8_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_8.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_8_unk20,
              OFFSET_OF(VisualObj, ext.visual_main_8.unk20) == 0x20);
STATIC_ASSERT(visual_ext_visual_main_8_unk24,
              OFFSET_OF(VisualObj, ext.visual_main_8.unk24) == 0x24);
STATIC_ASSERT(visual_ext_visual_main_8_unk5C,
              OFFSET_OF(VisualObj, ext.visual_main_8.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_main_9_unk14,
              OFFSET_OF(VisualObj, ext.visual_main_9.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_main_9_unk15,
              OFFSET_OF(VisualObj, ext.visual_main_9.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_main_9_unk16,
              OFFSET_OF(VisualObj, ext.visual_main_9.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_main_9_unk30,
              OFFSET_OF(VisualObj, ext.visual_main_9.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_main_9_unk3C,
              OFFSET_OF(VisualObj, ext.visual_main_9.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_main_9_unk40,
              OFFSET_OF(VisualObj, ext.visual_main_9.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_main_9_unk42,
              OFFSET_OF(VisualObj, ext.visual_main_9.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_0B_unk45,
              OFFSET_OF(VisualObj, ext.visual_0B.unk45) == 0x45);
STATIC_ASSERT(visual_ext_visual_0B_unk5C,
              OFFSET_OF(VisualObj, ext.visual_0B.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_10_unk15,
              OFFSET_OF(VisualObj, ext.visual_10.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_10_unk42,
              OFFSET_OF(VisualObj, ext.visual_10.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_10_unk50,
              OFFSET_OF(VisualObj, ext.visual_10.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk18,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk18) == 0x18);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk1C,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk1C) == 0x1C);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk38,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk38) == 0x38);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk47,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk47) == 0x47);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk54,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk54) == 0x54);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk56,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk56) == 0x56);
STATIC_ASSERT(visual_ext_visual_ovl11_1_unk58,
              OFFSET_OF(VisualObj, ext.visual_ovl11_1.unk58) == 0x58);
STATIC_ASSERT(visual_ext_visual_07_unk14,
              OFFSET_OF(VisualObj, ext.visual_07.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_07_unk15,
              OFFSET_OF(VisualObj, ext.visual_07.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_07_unk16,
              OFFSET_OF(VisualObj, ext.visual_07.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_07_unk30,
              OFFSET_OF(VisualObj, ext.visual_07.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_07_unk3C,
              OFFSET_OF(VisualObj, ext.visual_07.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_07_unk40,
              OFFSET_OF(VisualObj, ext.visual_07.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_07_unk42,
              OFFSET_OF(VisualObj, ext.visual_07.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_07_unk68,
              OFFSET_OF(VisualObj, ext.visual_07.unk68) == 0x68);
STATIC_ASSERT(visual_ext_visual_0B_unk14,
              OFFSET_OF(VisualObj, ext.visual_0B.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_0B_unk15,
              OFFSET_OF(VisualObj, ext.visual_0B.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_0B_unk18,
              OFFSET_OF(VisualObj, ext.visual_0B.unk18) == 0x18);
STATIC_ASSERT(visual_ext_visual_0B_unk24,
              OFFSET_OF(VisualObj, ext.visual_0B.unk24) == 0x24);
STATIC_ASSERT(visual_ext_visual_0B_unk3C,
              OFFSET_OF(VisualObj, ext.visual_0B.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_0B_unk40,
              OFFSET_OF(VisualObj, ext.visual_0B.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_0B_unk42,
              OFFSET_OF(VisualObj, ext.visual_0B.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_0B_unk47,
              OFFSET_OF(VisualObj, ext.visual_0B.unk47) == 0x47);
STATIC_ASSERT(visual_ext_visual_0B_unk50,
              OFFSET_OF(VisualObj, ext.visual_0B.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_13_unk15,
              OFFSET_OF(VisualObj, ext.visual_13.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_13_unk18,
              OFFSET_OF(VisualObj, ext.visual_13.unk18) == 0x18);
STATIC_ASSERT(visual_ext_visual_13_unk1C,
              OFFSET_OF(VisualObj, ext.visual_13.unk1C) == 0x1C);
STATIC_ASSERT(visual_ext_visual_13_unk38,
              OFFSET_OF(VisualObj, ext.visual_13.unk38) == 0x38);
STATIC_ASSERT(visual_ext_visual_13_unk3C,
              OFFSET_OF(VisualObj, ext.visual_13.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_13_unk47,
              OFFSET_OF(VisualObj, ext.visual_13.unk47) == 0x47);
STATIC_ASSERT(visual_ext_visual_13_unk50,
              OFFSET_OF(VisualObj, ext.visual_13.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl01_1_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl01_1.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl01_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl01_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl01_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl01_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl01_1_unk5C,
              OFFSET_OF(VisualObj, ext.visual_ovl01_1.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_ovl01_2_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl01_2.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl01_2_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl01_2.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl01_2_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl01_2.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl01_2_unk20,
              OFFSET_OF(VisualObj, ext.visual_ovl01_2.unk20) == 0x20);
STATIC_ASSERT(visual_ext_visual_ovl01_2_unk5C,
              OFFSET_OF(VisualObj, ext.visual_ovl01_2.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_ovl04_1_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl04_1.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl04_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl04_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl04_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl04_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl06_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl06_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl06_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl06_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl06_1_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl06_1.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl06_1_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl06_1.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl06_1_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl06_1.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl06_1_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl06_1.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl06_1_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl06_1.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl06_2_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl06_2.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl06_2_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl06_2.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl06_2_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl06_2.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl06_2_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl06_2.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl06_2_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl06_2.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl06_2_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl06_2.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl06_2_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl06_2.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl06_3_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl06_3.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl06_3_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl06_3.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl06_3_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl06_3.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl06_3_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl06_3.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl06_3_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl06_3.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl06_3_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl06_3.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl06_3_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl06_3.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl06_4_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl06_4.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl06_5_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl06_5.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl06_5_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl06_5.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl06_5_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl06_5.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl06_5_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl06_5.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl06_5_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl06_5.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl06_5_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl06_5.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl06_5_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl06_5.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl06_6_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl06_6.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl06_6_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl06_6.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl06_6_unk38,
              OFFSET_OF(VisualObj, ext.visual_ovl06_6.unk38) == 0x38);
STATIC_ASSERT(visual_ext_visual_ovl06_6_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl06_6.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl06_6_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl06_6.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl06_6_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl06_6.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl06_6_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl06_6.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl06_6_unk5C,
              OFFSET_OF(VisualObj, ext.visual_ovl06_6.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_ovl06_7_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl06_7.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl06_7_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl06_7.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl06_7_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl06_7.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl06_7_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl06_7.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl06_7_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl06_7.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl06_7_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl06_7.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl06_7_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl06_7.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl07_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl07_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl07_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl07_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl07_1_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl07_1.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl07_1_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl07_1.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl07_1_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl07_1.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl07_1_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl07_1.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl07_1_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl07_1.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl07_2_unk45,
              OFFSET_OF(VisualObj, ext.visual_ovl07_2.unk45) == 0x45);
STATIC_ASSERT(visual_ext_visual_ovl07_2_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl07_2.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl07_2_unk54,
              OFFSET_OF(VisualObj, ext.visual_ovl07_2.unk54) == 0x54);
STATIC_ASSERT(visual_ext_visual_ovl07_2_unk56,
              OFFSET_OF(VisualObj, ext.visual_ovl07_2.unk56) == 0x56);
STATIC_ASSERT(visual_ext_visual_ovl07_3_unk54,
              OFFSET_OF(VisualObj, ext.visual_ovl07_3.unk54) == 0x54);
STATIC_ASSERT(visual_ext_visual_ovl07_4_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl07_4.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl07_4_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl07_4.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl07_4_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl07_4.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl07_4_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl07_4.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl07_4_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl07_4.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl07_4_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl07_4.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl07_4_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl07_4.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl09_1_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl09_1.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl09_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl09_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl09_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl09_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl11_2_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl11_2.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl11_2_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl11_2.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl11_2_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl11_2.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl11_3_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl11_3.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl11_3_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl11_3.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl11_3_unk38,
              OFFSET_OF(VisualObj, ext.visual_ovl11_3.unk38) == 0x38);
STATIC_ASSERT(visual_ext_visual_ovl11_3_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl11_3.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl11_3_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl11_3.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl11_4_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl11_4.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl11_4_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl11_4.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl11_4_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl11_4.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl11_4_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl11_4.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl11_4_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl11_4.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl11_4_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl11_4.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl18_1_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl18_1.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl18_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl18_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl18_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl18_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl18_1_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl18_1.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl18_1_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl18_1.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl18_1_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl18_1.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl18_1_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl18_1.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl18_1_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl18_1.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl18_2_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl18_2.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl18_2_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl18_2.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl18_2_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl18_2.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl18_2_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl18_2.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl18_2_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl18_2.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl18_2_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl18_2.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl18_2_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl18_2.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl28_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl28_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl28_1_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl28_1.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl28_1_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl28_1.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl28_1_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl28_1.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl28_1_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl28_1.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl28_1_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl28_1.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl28_2_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl28_2.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl28_2_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl28_2.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl28_2_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl28_2.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl28_2_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl28_2.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl28_2_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl28_2.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl28_2_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl28_2.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl28_3_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl28_3.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl28_3_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl28_3.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl28_3_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl28_3.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl28_3_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl28_3.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl28_3_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl28_3.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl28_3_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl28_3.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl28_4_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl28_4.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl28_4_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl28_4.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl28_4_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl28_4.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl28_4_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl28_4.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl28_4_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl28_4.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl28_4_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl28_4.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl33_1_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl33_1.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl33_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl33_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl33_1_unk38,
              OFFSET_OF(VisualObj, ext.visual_ovl33_1.unk38) == 0x38);
STATIC_ASSERT(visual_ext_visual_ovl33_1_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl33_1.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl33_1_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl33_1.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl33_1_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl33_1.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl33_1_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl33_1.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl33_1_unk5C,
              OFFSET_OF(VisualObj, ext.visual_ovl33_1.unk5C) == 0x5C);
STATIC_ASSERT(visual_ext_visual_ovl37_1_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl37_1.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl37_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl37_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl37_1_unk38,
              OFFSET_OF(VisualObj, ext.visual_ovl37_1.unk38) == 0x38);
STATIC_ASSERT(visual_ext_visual_ovl37_1_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl37_1.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl37_1_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl37_1.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl39_1_unk14,
              OFFSET_OF(VisualObj, ext.visual_ovl39_1.unk14) == 0x14);
STATIC_ASSERT(visual_ext_visual_ovl39_1_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl39_1.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl39_1_unk16,
              OFFSET_OF(VisualObj, ext.visual_ovl39_1.unk16) == 0x16);
STATIC_ASSERT(visual_ext_visual_ovl39_1_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl39_1.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl39_1_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl39_1.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl39_1_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl39_1.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl39_1_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl39_1.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl39_1_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl39_1.unk50) == 0x50);
STATIC_ASSERT(visual_ext_visual_ovl39_2_unk15,
              OFFSET_OF(VisualObj, ext.visual_ovl39_2.unk15) == 0x15);
STATIC_ASSERT(visual_ext_visual_ovl39_2_unk30,
              OFFSET_OF(VisualObj, ext.visual_ovl39_2.unk30) == 0x30);
STATIC_ASSERT(visual_ext_visual_ovl39_2_unk3C,
              OFFSET_OF(VisualObj, ext.visual_ovl39_2.unk3C) == 0x3C);
STATIC_ASSERT(visual_ext_visual_ovl39_2_unk40,
              OFFSET_OF(VisualObj, ext.visual_ovl39_2.unk40) == 0x40);
STATIC_ASSERT(visual_ext_visual_ovl39_2_unk42,
              OFFSET_OF(VisualObj, ext.visual_ovl39_2.unk42) == 0x42);
STATIC_ASSERT(visual_ext_visual_ovl39_2_unk50,
              OFFSET_OF(VisualObj, ext.visual_ovl39_2.unk50) == 0x50);
STATIC_ASSERT(visual_size, sizeof(VisualObj) == 0x70);

union EffectObjExt {
    struct {
        /* 0x14 */ void* unk14; // +0x14 read by boss_warning_wait_tiles
    } effect_11;                // cg: 11
    struct {
        /* 0x14 */ u8* unk14; // +0x14 read by boss_warning_wait_tiles
    } effect_12;              // file: 12
    struct {
        /* 0x14 */ u8* unk14; // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ u8* unk18; // +0x18 written by func_80056144
        /* 0x1C */ u8* unk1C; // +0x1C read by func_80056458
        /* 0x20 */ u8 unk20;  // +0x20 read by func_80056458
        /* 0x21 */ u8 unk21;  // +0x21 written by func_80056458
    } effect_02;              // file: 02
    struct {
        /* 0x14 */ u8* unk14;  // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ s32* unk18; // +0x18 written by func_80056144
        /* 0x1C */ u8* unk1C;  // +0x1C read by func_80056458
        /* 0x20 */ s8 unk20;   // +0x20 read by func_80056458
        /* 0x21 */ u8 unk21;   // +0x21 written by func_80056458
    } effect_03;               // file: 03
    struct {
        /* 0x14 */ void* unk14; // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ u16 unk18;   // +0x18 written by func_80056144
        /* 0x1A */ u8 unk1A;    // +0x1A written by func_80056FDC
        /* 0x1B */ u8 unk1B;    // +0x1B written by func_80056FDC
    } effect_18;                // file: 18
    struct {
        /* 0x14 */ u8 unk14;      // +0x14 read by boss_warning_wait_tiles
        /* 0x15 */ u8 unk15;      // +0x15 written by func_80057FEC
        /* 0x16 */ u8 pad16[0x2]; // +0x16 written by func_80056A30
        /* 0x18 */ u8 unk18;      // +0x18 written by func_80056144
        /* 0x19 */ u8 unk19;      // +0x19 written by func_80057FEC
        /* 0x1A */ u8 unk1A;      // +0x1A written by func_80056FDC
        /* 0x1B */ u8 unk1B;      // +0x1B written by func_80056FDC
        /* 0x1C */ u8* unk1C;     // +0x1C read by func_80056458
    } effect_1D;                  // file: 1D
    struct {
        /* 0x14 */ u8* unk14; // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ u8 unk18;  // +0x18 written by func_80056144
    } effect_main_1;          // cg: func_80056144 func_800562FC
    struct {
        /* 0x14 */ s16 unk14; // +0x14 read by boss_warning_wait_tiles
        /* 0x16 */ s16 unk16; // +0x16 written by func_80056A30
    } effect_main_2;          // x4: func_80056A30
    struct {
        /* 0x14 */ s8 unk14; // +0x14 read by boss_warning_wait_tiles
    } effect_main_3;         // x4: checkpoint_trigger_init
    struct {
        /* 0x14 */ u16 unk14; // +0x14 read by boss_warning_wait_tiles
    } effect_main_4;          // x4: func_80057BD4
    struct {
        /* 0x14 */ s8 unk14; // +0x14 read by boss_warning_wait_tiles
        /* 0x15 */ s8 unk15; // +0x15 written by func_80057FEC
        /* 0x16 */ s8 unk16; // +0x16 written by func_80056A30
    } effect_main_5;         // x4: teleport_intro_init
    struct {
        /* 0x14 */ u8 pad14[0x2]; // +0x14 read by boss_warning_wait_tiles
        /* 0x16 */ u8 unk16;      // +0x16 written by func_80056A30
    } effect_main_6;              // x4: teleport_intro_spawn_quads
    struct {
        /* 0x14 */ u8 pad14[0x4]; // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ u8 unk18;      // +0x18 written by func_80056144
        /* 0x19 */ u8 unk19;      // +0x19 written by func_80057FEC
        /* 0x1A */ u8 unk1A;      // +0x1A written by func_80056FDC
        /* 0x1B */ u8 unk1B;      // +0x1B written by func_80056FDC
        /* 0x1C */ u8 pad1C[0x2]; // +0x1C read by func_80056458
        /* 0x1E */ u8 unk1E;      // +0x1E written by func_800EF978_ovl11
        /* 0x1F */ u8 unk1F;      // +0x1F read by func_800EF9F8_ovl11
    } effect_05;                  // file: 05
    struct {
        /* 0x14 */ u8 pad14[0x4]; // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ u8 unk18;      // +0x18 written by func_80056144
        /* 0x19 */ u8 unk19;      // +0x19 written by func_80057FEC
    } effect_08;                  // file: 08
    struct {
        /* 0x14 */ u8 unk14;      // +0x14 read by boss_warning_wait_tiles
        /* 0x15 */ u8 pad15[0x3]; // +0x15 written by func_80057FEC
        /* 0x18 */ u8 unk18;      // +0x18 written by func_80056144
        /* 0x19 */ u8 unk19;      // +0x19 written by func_80057FEC
        /* 0x1A */ u8 unk1A;      // +0x1A written by func_80056FDC
        /* 0x1B */ u8 unk1B;      // +0x1B written by func_80056FDC
        /* 0x1C */ u8* unk1C;     // +0x1C read by func_80056458
        /* 0x20 */ u8* unk20;     // +0x20 read by func_80056458
    } effect_09;                  // file: 09
    struct {
        /* 0x14 */ u8 unk14; // +0x14 read by boss_warning_wait_tiles
        /* 0x15 */ u8 unk15; // +0x15 written by func_80057FEC
        /* 0x16 */ u8 unk16; // +0x16 written by func_80056A30
    } effect_0A;             // file: 0A
    struct {
        /* 0x14 */ u8 pad14[0x4]; // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ u8 unk18;      // +0x18 written by func_80056144
        /* 0x19 */ u8 unk19;      // +0x19 written by func_80057FEC
        /* 0x1A */ u8 unk1A;      // +0x1A written by func_80056FDC
        /* 0x1B */ u8 unk1B;      // +0x1B written by func_80056FDC
    } effect_0B;                  // file: 0B
    struct {
        /* 0x14 */ s8 unk14; // +0x14 read by boss_warning_wait_tiles
        /* 0x15 */ s8 unk15; // +0x15 written by func_80057FEC
    } effect_0C;             // file: 0C
    struct {
        /* 0x14 */ u8 pad14[0x4]; // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ u8* unk18;     // +0x18 written by func_80056144
    } effect_0D;                  // file: 0D
    struct {
        /* 0x14 */ s16 unk14; // +0x14 read by boss_warning_wait_tiles
        /* 0x16 */ u8 unk16;  // +0x16 written by func_80056A30
    } effect_1E;              // file: 1E
    struct {
        /* 0x14 */ u8 pad14[0xC]; // +0x14 read by boss_warning_wait_tiles
        /* 0x20 */ s32 unk20;     // +0x20 read by func_80056458
    } effect_ovl01_1;             // alloc: func_800F6F28_ovl01
    struct {
        /* 0x14 */ u8 pad14[0x4]; // +0x14 read by boss_warning_wait_tiles
        /* 0x18 */ s32 unk18;     // +0x18 written by func_80056144
        /* 0x1C */ s32 unk1C;     // +0x1C read by func_80056458
    } effect_ovl01_2;             // file: func_800F7EB0_ovl01
    struct {
        /* 0x14 */ u8 unk14;  // +0x14 read by boss_warning_wait_tiles
        /* 0x15 */ u8 unk15;  // +0x15 written by func_80057FEC
        /* 0x16 */ s16 unk16; // +0x16 written by func_80056A30
    } effect_ovl09_1;         // cg: func_800F7194_ovl09
    u8 raw[0x1C];             // +0x14 read by boss_warning_wait_tiles
};
typedef struct EffectObj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ union EffectObjExt ext;
} EffectObj;
STATIC_ASSERT(effect_base, OFFSET_OF(EffectObj, base) == 0x00);
STATIC_ASSERT(effect_ext, OFFSET_OF(EffectObj, ext) == 0x14);
STATIC_ASSERT(effect_ext_effect_11_unk14,
              OFFSET_OF(EffectObj, ext.effect_11.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_12_unk14,
              OFFSET_OF(EffectObj, ext.effect_12.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_02_unk14,
              OFFSET_OF(EffectObj, ext.effect_02.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_02_unk18,
              OFFSET_OF(EffectObj, ext.effect_02.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_02_unk1C,
              OFFSET_OF(EffectObj, ext.effect_02.unk1C) == 0x1C);
STATIC_ASSERT(effect_ext_effect_02_unk20,
              OFFSET_OF(EffectObj, ext.effect_02.unk20) == 0x20);
STATIC_ASSERT(effect_ext_effect_02_unk21,
              OFFSET_OF(EffectObj, ext.effect_02.unk21) == 0x21);
STATIC_ASSERT(effect_ext_effect_03_unk14,
              OFFSET_OF(EffectObj, ext.effect_03.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_03_unk18,
              OFFSET_OF(EffectObj, ext.effect_03.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_03_unk1C,
              OFFSET_OF(EffectObj, ext.effect_03.unk1C) == 0x1C);
STATIC_ASSERT(effect_ext_effect_03_unk20,
              OFFSET_OF(EffectObj, ext.effect_03.unk20) == 0x20);
STATIC_ASSERT(effect_ext_effect_03_unk21,
              OFFSET_OF(EffectObj, ext.effect_03.unk21) == 0x21);
STATIC_ASSERT(effect_ext_effect_18_unk14,
              OFFSET_OF(EffectObj, ext.effect_18.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_18_unk18,
              OFFSET_OF(EffectObj, ext.effect_18.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_18_unk1A,
              OFFSET_OF(EffectObj, ext.effect_18.unk1A) == 0x1A);
STATIC_ASSERT(effect_ext_effect_18_unk1B,
              OFFSET_OF(EffectObj, ext.effect_18.unk1B) == 0x1B);
STATIC_ASSERT(effect_ext_effect_1D_unk14,
              OFFSET_OF(EffectObj, ext.effect_1D.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_1D_unk15,
              OFFSET_OF(EffectObj, ext.effect_1D.unk15) == 0x15);
STATIC_ASSERT(effect_ext_effect_1D_unk18,
              OFFSET_OF(EffectObj, ext.effect_1D.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_1D_unk19,
              OFFSET_OF(EffectObj, ext.effect_1D.unk19) == 0x19);
STATIC_ASSERT(effect_ext_effect_1D_unk1A,
              OFFSET_OF(EffectObj, ext.effect_1D.unk1A) == 0x1A);
STATIC_ASSERT(effect_ext_effect_1D_unk1B,
              OFFSET_OF(EffectObj, ext.effect_1D.unk1B) == 0x1B);
STATIC_ASSERT(effect_ext_effect_1D_unk1C,
              OFFSET_OF(EffectObj, ext.effect_1D.unk1C) == 0x1C);
STATIC_ASSERT(effect_ext_effect_main_1_unk14,
              OFFSET_OF(EffectObj, ext.effect_main_1.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_main_1_unk18,
              OFFSET_OF(EffectObj, ext.effect_main_1.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_main_2_unk14,
              OFFSET_OF(EffectObj, ext.effect_main_2.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_main_2_unk16,
              OFFSET_OF(EffectObj, ext.effect_main_2.unk16) == 0x16);
STATIC_ASSERT(effect_ext_effect_main_3_unk14,
              OFFSET_OF(EffectObj, ext.effect_main_3.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_main_4_unk14,
              OFFSET_OF(EffectObj, ext.effect_main_4.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_main_5_unk14,
              OFFSET_OF(EffectObj, ext.effect_main_5.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_main_5_unk15,
              OFFSET_OF(EffectObj, ext.effect_main_5.unk15) == 0x15);
STATIC_ASSERT(effect_ext_effect_main_5_unk16,
              OFFSET_OF(EffectObj, ext.effect_main_5.unk16) == 0x16);
STATIC_ASSERT(effect_ext_effect_main_6_unk16,
              OFFSET_OF(EffectObj, ext.effect_main_6.unk16) == 0x16);
STATIC_ASSERT(effect_ext_effect_05_unk18,
              OFFSET_OF(EffectObj, ext.effect_05.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_05_unk19,
              OFFSET_OF(EffectObj, ext.effect_05.unk19) == 0x19);
STATIC_ASSERT(effect_ext_effect_05_unk1A,
              OFFSET_OF(EffectObj, ext.effect_05.unk1A) == 0x1A);
STATIC_ASSERT(effect_ext_effect_05_unk1B,
              OFFSET_OF(EffectObj, ext.effect_05.unk1B) == 0x1B);
STATIC_ASSERT(effect_ext_effect_05_unk1E,
              OFFSET_OF(EffectObj, ext.effect_05.unk1E) == 0x1E);
STATIC_ASSERT(effect_ext_effect_05_unk1F,
              OFFSET_OF(EffectObj, ext.effect_05.unk1F) == 0x1F);
STATIC_ASSERT(effect_ext_effect_08_unk18,
              OFFSET_OF(EffectObj, ext.effect_08.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_08_unk19,
              OFFSET_OF(EffectObj, ext.effect_08.unk19) == 0x19);
STATIC_ASSERT(effect_ext_effect_09_unk14,
              OFFSET_OF(EffectObj, ext.effect_09.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_09_unk18,
              OFFSET_OF(EffectObj, ext.effect_09.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_09_unk19,
              OFFSET_OF(EffectObj, ext.effect_09.unk19) == 0x19);
STATIC_ASSERT(effect_ext_effect_09_unk1A,
              OFFSET_OF(EffectObj, ext.effect_09.unk1A) == 0x1A);
STATIC_ASSERT(effect_ext_effect_09_unk1B,
              OFFSET_OF(EffectObj, ext.effect_09.unk1B) == 0x1B);
STATIC_ASSERT(effect_ext_effect_09_unk1C,
              OFFSET_OF(EffectObj, ext.effect_09.unk1C) == 0x1C);
STATIC_ASSERT(effect_ext_effect_09_unk20,
              OFFSET_OF(EffectObj, ext.effect_09.unk20) == 0x20);
STATIC_ASSERT(effect_ext_effect_0A_unk14,
              OFFSET_OF(EffectObj, ext.effect_0A.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_0A_unk15,
              OFFSET_OF(EffectObj, ext.effect_0A.unk15) == 0x15);
STATIC_ASSERT(effect_ext_effect_0A_unk16,
              OFFSET_OF(EffectObj, ext.effect_0A.unk16) == 0x16);
STATIC_ASSERT(effect_ext_effect_0B_unk18,
              OFFSET_OF(EffectObj, ext.effect_0B.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_0B_unk19,
              OFFSET_OF(EffectObj, ext.effect_0B.unk19) == 0x19);
STATIC_ASSERT(effect_ext_effect_0B_unk1A,
              OFFSET_OF(EffectObj, ext.effect_0B.unk1A) == 0x1A);
STATIC_ASSERT(effect_ext_effect_0B_unk1B,
              OFFSET_OF(EffectObj, ext.effect_0B.unk1B) == 0x1B);
STATIC_ASSERT(effect_ext_effect_0C_unk14,
              OFFSET_OF(EffectObj, ext.effect_0C.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_0C_unk15,
              OFFSET_OF(EffectObj, ext.effect_0C.unk15) == 0x15);
STATIC_ASSERT(effect_ext_effect_0D_unk18,
              OFFSET_OF(EffectObj, ext.effect_0D.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_1E_unk14,
              OFFSET_OF(EffectObj, ext.effect_1E.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_1E_unk16,
              OFFSET_OF(EffectObj, ext.effect_1E.unk16) == 0x16);
STATIC_ASSERT(effect_ext_effect_ovl01_1_unk20,
              OFFSET_OF(EffectObj, ext.effect_ovl01_1.unk20) == 0x20);
STATIC_ASSERT(effect_ext_effect_ovl01_2_unk18,
              OFFSET_OF(EffectObj, ext.effect_ovl01_2.unk18) == 0x18);
STATIC_ASSERT(effect_ext_effect_ovl01_2_unk1C,
              OFFSET_OF(EffectObj, ext.effect_ovl01_2.unk1C) == 0x1C);
STATIC_ASSERT(effect_ext_effect_ovl09_1_unk14,
              OFFSET_OF(EffectObj, ext.effect_ovl09_1.unk14) == 0x14);
STATIC_ASSERT(effect_ext_effect_ovl09_1_unk15,
              OFFSET_OF(EffectObj, ext.effect_ovl09_1.unk15) == 0x15);
STATIC_ASSERT(effect_ext_effect_ovl09_1_unk16,
              OFFSET_OF(EffectObj, ext.effect_ovl09_1.unk16) == 0x16);
STATIC_ASSERT(effect_size, sizeof(EffectObj) == 0x30);

union LayerObjExt {
    u8 raw[0x1C]; // +0x14 unreferenced
};
typedef struct LayerObj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ union LayerObjExt ext;
} LayerObj;
STATIC_ASSERT(layer_base, OFFSET_OF(LayerObj, base) == 0x00);
STATIC_ASSERT(layer_ext, OFFSET_OF(LayerObj, ext) == 0x14);
STATIC_ASSERT(layer_size, sizeof(LayerObj) == 0x30);

union Class4ObjExt {
    struct {
        /* 0x14 */ u8 pad14[0x4];  // +0x14 read by func_80024C60
        /* 0x18 */ s32 unk18;      // +0x18 written by func_800EF26C_ovl21
        /* 0x1C */ s32 unk1C;      // +0x1C written by func_800EF26C_ovl21
        /* 0x20 */ u8 pad20[0x26]; // +0x20 written by func_800F14AC_ovl11
        /* 0x46 */ s8 unk46;       // +0x46 read by func_800EF93C_ovl05
        /* 0x47 */ u8 pad47[0x9];  // +0x47 written by func_8001E104
        /* 0x50 */ s8* unk50;      // +0x50 read by func_8004E360
    } class4_00;                   // cg: 00
    struct {
        /* 0x14 */ u8 pad14[0x31]; // +0x14 read by func_80024C60
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004E360
        /* 0x46 */ u8 pad46[0xA];  // +0x46 read by func_800EF93C_ovl05
        /* 0x50 */ u8* unk50;      // +0x50 read by func_8004E360
        /* 0x54 */ s8 unk54;       // +0x54 read by func_8004E360
        /* 0x55 */ s8 unk55;       // +0x55 read by func_8004E360
        /* 0x56 */ u16 unk56;      // +0x56 read by func_8004E360
    } class4_16;                   // cg: 16
    struct {
        /* 0x14 */ u8 pad14[0x2];  // +0x14 read by func_80024C60
        /* 0x16 */ u8 unk16;       // +0x16 read by func_80024C60
        /* 0x17 */ u8 pad17[0x9];  // +0x17 unreferenced
        /* 0x20 */ s32 unk20;      // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;      // +0x24 written by func_800F5E5C_ovl04
        /* 0x28 */ s32 unk28;      // +0x28 written by func_800F5E5C_ovl04
        /* 0x2C */ s32 unk2C;      // +0x2C written by func_800F5E5C_ovl04
        /* 0x30 */ u8 pad30[0x17]; // +0x30 read by func_800F0D34_ovl00
        /* 0x47 */ u8 unk47;       // +0x47 read by func_80024C60
    } class4_1A;                   // cg: 1A
    struct {
        /* 0x14 */ s8 unk14;       // +0x14 read by func_80024C60
        /* 0x15 */ u8 unk15;       // +0x15 read by func_80024C60
        /* 0x16 */ u8 unk16;       // +0x16 read by func_80024C60
        /* 0x17 */ u8 pad17[0x25]; // +0x17 unreferenced
        /* 0x3C */ void* unk3C;    // +0x3C read by func_80024C60
        /* 0x40 */ u16 unk40;      // +0x40 read by func_80024C60
        /* 0x42 */ u16 unk42;      // +0x42 read by func_80024C60
        /* 0x44 */ u8 pad44[0x3];  // +0x44 unreferenced
        /* 0x47 */ u8 unk47;       // +0x47 read by func_80024C60
        /* 0x48 */ u8 pad48[0xC];  // +0x48 unreferenced
        /* 0x54 */ u8 unk54;       // +0x54 read by func_8004E360
        /* 0x55 */ u8 pad55[0x1];  // +0x55 read by func_8004E360
        /* 0x56 */ s16 unk56;      // +0x56 read by func_8004E360
    } class4_main_1; // alloc: func_8002414C func_80024698 func_80024C60
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 read by func_80024C60
        /* 0x15 */ u8 pad15[0x1B]; // +0x15 read by func_80024C60
        /* 0x30 */ s32 unk30;      // +0x30 read by func_800F0D34_ovl00
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C read by func_80024C60
        /* 0x40 */ u16 unk40;      // +0x40 read by func_80024C60
        /* 0x42 */ u16 unk42;      // +0x42 read by func_80024C60
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ void* unk50;    // +0x50 read by func_8004E360
    } class4_ovl00_1;              // alloc: func_800F0D34_ovl00
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 read by func_80024C60
        /* 0x15 */ u8 unk15;       // +0x15 read by func_80024C60
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 read by func_80024C60
        /* 0x30 */ s32 unk30;      // +0x30 read by func_800F0D34_ovl00
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C read by func_80024C60
        /* 0x40 */ u16 unk40;      // +0x40 read by func_80024C60
        /* 0x42 */ u16 unk42;      // +0x42 read by func_80024C60
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ void* unk50;    // +0x50 read by func_8004E360
    } class4_ovl08_1; // alloc: func_800F20CC_ovl08 func_800F7664_ovl26 func_800F8FE4_ovl09
    struct {
        /* 0x14 */ s8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x4];  // +0x34 written by func_800F2D44_ovl20
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8001E104
        /* 0x3C */ u8* unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
    } class4_15;                   // file: 15
    struct {
        /* 0x14 */ u8 pad14[0x2E]; // +0x14 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x3];  // +0x44 unreferenced
        /* 0x47 */ u8 unk47;       // +0x47 written by func_8001E104
        /* 0x48 */ u8 pad48[0x8];  // +0x48 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
        /* 0x55 */ u8 unk55;       // +0x55 written by enter_title_options
    } class4_1F;                   // file: 1F
    struct {
        /* 0x14 */ s8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
        /* 0x55 */ u8 pad55[0x1];  // +0x55 written by enter_title_options
        /* 0x56 */ s8 unk56;       // +0x56 written by func_8002414C
    } class4_20;                   // file: 20
    struct {
        /* 0x14 */ s8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x1];  // +0x17 unreferenced
        /* 0x18 */ s32 unk18;      // +0x18 read by func_800EEDEC_ovl01
        /* 0x1C */ s32 unk1C;      // +0x1C written by func_800EEDEC_ovl01
        /* 0x20 */ u8 pad20[0x1C]; // +0x20 written by func_800F14AC_ovl11
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x3];  // +0x44 unreferenced
        /* 0x47 */ u8 unk47;       // +0x47 written by func_8001E104
    } class4_3E;                   // file: 3E
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
        /* 0x54 */ u8 pad54[0x1];  // +0x54 written by func_8002414C
        /* 0x55 */ u8 unk55;       // +0x55 written by enter_title_options
    } class4_main_2; // alloc: enter_title_options func_8001F950_spawn func_8001FCF8_spawn func_8001FF18
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x10]; // +0x44 unreferenced
        /* 0x54 */ u8* unk54;      // +0x54 written by func_8002414C
        /* 0x58 */ u8 unk58;       // +0x58 written by func_8004D4F4
    } class4_main_3;               // alloc: func_8004D97C
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ void* unk50;    // +0x50 written by enter_title_options
    } class4_main_4;               // alloc: ready_line_sweep
    struct {
        /* 0x14 */ u8 unk14; // +0x14 written by func_8001E104
    } class4_main_5;         // alloc: func_80043344
    struct {
        /* 0x14 */ s8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x4];  // +0x34 written by func_800F2D44_ovl20
        /* 0x38 */ s32 unk38;      // +0x38 written by func_8001E104
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x3];  // +0x44 unreferenced
        /* 0x47 */ u8 unk47;       // +0x47 written by func_8001E104
    } class4_main_6;               // alloc: func_8001E104
    struct {
        /* 0x14 */ u8 pad14[0x33]; // +0x14 written by func_8001E104
        /* 0x47 */ u8 unk47;       // +0x47 written by func_8001E104
    } class4_main_7;               // alloc: func_8001EBD0
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x10]; // +0x44 unreferenced
        /* 0x54 */ void* unk54;    // +0x54 written by func_8002414C
        /* 0x58 */ u8 unk58;       // +0x58 written by func_8004D4F4
    } class4_main_8; // alloc: func_8004D4F4 func_8004D5D4 spawn_debris_offset
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x2E]; // +0x17 unreferenced
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004E360
        /* 0x46 */ u8 pad46[0xA];  // +0x46 read by func_800EF93C_ovl05
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_07;                   // file: 07
    struct {
        /* 0x14 */ u8 pad14[0x31]; // +0x14 written by func_8001E104
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004E360
    } class4_1E;                   // file: 1E
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x2];  // +0x16 written by func_8001E104
        /* 0x18 */ s32 unk18;      // +0x18 read by func_800EEDEC_ovl01
        /* 0x1C */ s32 unk1C;      // +0x1C written by func_800EEDEC_ovl01
        /* 0x20 */ u8 pad20[0x1C]; // +0x20 written by func_800F14AC_ovl11
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x14]; // +0x44 unreferenced
        /* 0x58 */ u8* unk58;      // +0x58 written by func_8004D4F4
    } class4_22;                   // file: 22
    struct {
        /* 0x14 */ u8 pad14[0x2E]; // +0x14 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x3];  // +0x44 unreferenced
        /* 0x47 */ u8 unk47;       // +0x47 written by func_8001E104
        /* 0x48 */ u8 pad48[0x14]; // +0x48 unreferenced
        /* 0x5C */ u8 unk5C;       // +0x5C read by func_800F52D4_ovl11
    } class4_31;                   // file: 31
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x26]; // +0x16 written by func_8001E104
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
    } class4_ovl01_1;              // alloc: func_800FB418_ovl01
    struct {
        /* 0x14 */ u8 unk14;      // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;      // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0xA]; // +0x16 written by func_8001E104
        /* 0x20 */ s32 unk20;     // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;     // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ u8 pad28[0x8]; // +0x28 written by func_800F5E5C_ovl04
        /* 0x30 */ s32 unk30;     // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8]; // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;     // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;     // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;     // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x1]; // +0x44 unreferenced
        /* 0x45 */ s8 unk45;      // +0x45 read by func_8004E360
        /* 0x46 */ u8 pad46[0x1]; // +0x46 read by func_800EF93C_ovl05
        /* 0x47 */ u8 unk47;      // +0x47 written by func_8001E104
        /* 0x48 */ u8 pad48[0x8]; // +0x48 unreferenced
        /* 0x50 */ u8* unk50;     // +0x50 written by enter_title_options
        /* 0x54 */ u8 unk54;      // +0x54 written by func_8002414C
    } class4_ovl04_1;             // cg: func_800F6358_ovl04 func_800F64F8_ovl04
    struct {
        /* 0x14 */ u8 unk14;      // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;      // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0xA]; // +0x16 written by func_8001E104
        /* 0x20 */ s32 unk20;     // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ u8 pad24[0xC]; // +0x24 written by func_800F14AC_ovl11
        /* 0x30 */ s32 unk30;     // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8]; // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;     // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;     // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;     // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0xC]; // +0x44 unreferenced
        /* 0x50 */ u8* unk50;     // +0x50 written by enter_title_options
    } class4_ovl04_2; // alloc: func_800F3EA0_ovl04 func_800F41C4_ovl04 func_800F45B8_ovl04 func_800F486C_ovl04
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl04_3;              // alloc: func_800F1080_ovl04
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0xA];  // +0x16 written by func_8001E104
        /* 0x20 */ s32 unk20;      // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;      // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ s32 unk28;      // +0x28 written by func_800F5E5C_ovl04
        /* 0x2C */ s32 unk2C;      // +0x2C written by func_800F5E5C_ovl04
        /* 0x30 */ u8 pad30[0x2C]; // +0x30 written by func_8001E104
        /* 0x5C */ s8 unk5C;       // +0x5C read by func_800F52D4_ovl11
    } class4_ovl07_1; // file: func_800F9BB0_ovl07 func_800F9F08_ovl07 func_800FA6D4_ovl07 func_800FA848_ovl07 func_800FB030_ovl07
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 pad15[0x1B]; // +0x15 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl07_2;              // file: func_800FEBCC_ovl07
    struct {
        /* 0x14 */ u8 pad14[0xC];  // +0x14 written by func_8001E104
        /* 0x20 */ s32 unk20;      // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;      // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ s32 unk28;      // +0x28 written by func_800F5E5C_ovl04
        /* 0x2C */ s32 unk2C;      // +0x2C written by func_800F5E5C_ovl04
        /* 0x30 */ u8 pad30[0x15]; // +0x30 written by func_8001E104
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004E360
        /* 0x46 */ u8 pad46[0xE];  // +0x46 read by func_800EF93C_ovl05
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
    } class4_ovl07_3;              // file: func_800FED30_ovl07
    struct {
        /* 0x14 */ u8 pad14[0x1]; // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;      // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;      // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x9]; // +0x17 unreferenced
        /* 0x20 */ s32 unk20;     // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;     // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ s32 unk28;     // +0x28 written by func_800F5E5C_ovl04
        /* 0x2C */ s32 unk2C;     // +0x2C written by func_800F5E5C_ovl04
    } class4_ovl07_4;             // file: func_800FEED0_ovl07
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl10_1;              // alloc: func_800F4ED8_ovl10
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl10_2;              // alloc: func_800F60F8_ovl10
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl10_3;              // alloc: func_800F3670_ovl10
    struct {
        /* 0x14 */ u8 pad14[0x48]; // +0x14 written by func_8001E104
        /* 0x5C */ s8 unk5C;       // +0x5C read by func_800F52D4_ovl11
    } class4_ovl11_1;              // file: func_800F650C_ovl11
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x9];  // +0x17 unreferenced
        /* 0x20 */ s32 unk20;      // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;      // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ u8 pad28[0x2C]; // +0x28 written by func_800F5E5C_ovl04
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
    } class4_ovl11_2;              // alloc: func_800F14AC_ovl11
    struct {
        /* 0x14 */ u8 pad14[0x2]; // +0x14 written by func_8001E104
        /* 0x16 */ u8 unk16;      // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x9]; // +0x17 unreferenced
        /* 0x20 */ s32 unk20;     // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;     // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ s32 unk28;     // +0x28 written by func_800F2E80_ovl04
        /* 0x2C */ s32 unk2C;     // +0x2C written by func_800F2E80_ovl04
    } class4_06;                  // file: 06
    struct {
        /* 0x14 */ s32 unk14; // +0x14 written by func_8001E104
        /* 0x18 */ u8 unk18;  // +0x18 read by func_800EEDEC_ovl01
        /* 0x19 */ u8 unk19;  // +0x19 read by func_800EEF28_ovl01
        /* 0x1A */ u8 unk1A;  // +0x1A read by func_800EEF28_ovl01
        /* 0x1B */ u8 unk1B;  // +0x1B read by func_800EEF28_ovl01
        /* 0x1C */ u8 unk1C;  // +0x1C written by func_800EEDEC_ovl01
        /* 0x1D */ u8 unk1D;  // +0x1D read by func_800EF158_ovl01
    } class4_08;              // file: 08
    struct {
        /* 0x14 */ u8 pad14[0x2];  // +0x14 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x30]; // +0x17 unreferenced
        /* 0x47 */ u8 unk47;       // +0x47 written by func_8001E104
    } class4_09;                   // file: 09
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
    } class4_0D;                   // file: 0D
    struct {
        /* 0x14 */ u8 pad14[0x20]; // +0x14 written by func_8001E104
        /* 0x34 */ s16 unk34;      // +0x34 written by func_800F2D44_ovl20
    } class4_0F;                   // file: 0F
    struct {
        /* 0x14 */ u8 pad14[0x1]; // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;      // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0xE]; // +0x16 written by func_8001E104
        /* 0x24 */ s32 unk24;     // +0x24 written by func_800F14AC_ovl11
    } class4_19;                  // file: 19
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_1B;                   // file: 1B
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x2E]; // +0x17 unreferenced
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004E360
    } class4_24;                   // file: 24
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x29]; // +0x17 unreferenced
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
    } class4_27;                   // file: 27
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x25]; // +0x17 unreferenced
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x10]; // +0x44 unreferenced
        /* 0x54 */ s8 unk54;       // +0x54 written by func_8002414C
    } class4_28;                   // file: 28
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x10]; // +0x44 unreferenced
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
    } class4_2B;                   // file: 2B
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
    } class4_2C;                   // file: 2C
    struct {
        /* 0x14 */ u8 pad14[0x4]; // +0x14 written by func_8001E104
        /* 0x18 */ s32 unk18;     // +0x18 read by func_800EEDEC_ovl01
        /* 0x1C */ s32 unk1C;     // +0x1C written by func_800EEDEC_ovl01
    } class4_30;                  // file: 30
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
        /* 0x54 */ u16 unk54;      // +0x54 written by func_8002414C
        /* 0x56 */ s16 unk56;      // +0x56 written by func_8002414C
    } class4_33;                   // file: 33
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x39]; // +0x17 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_34;                   // file: 34
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x10]; // +0x44 unreferenced
        /* 0x54 */ u16 unk54;      // +0x54 written by func_8002414C
    } class4_36;                   // file: 36
    struct {
        /* 0x14 */ u8 pad14[0x31]; // +0x14 written by func_8001E104
        /* 0x45 */ u8 unk45;       // +0x45 read by func_8004E360
        /* 0x46 */ s8 unk46;       // +0x46 read by func_800EF93C_ovl05
        /* 0x47 */ u8 unk47;       // +0x47 written by func_8001E104
        /* 0x48 */ u8 pad48[0xC];  // +0x48 unreferenced
        /* 0x54 */ u16 unk54;      // +0x54 written by func_8002414C
    } class4_37;                   // file: 37
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_39;                   // file: 39
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 pad15[0x1];  // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x9];  // +0x17 unreferenced
        /* 0x20 */ s32 unk20;      // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;      // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ s32 unk28;      // +0x28 written by func_800F2E80_ovl04
        /* 0x2C */ s32 unk2C;      // +0x2C written by func_800F2E80_ovl04
        /* 0x30 */ u8 pad30[0x12]; // +0x30 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x1];  // +0x44 unreferenced
        /* 0x45 */ s8 unk45;       // +0x45 read by func_8004E360
        /* 0x46 */ u8 pad46[0xA];  // +0x46 read by func_800EF93C_ovl05
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_3D;                   // file: 3D
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0xA];  // +0x16 written by func_8001E104
        /* 0x20 */ s32 unk20;      // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;      // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ s32 unk28;      // +0x28 written by func_800F2E80_ovl04
        /* 0x2C */ s32 unk2C;      // +0x2C written by func_800F2E80_ovl04
        /* 0x30 */ u8 pad30[0x17]; // +0x30 written by func_8001E104
        /* 0x47 */ u8 unk47;       // +0x47 written by func_8001E104
    } class4_ovl00_2;              // alloc: func_800F5988_ovl00
    struct {
        /* 0x14 */ u8 pad14[0x28]; // +0x14 written by func_8001E104
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl00_3;              // alloc: func_800F8170_ovl00
    struct {
        /* 0x14 */ u8 unk14;      // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;      // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;      // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x9]; // +0x17 unreferenced
        /* 0x20 */ s32 unk20;     // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;     // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ s32 unk28;     // +0x28 written by func_800F2E80_ovl04
        /* 0x2C */ s32 unk2C;     // +0x2C written by func_800F2E80_ovl04
        /* 0x30 */ u8 pad30[0xC]; // +0x30 written by func_8001E104
        /* 0x3C */ s32 unk3C;     // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;     // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;     // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x3]; // +0x44 unreferenced
        /* 0x47 */ u8 unk47;      // +0x47 written by func_8001E104
    } class4_ovl00_4;             // cg: func_800F7DE0_ovl00
    struct {
        /* 0x14 */ s8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x10]; // +0x44 unreferenced
        /* 0x54 */ u16 unk54;      // +0x54 written by func_8002414C
    } class4_ovl00_5;              // cg: func_800F1080_ovl00
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl04_4; // alloc: func_800F80CC_ovl04 func_800FA1E0_ovl04 func_800FA350_ovl04_spawn func_800FAC9C_ovl04_spawn func_800FB088_ovl04 func_800FB8D8_ovl04 func_800FBA74_ovl04_spawn func_800FC6A0_ovl04 func_800FCDD8_ovl04 func_800FCF68_ovl04_spawn func_800FD778_ovl04
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl04_5;              // alloc: func_800FDC40_ovl04
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl05_1; // alloc: func_800F3C44_ovl05 func_800F3D0C_ovl05 func_800F3E7C_ovl05
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl05_2;              // alloc: func_800F302C_ovl05
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x26]; // +0x16 written by func_8001E104
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl06_1;              // alloc: func_800F652C_ovl06
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 pad15[0x1B]; // +0x15 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl08_2;              // alloc: func_800F28E8_ovl08
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x26]; // +0x16 written by func_8001E104
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl09_1;              // alloc: func_800F0A7C_ovl09
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0x10]; // +0x44 unreferenced
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
    } class4_ovl09_2; // alloc: func_800F7734_ovl09 func_800F7808_ovl09
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x19]; // +0x17 unreferenced
        /* 0x30 */ u8* unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl10_4;              // cg: func_800F9E98_ovl10
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x26]; // +0x16 written by func_8001E104
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ u16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ u16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl11_3;              // alloc: func_800EED38_ovl11
    struct {
        /* 0x14 */ u8 unk14;       // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 unk16;       // +0x16 written by func_8001E104
        /* 0x17 */ u8 pad17[0x25]; // +0x17 unreferenced
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
    } class4_ovl11_4; // alloc: func_800F3C34_ovl11 func_800F3F88_ovl11 func_800F4538_ovl11
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl20_1;              // alloc: func_800F35C8_ovl20
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl21_1; // alloc: func_800EEE9C_ovl21 func_800EF114_ovl21
    struct {
        /* 0x14 */ u8 pad14[0x40]; // +0x14 written by func_8001E104
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
        /* 0x55 */ u8 unk55;       // +0x55 written by enter_title_options
    } class4_ovl24_1; // alloc: func_800F0C00_ovl24 func_800F0C58_ovl24 func_800F0CC0_ovl24
    struct {
        /* 0x14 */ u8 pad14[0x40]; // +0x14 written by func_8001E104
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
        /* 0x55 */ u8 unk55;       // +0x55 written by enter_title_options
        /* 0x56 */ u8 unk56;       // +0x56 written by func_8002414C
    } class4_ovl24_2; // alloc: func_800F4D50_ovl24 func_800F4DD0_ovl24
    struct {
        /* 0x14 */ u8 pad14[0x40]; // +0x14 written by func_8001E104
        /* 0x54 */ s32 unk54;      // +0x54 written by func_8002414C
    } class4_ovl25_1; // alloc: func_800F0264_ovl25 func_800F0650_ovl25
    struct {
        /* 0x14 */ u8 pad14[0x40]; // +0x14 written by func_8001E104
        /* 0x54 */ s32 unk54;      // +0x54 written by func_8002414C
    } class4_ovl25_2;              // alloc: func_800EFA84_ovl25_spawn
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0x1A]; // +0x16 written by func_8001E104
        /* 0x30 */ s32 unk30;      // +0x30 written by func_8001E104
        /* 0x34 */ u8 pad34[0x8];  // +0x34 written by func_800F2D44_ovl20
        /* 0x3C */ s32 unk3C;      // +0x3C written by func_8001E104
        /* 0x40 */ s16 unk40;      // +0x40 written by func_8001E104
        /* 0x42 */ s16 unk42;      // +0x42 written by func_8001E104
        /* 0x44 */ u8 pad44[0xC];  // +0x44 unreferenced
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl26_1; // alloc: func_800F23D4_ovl26 func_800F28A8_ovl26 func_800F2A48_ovl26
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl29_1; // alloc: func_800F3570_ovl29 func_800F3790_ovl29 func_800F39DC_ovl29 func_800F3AE4_ovl29 func_800F3C0C_ovl29
    struct {
        /* 0x14 */ u8 pad14[0x3C]; // +0x14 written by func_8001E104
        /* 0x50 */ u8* unk50;      // +0x50 written by enter_title_options
    } class4_ovl29_2; // alloc: func_800F40FC_ovl29 func_800F4C48_ovl29 func_800F5364_ovl29 func_800F54F4_ovl29
    struct {
        /* 0x14 */ u8 pad14[0x1];  // +0x14 written by func_8001E104
        /* 0x15 */ u8 unk15;       // +0x15 written by func_8001E104
        /* 0x16 */ u8 pad16[0xA];  // +0x16 written by func_8001E104
        /* 0x20 */ s32 unk20;      // +0x20 written by func_800F14AC_ovl11
        /* 0x24 */ s32 unk24;      // +0x24 written by func_800F14AC_ovl11
        /* 0x28 */ s32 unk28;      // +0x28 written by func_800F2E80_ovl04
        /* 0x2C */ s32 unk2C;      // +0x2C written by func_800F2E80_ovl04
        /* 0x30 */ u8 pad30[0x24]; // +0x30 written by func_8001E104
        /* 0x54 */ u8 unk54;       // +0x54 written by func_8002414C
        /* 0x55 */ u8 unk55;       // +0x55 written by enter_title_options
        /* 0x56 */ u8 pad56[0x2];  // +0x56 written by func_8002414C
        /* 0x58 */ u8 unk58;       // +0x58 written by func_8004D4F4
    } class4_ovl29_3; // alloc: func_800F7940_ovl29 func_800F7CB0_ovl29
    u8 raw[0x4C];     // +0x14 read by func_80024C60
};
typedef struct Class4Obj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ union Class4ObjExt ext;
} Class4Obj;
STATIC_ASSERT(class4_base, OFFSET_OF(Class4Obj, base) == 0x00);
STATIC_ASSERT(class4_ext, OFFSET_OF(Class4Obj, ext) == 0x14);
STATIC_ASSERT(class4_ext_class4_00_unk18,
              OFFSET_OF(Class4Obj, ext.class4_00.unk18) == 0x18);
STATIC_ASSERT(class4_ext_class4_00_unk1C,
              OFFSET_OF(Class4Obj, ext.class4_00.unk1C) == 0x1C);
STATIC_ASSERT(class4_ext_class4_00_unk46,
              OFFSET_OF(Class4Obj, ext.class4_00.unk46) == 0x46);
STATIC_ASSERT(class4_ext_class4_00_unk50,
              OFFSET_OF(Class4Obj, ext.class4_00.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_16_unk45,
              OFFSET_OF(Class4Obj, ext.class4_16.unk45) == 0x45);
STATIC_ASSERT(class4_ext_class4_16_unk50,
              OFFSET_OF(Class4Obj, ext.class4_16.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_16_unk54,
              OFFSET_OF(Class4Obj, ext.class4_16.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_16_unk55,
              OFFSET_OF(Class4Obj, ext.class4_16.unk55) == 0x55);
STATIC_ASSERT(class4_ext_class4_16_unk56,
              OFFSET_OF(Class4Obj, ext.class4_16.unk56) == 0x56);
STATIC_ASSERT(class4_ext_class4_1A_unk16,
              OFFSET_OF(Class4Obj, ext.class4_1A.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_1A_unk20,
              OFFSET_OF(Class4Obj, ext.class4_1A.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_1A_unk24,
              OFFSET_OF(Class4Obj, ext.class4_1A.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_1A_unk28,
              OFFSET_OF(Class4Obj, ext.class4_1A.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_1A_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_1A.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_1A_unk47,
              OFFSET_OF(Class4Obj, ext.class4_1A.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_main_1_unk14,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_main_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_main_1_unk16,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_main_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_main_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_main_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_main_1_unk47,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_main_1_unk54,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_main_1_unk56,
              OFFSET_OF(Class4Obj, ext.class4_main_1.unk56) == 0x56);
STATIC_ASSERT(class4_ext_class4_ovl00_1_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_1.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl00_1_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_1.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl00_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl00_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl00_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl00_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl08_1_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_1.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl08_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl08_1_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_1.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl08_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl08_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl08_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl08_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_15_unk14,
              OFFSET_OF(Class4Obj, ext.class4_15.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_15_unk15,
              OFFSET_OF(Class4Obj, ext.class4_15.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_15_unk16,
              OFFSET_OF(Class4Obj, ext.class4_15.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_15_unk30,
              OFFSET_OF(Class4Obj, ext.class4_15.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_15_unk38,
              OFFSET_OF(Class4Obj, ext.class4_15.unk38) == 0x38);
STATIC_ASSERT(class4_ext_class4_15_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_15.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_15_unk40,
              OFFSET_OF(Class4Obj, ext.class4_15.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_15_unk42,
              OFFSET_OF(Class4Obj, ext.class4_15.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_1F_unk42,
              OFFSET_OF(Class4Obj, ext.class4_1F.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_1F_unk47,
              OFFSET_OF(Class4Obj, ext.class4_1F.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_1F_unk50,
              OFFSET_OF(Class4Obj, ext.class4_1F.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_1F_unk54,
              OFFSET_OF(Class4Obj, ext.class4_1F.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_1F_unk55,
              OFFSET_OF(Class4Obj, ext.class4_1F.unk55) == 0x55);
STATIC_ASSERT(class4_ext_class4_20_unk14,
              OFFSET_OF(Class4Obj, ext.class4_20.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_20_unk15,
              OFFSET_OF(Class4Obj, ext.class4_20.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_20_unk16,
              OFFSET_OF(Class4Obj, ext.class4_20.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_20_unk30,
              OFFSET_OF(Class4Obj, ext.class4_20.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_20_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_20.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_20_unk40,
              OFFSET_OF(Class4Obj, ext.class4_20.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_20_unk42,
              OFFSET_OF(Class4Obj, ext.class4_20.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_20_unk50,
              OFFSET_OF(Class4Obj, ext.class4_20.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_20_unk54,
              OFFSET_OF(Class4Obj, ext.class4_20.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_20_unk56,
              OFFSET_OF(Class4Obj, ext.class4_20.unk56) == 0x56);
STATIC_ASSERT(class4_ext_class4_3E_unk14,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_3E_unk15,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_3E_unk16,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_3E_unk18,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk18) == 0x18);
STATIC_ASSERT(class4_ext_class4_3E_unk1C,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk1C) == 0x1C);
STATIC_ASSERT(class4_ext_class4_3E_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_3E_unk40,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_3E_unk42,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_3E_unk47,
              OFFSET_OF(Class4Obj, ext.class4_3E.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_main_2_unk50,
              OFFSET_OF(Class4Obj, ext.class4_main_2.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_main_2_unk55,
              OFFSET_OF(Class4Obj, ext.class4_main_2.unk55) == 0x55);
STATIC_ASSERT(class4_ext_class4_main_3_unk15,
              OFFSET_OF(Class4Obj, ext.class4_main_3.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_main_3_unk30,
              OFFSET_OF(Class4Obj, ext.class4_main_3.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_main_3_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_main_3.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_main_3_unk40,
              OFFSET_OF(Class4Obj, ext.class4_main_3.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_main_3_unk42,
              OFFSET_OF(Class4Obj, ext.class4_main_3.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_main_3_unk54,
              OFFSET_OF(Class4Obj, ext.class4_main_3.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_main_3_unk58,
              OFFSET_OF(Class4Obj, ext.class4_main_3.unk58) == 0x58);
STATIC_ASSERT(class4_ext_class4_main_4_unk50,
              OFFSET_OF(Class4Obj, ext.class4_main_4.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_main_5_unk14,
              OFFSET_OF(Class4Obj, ext.class4_main_5.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_main_6_unk14,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_main_6_unk15,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_main_6_unk16,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_main_6_unk30,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_main_6_unk38,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk38) == 0x38);
STATIC_ASSERT(class4_ext_class4_main_6_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_main_6_unk40,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_main_6_unk42,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_main_6_unk47,
              OFFSET_OF(Class4Obj, ext.class4_main_6.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_main_7_unk47,
              OFFSET_OF(Class4Obj, ext.class4_main_7.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_main_8_unk15,
              OFFSET_OF(Class4Obj, ext.class4_main_8.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_main_8_unk30,
              OFFSET_OF(Class4Obj, ext.class4_main_8.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_main_8_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_main_8.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_main_8_unk40,
              OFFSET_OF(Class4Obj, ext.class4_main_8.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_main_8_unk42,
              OFFSET_OF(Class4Obj, ext.class4_main_8.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_main_8_unk54,
              OFFSET_OF(Class4Obj, ext.class4_main_8.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_main_8_unk58,
              OFFSET_OF(Class4Obj, ext.class4_main_8.unk58) == 0x58);
STATIC_ASSERT(class4_ext_class4_07_unk15,
              OFFSET_OF(Class4Obj, ext.class4_07.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_07_unk16,
              OFFSET_OF(Class4Obj, ext.class4_07.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_07_unk45,
              OFFSET_OF(Class4Obj, ext.class4_07.unk45) == 0x45);
STATIC_ASSERT(class4_ext_class4_07_unk50,
              OFFSET_OF(Class4Obj, ext.class4_07.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_1E_unk45,
              OFFSET_OF(Class4Obj, ext.class4_1E.unk45) == 0x45);
STATIC_ASSERT(class4_ext_class4_22_unk18,
              OFFSET_OF(Class4Obj, ext.class4_22.unk18) == 0x18);
STATIC_ASSERT(class4_ext_class4_22_unk1C,
              OFFSET_OF(Class4Obj, ext.class4_22.unk1C) == 0x1C);
STATIC_ASSERT(class4_ext_class4_22_unk42,
              OFFSET_OF(Class4Obj, ext.class4_22.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_22_unk58,
              OFFSET_OF(Class4Obj, ext.class4_22.unk58) == 0x58);
STATIC_ASSERT(class4_ext_class4_31_unk42,
              OFFSET_OF(Class4Obj, ext.class4_31.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_31_unk47,
              OFFSET_OF(Class4Obj, ext.class4_31.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_31_unk5C,
              OFFSET_OF(Class4Obj, ext.class4_31.unk5C) == 0x5C);
STATIC_ASSERT(class4_ext_class4_ovl01_1_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl01_1.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl01_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl01_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl01_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl01_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl01_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl01_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl01_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl01_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl01_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl01_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl01_1_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl01_1.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk24,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk45,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk45) == 0x45);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk47,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl04_1_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_1.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl04_2_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_2.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl04_2_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_2.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl04_2_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_2.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl04_2_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_2.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl04_2_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_2.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl04_2_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_2.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl04_2_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_2.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl04_2_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_2.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl04_3_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_3.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl04_3_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_3.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl04_3_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_3.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl04_3_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_3.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl04_3_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_3.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl04_3_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_3.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl04_3_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_3.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl07_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl07_1_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_1.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl07_1_unk24,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_1.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_ovl07_1_unk28,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_1.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_ovl07_1_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_1.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_ovl07_1_unk5C,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_1.unk5C) == 0x5C);
STATIC_ASSERT(class4_ext_class4_ovl07_2_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_2.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl07_2_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_2.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl07_2_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_2.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl07_2_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_2.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl07_2_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_2.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl07_3_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_3.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl07_3_unk24,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_3.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_ovl07_3_unk28,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_3.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_ovl07_3_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_3.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_ovl07_3_unk45,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_3.unk45) == 0x45);
STATIC_ASSERT(class4_ext_class4_ovl07_3_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_3.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl07_4_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_4.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl07_4_unk16,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_4.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_ovl07_4_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_4.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl07_4_unk24,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_4.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_ovl07_4_unk28,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_4.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_ovl07_4_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_ovl07_4.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_ovl10_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl10_1_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_1.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl10_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl10_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl10_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl10_2_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_2.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl10_2_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_2.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl10_2_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_2.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl10_2_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_2.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl10_2_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_2.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl10_2_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_2.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl10_3_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_3.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl10_3_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_3.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl10_3_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_3.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl10_3_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_3.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl10_3_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_3.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl10_3_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_3.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl11_1_unk5C,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_1.unk5C) == 0x5C);
STATIC_ASSERT(class4_ext_class4_ovl11_2_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_2.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl11_2_unk16,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_2.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_ovl11_2_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_2.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl11_2_unk24,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_2.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_ovl11_2_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_2.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_06_unk16,
              OFFSET_OF(Class4Obj, ext.class4_06.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_06_unk20,
              OFFSET_OF(Class4Obj, ext.class4_06.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_06_unk24,
              OFFSET_OF(Class4Obj, ext.class4_06.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_06_unk28,
              OFFSET_OF(Class4Obj, ext.class4_06.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_06_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_06.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_08_unk14,
              OFFSET_OF(Class4Obj, ext.class4_08.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_08_unk18,
              OFFSET_OF(Class4Obj, ext.class4_08.unk18) == 0x18);
STATIC_ASSERT(class4_ext_class4_08_unk19,
              OFFSET_OF(Class4Obj, ext.class4_08.unk19) == 0x19);
STATIC_ASSERT(class4_ext_class4_08_unk1A,
              OFFSET_OF(Class4Obj, ext.class4_08.unk1A) == 0x1A);
STATIC_ASSERT(class4_ext_class4_08_unk1B,
              OFFSET_OF(Class4Obj, ext.class4_08.unk1B) == 0x1B);
STATIC_ASSERT(class4_ext_class4_08_unk1C,
              OFFSET_OF(Class4Obj, ext.class4_08.unk1C) == 0x1C);
STATIC_ASSERT(class4_ext_class4_08_unk1D,
              OFFSET_OF(Class4Obj, ext.class4_08.unk1D) == 0x1D);
STATIC_ASSERT(class4_ext_class4_09_unk16,
              OFFSET_OF(Class4Obj, ext.class4_09.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_09_unk47,
              OFFSET_OF(Class4Obj, ext.class4_09.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_0D_unk14,
              OFFSET_OF(Class4Obj, ext.class4_0D.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_0D_unk15,
              OFFSET_OF(Class4Obj, ext.class4_0D.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_0D_unk16,
              OFFSET_OF(Class4Obj, ext.class4_0D.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_0D_unk30,
              OFFSET_OF(Class4Obj, ext.class4_0D.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_0D_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_0D.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_0D_unk40,
              OFFSET_OF(Class4Obj, ext.class4_0D.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_0D_unk42,
              OFFSET_OF(Class4Obj, ext.class4_0D.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_0F_unk34,
              OFFSET_OF(Class4Obj, ext.class4_0F.unk34) == 0x34);
STATIC_ASSERT(class4_ext_class4_19_unk15,
              OFFSET_OF(Class4Obj, ext.class4_19.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_19_unk24,
              OFFSET_OF(Class4Obj, ext.class4_19.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_1B_unk14,
              OFFSET_OF(Class4Obj, ext.class4_1B.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_1B_unk15,
              OFFSET_OF(Class4Obj, ext.class4_1B.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_1B_unk16,
              OFFSET_OF(Class4Obj, ext.class4_1B.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_1B_unk30,
              OFFSET_OF(Class4Obj, ext.class4_1B.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_1B_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_1B.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_1B_unk40,
              OFFSET_OF(Class4Obj, ext.class4_1B.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_1B_unk42,
              OFFSET_OF(Class4Obj, ext.class4_1B.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_22_unk14,
              OFFSET_OF(Class4Obj, ext.class4_22.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_22_unk15,
              OFFSET_OF(Class4Obj, ext.class4_22.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_22_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_22.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_22_unk40,
              OFFSET_OF(Class4Obj, ext.class4_22.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_24_unk15,
              OFFSET_OF(Class4Obj, ext.class4_24.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_24_unk16,
              OFFSET_OF(Class4Obj, ext.class4_24.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_24_unk45,
              OFFSET_OF(Class4Obj, ext.class4_24.unk45) == 0x45);
STATIC_ASSERT(class4_ext_class4_27_unk14,
              OFFSET_OF(Class4Obj, ext.class4_27.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_27_unk15,
              OFFSET_OF(Class4Obj, ext.class4_27.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_27_unk16,
              OFFSET_OF(Class4Obj, ext.class4_27.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_27_unk40,
              OFFSET_OF(Class4Obj, ext.class4_27.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_27_unk42,
              OFFSET_OF(Class4Obj, ext.class4_27.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_28_unk14,
              OFFSET_OF(Class4Obj, ext.class4_28.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_28_unk15,
              OFFSET_OF(Class4Obj, ext.class4_28.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_28_unk16,
              OFFSET_OF(Class4Obj, ext.class4_28.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_28_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_28.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_28_unk40,
              OFFSET_OF(Class4Obj, ext.class4_28.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_28_unk42,
              OFFSET_OF(Class4Obj, ext.class4_28.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_28_unk54,
              OFFSET_OF(Class4Obj, ext.class4_28.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_2B_unk14,
              OFFSET_OF(Class4Obj, ext.class4_2B.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_2B_unk15,
              OFFSET_OF(Class4Obj, ext.class4_2B.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_2B_unk16,
              OFFSET_OF(Class4Obj, ext.class4_2B.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_2B_unk30,
              OFFSET_OF(Class4Obj, ext.class4_2B.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_2B_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_2B.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_2B_unk40,
              OFFSET_OF(Class4Obj, ext.class4_2B.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_2B_unk42,
              OFFSET_OF(Class4Obj, ext.class4_2B.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_2B_unk54,
              OFFSET_OF(Class4Obj, ext.class4_2B.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_2C_unk14,
              OFFSET_OF(Class4Obj, ext.class4_2C.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_2C_unk15,
              OFFSET_OF(Class4Obj, ext.class4_2C.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_2C_unk16,
              OFFSET_OF(Class4Obj, ext.class4_2C.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_2C_unk30,
              OFFSET_OF(Class4Obj, ext.class4_2C.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_2C_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_2C.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_2C_unk40,
              OFFSET_OF(Class4Obj, ext.class4_2C.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_2C_unk42,
              OFFSET_OF(Class4Obj, ext.class4_2C.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_30_unk18,
              OFFSET_OF(Class4Obj, ext.class4_30.unk18) == 0x18);
STATIC_ASSERT(class4_ext_class4_30_unk1C,
              OFFSET_OF(Class4Obj, ext.class4_30.unk1C) == 0x1C);
STATIC_ASSERT(class4_ext_class4_33_unk50,
              OFFSET_OF(Class4Obj, ext.class4_33.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_33_unk54,
              OFFSET_OF(Class4Obj, ext.class4_33.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_33_unk56,
              OFFSET_OF(Class4Obj, ext.class4_33.unk56) == 0x56);
STATIC_ASSERT(class4_ext_class4_34_unk15,
              OFFSET_OF(Class4Obj, ext.class4_34.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_34_unk16,
              OFFSET_OF(Class4Obj, ext.class4_34.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_34_unk50,
              OFFSET_OF(Class4Obj, ext.class4_34.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_36_unk14,
              OFFSET_OF(Class4Obj, ext.class4_36.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_36_unk15,
              OFFSET_OF(Class4Obj, ext.class4_36.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_36_unk16,
              OFFSET_OF(Class4Obj, ext.class4_36.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_36_unk30,
              OFFSET_OF(Class4Obj, ext.class4_36.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_36_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_36.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_36_unk40,
              OFFSET_OF(Class4Obj, ext.class4_36.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_36_unk42,
              OFFSET_OF(Class4Obj, ext.class4_36.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_36_unk54,
              OFFSET_OF(Class4Obj, ext.class4_36.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_37_unk45,
              OFFSET_OF(Class4Obj, ext.class4_37.unk45) == 0x45);
STATIC_ASSERT(class4_ext_class4_37_unk46,
              OFFSET_OF(Class4Obj, ext.class4_37.unk46) == 0x46);
STATIC_ASSERT(class4_ext_class4_37_unk47,
              OFFSET_OF(Class4Obj, ext.class4_37.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_37_unk54,
              OFFSET_OF(Class4Obj, ext.class4_37.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_39_unk14,
              OFFSET_OF(Class4Obj, ext.class4_39.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_39_unk15,
              OFFSET_OF(Class4Obj, ext.class4_39.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_39_unk16,
              OFFSET_OF(Class4Obj, ext.class4_39.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_39_unk30,
              OFFSET_OF(Class4Obj, ext.class4_39.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_39_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_39.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_39_unk40,
              OFFSET_OF(Class4Obj, ext.class4_39.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_39_unk42,
              OFFSET_OF(Class4Obj, ext.class4_39.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_3D_unk14,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_3D_unk16,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_3D_unk20,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_3D_unk24,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_3D_unk28,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_3D_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_3D_unk42,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_3D_unk45,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk45) == 0x45);
STATIC_ASSERT(class4_ext_class4_3D_unk50,
              OFFSET_OF(Class4Obj, ext.class4_3D.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl00_2_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_2.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl00_2_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_2.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl00_2_unk24,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_2.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_ovl00_2_unk28,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_2.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_ovl00_2_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_2.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_ovl00_2_unk47,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_2.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_ovl00_3_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_3.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl00_3_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_3.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl00_3_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_3.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk16,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk24,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk28,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl00_4_unk47,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_4.unk47) == 0x47);
STATIC_ASSERT(class4_ext_class4_ovl00_5_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_5.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl00_5_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_5.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl00_5_unk16,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_5.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_ovl00_5_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_5.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl00_5_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_5.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl00_5_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_5.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl00_5_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_5.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl00_5_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl00_5.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl04_4_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_4.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl04_5_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl04_5.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl05_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl05_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl05_2_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl05_2.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl06_1_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl06_1.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl06_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl06_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl06_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl06_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl06_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl06_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl06_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl06_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl08_2_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_2.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl08_2_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_2.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl08_2_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_2.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl08_2_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_2.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl08_2_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_2.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl08_2_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl08_2.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl09_1_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_1.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl09_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl09_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl09_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl09_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl09_2_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_2.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl09_2_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_2.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl09_2_unk16,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_2.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_ovl09_2_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_2.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl09_2_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_2.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl09_2_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_2.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl09_2_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_2.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl09_2_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl09_2.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl10_4_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_4.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl10_4_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_4.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl10_4_unk16,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_4.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_ovl10_4_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_4.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl10_4_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_4.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl10_4_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_4.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl10_4_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl10_4.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl11_3_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_3.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl11_3_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_3.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl11_3_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_3.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl11_3_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_3.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl11_3_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_3.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl11_4_unk14,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_4.unk14) == 0x14);
STATIC_ASSERT(class4_ext_class4_ovl11_4_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_4.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl11_4_unk16,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_4.unk16) == 0x16);
STATIC_ASSERT(class4_ext_class4_ovl11_4_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_4.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl11_4_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_4.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl11_4_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl11_4.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl20_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl20_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl21_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl21_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl24_1_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl24_1.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl24_1_unk55,
              OFFSET_OF(Class4Obj, ext.class4_ovl24_1.unk55) == 0x55);
STATIC_ASSERT(class4_ext_class4_ovl24_2_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl24_2.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl24_2_unk55,
              OFFSET_OF(Class4Obj, ext.class4_ovl24_2.unk55) == 0x55);
STATIC_ASSERT(class4_ext_class4_ovl24_2_unk56,
              OFFSET_OF(Class4Obj, ext.class4_ovl24_2.unk56) == 0x56);
STATIC_ASSERT(class4_ext_class4_ovl25_1_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl25_1.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl25_2_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl25_2.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl26_1_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl26_1.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl26_1_unk30,
              OFFSET_OF(Class4Obj, ext.class4_ovl26_1.unk30) == 0x30);
STATIC_ASSERT(class4_ext_class4_ovl26_1_unk3C,
              OFFSET_OF(Class4Obj, ext.class4_ovl26_1.unk3C) == 0x3C);
STATIC_ASSERT(class4_ext_class4_ovl26_1_unk40,
              OFFSET_OF(Class4Obj, ext.class4_ovl26_1.unk40) == 0x40);
STATIC_ASSERT(class4_ext_class4_ovl26_1_unk42,
              OFFSET_OF(Class4Obj, ext.class4_ovl26_1.unk42) == 0x42);
STATIC_ASSERT(class4_ext_class4_ovl26_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl26_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl29_1_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_1.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl29_2_unk50,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_2.unk50) == 0x50);
STATIC_ASSERT(class4_ext_class4_ovl29_3_unk15,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_3.unk15) == 0x15);
STATIC_ASSERT(class4_ext_class4_ovl29_3_unk20,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_3.unk20) == 0x20);
STATIC_ASSERT(class4_ext_class4_ovl29_3_unk24,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_3.unk24) == 0x24);
STATIC_ASSERT(class4_ext_class4_ovl29_3_unk28,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_3.unk28) == 0x28);
STATIC_ASSERT(class4_ext_class4_ovl29_3_unk2C,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_3.unk2C) == 0x2C);
STATIC_ASSERT(class4_ext_class4_ovl29_3_unk54,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_3.unk54) == 0x54);
STATIC_ASSERT(class4_ext_class4_ovl29_3_unk55,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_3.unk55) == 0x55);
STATIC_ASSERT(class4_ext_class4_ovl29_3_unk58,
              OFFSET_OF(Class4Obj, ext.class4_ovl29_3.unk58) == 0x58);
STATIC_ASSERT(class4_size, sizeof(Class4Obj) == 0x60);

union Class5ObjExt {
    struct {
        /* 0x7C */ u8 pad7C[0xB]; // +0x7C read by func_80055450
        /* 0x87 */ u8 unk87;      // +0x87 written by func_800EF3CC_ovl26
    } class5_04;                  // cg: 04
    struct {
        /* 0x7C */ u8 pad7C[0xC]; // +0x7C read by func_80055450
        /* 0x88 */ s16 unk88;     // +0x88 read by func_800FE130_ovl07
        /* 0x8A */ u8 pad8A[0x2]; // +0x8A written by func_800EF3CC_ovl26
        /* 0x8C */ u8 unk8C;      // +0x8C read by func_800F6D44_ovl04
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800FE130_ovl07
    } class5_05;                  // cg: 05
    struct {
        /* 0x7C */ void* unk7C;    // +0x7C read by func_80055450
        /* 0x80 */ u16 unk80;      // +0x80 read by player_ladder_shoot
        /* 0x82 */ u8 unk82;       // +0x82 read by func_800F6E78_ovl04
        /* 0x83 */ u8 unk83;       // +0x83 written by func_800F6E78_ovl04
        /* 0x84 */ u8 pad84[0x4];  // +0x84 written by func_800EF3CC_ovl26
        /* 0x88 */ s16 unk88;      // +0x88 read by func_800FE130_ovl07
        /* 0x8A */ u8 pad8A[0x2];  // +0x8A written by func_800EF3CC_ovl26
        /* 0x8C */ u16 unk8C;      // +0x8C read by func_800F6D44_ovl04
        /* 0x8E */ u8 pad8E[0x1];  // +0x8E read by func_800F3FC8_ovl06
        /* 0x8F */ u8 unk8F;       // +0x8F written by func_800F6D44_ovl04
        /* 0x90 */ s8 unk90;       // +0x90 read by func_800F6E78_ovl04
        /* 0x91 */ u8 unk91;       // +0x91 written by func_800F6D44_ovl04
        /* 0x92 */ u8 pad92[0x10]; // +0x92 written by player_clear_dash_and_attack
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80055450
    } class5_07;                   // file: 07
    struct {
        /* 0x7C */ u8 pad7C[0x18]; // +0x7C read by func_80055450
        /* 0x94 */ u8 unk94[7];    // +0x94 read by player_set_charge_flash
        /* 0x9B */ s8 unk9B[7];    // +0x9B read by func_8003F4C4
    } class5_08;                   // cg: 08 0E
    struct {
        /* 0x7C */ void* unk7C;   // +0x7C read by func_80055450
        /* 0x80 */ s16 unk80;     // +0x80 read by func_800F7738_ovl04
        /* 0x82 */ u16 unk82;     // +0x82 read by func_800F6E78_ovl04
        /* 0x84 */ u16 unk84;     // +0x84 written by func_800EF3CC_ovl26
        /* 0x86 */ u8 pad86[0x2]; // +0x86 written by func_800EF3CC_ovl26
        /* 0x88 */ s16 unk88;     // +0x88 read by func_800FE130_ovl07
    } class5_0A;                  // file: 0A
    struct {
        /* 0x7C */ Class5Ctr unk7C; // +0x7C read by func_80055450
    } class5_0C;                    // file: 0C 1C
    struct {
        /* 0x7C */ u8 pad7C[0x18]; // +0x7C read by func_80055450
        /* 0x94 */ s8 unk94[7];    // +0x94 read by player_set_charge_flash
        /* 0x9B */ s8 unk9B[6];    // +0x9B read by func_8003F4C4
        /* 0xA1 */ u8 unkA1;       // +0xA1 written by player_set_charge_flash
    } class5_main_1;               // size: player_set_charge_flash
    struct {
        /* 0x7C */ u8 pad7C[0x1C]; // +0x7C read by func_80055450
        /* 0x98 */ u32 unk98[3];   // +0x98 read by func_8002DCD8
    } class5_main_3;               // pool:
    struct {
        /* 0x7C */ u16 unk7C;      // +0x7C read by func_80055450
        /* 0x7E */ u16 unk7E;      // +0x7E written by func_800EF3CC_ovl26
        /* 0x80 */ u8 pad80[0x4];  // +0x80 read by player_ladder_shoot
        /* 0x84 */ u8 unk84;       // +0x84 written by func_800EF3CC_ovl26
        /* 0x85 */ u8 unk85;       // +0x85 read by func_800EF3CC_ovl26
        /* 0x86 */ u8 unk86;       // +0x86 written by func_800EF3CC_ovl26
        /* 0x87 */ u8 unk87;       // +0x87 written by func_800EF3CC_ovl26
        /* 0x88 */ u8 pad88[0x1];  // +0x88 read by func_800FE130_ovl07
        /* 0x89 */ u8 unk89;       // +0x89 written by func_800EF3CC_ovl26
        /* 0x8A */ u8 unk8A;       // +0x8A written by func_800EF3CC_ovl26
        /* 0x8B */ u8 pad8B[0x17]; // +0x8B written by func_800F3780_ovl06
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80055450
    } class5_ovl26_1; // size: func_800EF3CC_ovl26 func_800FB930_ovl01
    struct {
        /* 0x7C */ u8* unk7C;      // +0x7C read by func_80055450
        /* 0x80 */ u8 pad80[0x22]; // +0x80 read by player_ladder_shoot
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80054FE4
    } class5_1A;                   // file: 1A
    struct {
        /* 0x7C */ u8 pad7C[0x14]; // +0x7C read by func_80055450
        /* 0x90 */ s32 unk90;      // +0x90 read by func_800326BC
        /* 0x94 */ s32 unk94;      // +0x94 read by func_800326BC
    } class5_main_4;               // cg: func_800326BC
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C read by func_80055450
        /* 0x84 */ u8 unk84;      // +0x84 written by func_800EF3CC_ovl26
        /* 0x85 */ u8 pad85[0x1]; // +0x85 read by func_800EF3CC_ovl26
        /* 0x86 */ u8 unk86;      // +0x86 written by func_800EF3CC_ovl26
        /* 0x87 */ u8 pad87[0x5]; // +0x87 written by func_800EF3CC_ovl26
        /* 0x8C */ u8 unk8C;      // +0x8C written by func_800F2138_ovl07
        /* 0x8D */ u8 pad8D[0x1]; // +0x8D written by func_800F2138_ovl07
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800F2138_ovl07
        /* 0x8F */ u8 unk8F;      // +0x8F written by func_800F2138_ovl07
        /* 0x90 */ u8 unk90;      // +0x90 read by func_800326BC
        /* 0x91 */ u8 unk91;      // +0x91 written by func_800F6D44_ovl04
        /* 0x92 */ u8 unk92;      // +0x92 written by player_clear_dash_and_attack
        /* 0x93 */ u8 pad93[0xF]; // +0x93 unreferenced
        /* 0xA2 */ u8 unkA2;      // +0xA2 written by func_80054FE4
    } class5_main_5;              // cg: player_clear_dash_and_attack
    struct {
        /* 0x7C */ u8 pad7C[0x26]; // +0x7C read by func_80055450
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80054FE4
    } class5_main_6;               // cg: func_80054FE4
    struct {
        /* 0x7C */ u8 pad7C[0x25]; // +0x7C read by func_80055450
        /* 0xA1 */ u8 unkA1;       // +0xA1 written by clear_flash_palette
    } class5_main_7;               // cg: clear_flash_palette
    struct {
        /* 0x7C */ s32 unk7C; // +0x7C read by func_80055450
    } class5_main_8;          // cg: func_80055C90 func_80055CEC
    struct {
        /* 0x7C */ u8 pad7C[0x1F]; // +0x7C read by func_80055450
        /* 0x9B */ u8 unk9B;       // +0x9B read by func_8003F4C4
        /* 0x9C */ u8 unk9C;       // +0x9C written by player_reset_charge
        /* 0x9D */ u8 unk9D;       // +0x9D written by player_reset_charge
        /* 0x9E */ u8 unk9E;       // +0x9E written by player_reset_charge
    } class5_main_9;               // cg: player_reset_charge
    struct {
        /* 0x7C */ s16 unk7C;      // +0x7C read by func_80055450
        /* 0x7E */ u8 pad7E[0x2];  // +0x7E written by func_800EF3CC_ovl26
        /* 0x80 */ s8 unk80;       // +0x80 read by func_800F7738_ovl04
        /* 0x81 */ s8 unk81;       // +0x81 read by func_800F851C_ovl07
        /* 0x82 */ u8 unk82;       // +0x82 read by func_800F6E78_ovl04
        /* 0x83 */ u8 unk83;       // +0x83 written by func_800F6E78_ovl04
        /* 0x84 */ u8 unk84;       // +0x84 written by func_800EF3CC_ovl26
        /* 0x85 */ u8 unk85;       // +0x85 read by func_800EF3CC_ovl26
        /* 0x86 */ u8 pad86[0x1C]; // +0x86 written by func_800EF3CC_ovl26
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80054FE4
    } class5_02;                   // file: 02
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_80055450
    } class5_ovl01_1;         // file: func_800F6624_ovl01
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_80055450
    } class5_ovl07_1;         // file: func_800FC5A4_ovl07
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_80055450
    } class5_ovl07_2;         // file: func_800FC630_ovl07
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_80055450
    } class5_ovl07_3;         // file: func_800FC718_ovl07
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_80055450
    } class5_ovl07_4;         // file: func_800FC8A0_ovl07
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_80055450
    } class5_ovl07_5;         // file: func_800FC988_ovl07
    struct {
        /* 0x7C */ s32 unk7C; // +0x7C read by func_80055450
    } class5_01;              // file: 01
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_80055450
        /* 0x7E */ u16 unk7E; // +0x7E written by func_800EF3CC_ovl26
    } class5_03;              // file: 03
    struct {
        /* 0x7C */ u8 pad7C[0x4]; // +0x7C read by func_80055450
        /* 0x80 */ s16 unk80;     // +0x80 written by func_800F6324_ovl00
    } class5_0B;                  // file: 0B
    struct {
        /* 0x7C */ u32 unk7C; // +0x7C read by func_80055450
    } class5_11;              // file: 11
    struct {
        /* 0x7C */ u8 pad7C[0x7]; // +0x7C read by func_80055450
        /* 0x83 */ u8 unk83;      // +0x83 written by func_800F1B98_ovl07
        /* 0x84 */ u8 unk84;      // +0x84 written by func_800EF3CC_ovl26
        /* 0x85 */ u8 pad85[0x2]; // +0x85 read by func_800EF3CC_ovl26
        /* 0x87 */ u8 unk87;      // +0x87 written by func_800EF3CC_ovl26
    } class5_12;                  // file: 12
    struct {
        /* 0x7C */ u8 pad7C[0x26]; // +0x7C read by func_80055450
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80054FE4
    } class5_13;                   // file: 13
    struct {
        /* 0x7C */ u16 unk7C; // +0x7C read by func_80055450
    } class5_14;              // file: 14
    struct {
        /* 0x7C */ u8* unk7C;      // +0x7C read by func_80055450
        /* 0x80 */ u8 pad80[0x22]; // +0x80 written by func_800F6324_ovl00
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80054FE4
    } class5_18;                   // file: 18
    struct {
        /* 0x7C */ u8 unk7C; // +0x7C read by func_80055450
    } class5_1B;             // file: 1B
    struct {
        /* 0x7C */ u8* unk7C; // +0x7C read by func_80055450
        /* 0x80 */ u8 unk80;  // +0x80 written by func_800F6324_ovl00
        /* 0x81 */ u8 unk81;  // +0x81 written by func_800F1B98_ovl07
    } class5_ovl00_1;         // cg: func_800F6324_ovl00 func_800F677C_ovl00
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_80055450
        /* 0x7E */ s16 unk7E;     // +0x7E written by func_800EF3CC_ovl26
        /* 0x80 */ u8 pad80[0x8]; // +0x80 written by func_800F6324_ovl00
        /* 0x88 */ u8 unk88;      // +0x88 written by func_800F1B98_ovl07
        /* 0x89 */ u8 unk89;      // +0x89 written by func_800EF3CC_ovl26
        /* 0x8A */ u8 unk8A;      // +0x8A written by func_800EF3CC_ovl26
        /* 0x8B */ u8 unk8B;      // +0x8B written by func_800F3780_ovl06
        /* 0x8C */ u8 unk8C;      // +0x8C written by func_800F2138_ovl07
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800F2138_ovl07
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800F2138_ovl07
    } class5_ovl06_1; // leads: func_800F3780_ovl06 func_800F3A4C_ovl06 func_800F3B7C_ovl06 func_800F3D08_ovl06 func_800F3DF4_ovl06 func_800F3FC8_ovl06
    struct {
        /* 0x7C */ s8* unk7C; // +0x7C read by func_80055450
    } class5_ovl07_6;         // cg: func_800F2E30_ovl07 func_800F2EA8_ovl07
    struct {
        /* 0x7C */ u16 unk7C;      // +0x7C read by func_80055450
        /* 0x7E */ u16 unk7E;      // +0x7E written by func_800EF3CC_ovl26
        /* 0x80 */ u8 pad80[0x1];  // +0x80 written by func_800F6324_ovl00
        /* 0x81 */ u8 unk81;       // +0x81 written by func_800F1B98_ovl07
        /* 0x82 */ u8 unk82;       // +0x82 written by func_800F1B98_ovl07
        /* 0x83 */ u8 unk83;       // +0x83 written by func_800F1B98_ovl07
        /* 0x84 */ u8 unk84;       // +0x84 written by func_800EF3CC_ovl26
        /* 0x85 */ u8 unk85;       // +0x85 read by func_800EF3CC_ovl26
        /* 0x86 */ u8 unk86;       // +0x86 written by func_800EF3CC_ovl26
        /* 0x87 */ u8 unk87;       // +0x87 written by func_800EF3CC_ovl26
        /* 0x88 */ u16 unk88;      // +0x88 written by func_800F1B98_ovl07
        /* 0x8A */ u8 pad8A[0x16]; // +0x8A written by func_800EF3CC_ovl26
        /* 0xA0 */ u16 unkA0;      // +0xA0 written by func_800F1B98_ovl07
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80054FE4
    } class5_ovl07_7;              // cg: func_800F1B98_ovl07
    struct {
        /* 0x7C */ s16 unk7C;     // +0x7C read by func_80055450
        /* 0x7E */ s16 unk7E;     // +0x7E written by func_800EF3CC_ovl26
        /* 0x80 */ u8 pad80[0x5]; // +0x80 written by func_800F6324_ovl00
        /* 0x85 */ u8 unk85;      // +0x85 read by func_800EF3CC_ovl26
        /* 0x86 */ u8 pad86[0x2]; // +0x86 written by func_800EF3CC_ovl26
        /* 0x88 */ s16 unk88;     // +0x88 written by func_800F1B98_ovl07
        /* 0x8A */ u8 pad8A[0x2]; // +0x8A written by func_800EF3CC_ovl26
        /* 0x8C */ s8 unk8C;      // +0x8C written by func_800F2138_ovl07
        /* 0x8D */ u8 unk8D;      // +0x8D read by func_800F2138_ovl07
        /* 0x8E */ u8 unk8E;      // +0x8E written by func_800F2138_ovl07
        /* 0x8F */ u8 unk8F;      // +0x8F written by func_800F2138_ovl07
    } class5_ovl07_8;             // cg: func_800F2138_ovl07
    struct {
        /* 0x7C */ s16 unk7C; // +0x7C read by func_80055450
        /* 0x7E */ s16 unk7E; // +0x7E written by func_800EF3CC_ovl26
    } class5_ovl08_1;         // file: func_800F2700_ovl08 func_800F27C0_ovl08
    struct {
        /* 0x7C */ u8 pad7C[0x8]; // +0x7C read by func_80055450
        /* 0x84 */ s16 unk84;     // +0x84 written by func_800EF3CC_ovl26
    } class5_ovl09_1;             // cg: func_800F76A4_ovl09
    struct {
        /* 0x7C */ u8 pad7C[0x26]; // +0x7C read by func_80055450
        /* 0xA2 */ u8 unkA2;       // +0xA2 written by func_80054FE4
    } class5_ovl09_2;              // cg: func_800F7368_ovl09
    u8 raw[0x28];                  // +0x7C read by func_80055450
};
typedef struct Class5Obj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ u8 unk14;         // +0x14 read by func_800F3780_ovl06
    /* 0x15 */ u8 unk15;         // +0x15 read by func_800F0658_ovl01
    /* 0x16 */ u8 unk16;         // +0x16 written by func_800EF3CC_ovl26
    /* 0x17 */ u8 unk17;         // +0x17 unreferenced
    /* 0x18 */ ObjectWord unk18; // +0x18 written by func_80055450
    /* 0x1C */ ObjectWord unk1C; // +0x1C written by func_80055450
    /* 0x20 */ s32 unk20;        // +0x20 read by func_800EF3CC_ovl26
    /* 0x24 */ s32 unk24;        // +0x24 read by func_800F6D44_ovl04
    /* 0x28 */ s32 unk28;        // +0x28 written by func_800EF3CC_ovl26
    /* 0x2C */ s32 unk2C;        // +0x2C written by func_800EF3CC_ovl26
    /* 0x30 */ void* unk30;      // +0x30 read by func_800F3780_ovl06
    /* 0x34 */ s16 unk34;        // +0x34 unreferenced
    /* 0x36 */ u8 unk36;         // +0x36 unreferenced
    /* 0x37 */ s8 unk37;         // +0x37 unreferenced
    /* 0x38 */ u8* unk38;        // +0x38 unreferenced
    /* 0x3C */ s32 unk3C;        // +0x3C read by func_800F3780_ovl06
    /* 0x40 */ u16 unk40;        // +0x40 read by func_800F3780_ovl06
    /* 0x42 */ u16 unk42;        // +0x42 read by func_800F3780_ovl06
    /* 0x44 */ s8 unk44;         // +0x44 unreferenced
    /* 0x45 */ s8 unk45;         // +0x45 read by func_800F0118_ovl00
    /* 0x46 */ s8 unk46;         // +0x46 unreferenced
    /* 0x47 */ u8 unk47;         // +0x47 written by func_800EF3CC_ovl26
    /* 0x48 */ u8 unk48;         // +0x48 unreferenced
    /* 0x49 */ u8 unk49;         // +0x49 unreferenced
    /* 0x4A */ u8 pad4A[0x6];    // +0x4A unreferenced
    /* 0x50 */ void* unk50;      // +0x50 written by func_8002CD14
    /* 0x54 */ ObjectWord unk54; // +0x54 written by func_8002CD14
    /* 0x58 */ void* unk58;      // +0x58 written by func_80055450
    /* 0x5C */ u8 unk5C;         // +0x5C written by func_800EF3CC_ovl26
    /* 0x5D */ u8 pad5D[0x3];    // +0x5D unreferenced
    /* 0x60 */ u8 unk60;         // +0x60 written by func_800EF3CC_ovl26
    /* 0x61 */ u8 unk61;         // +0x61 written by func_800EF3CC_ovl26
    /* 0x62 */ u8 unk62;         // +0x62 unreferenced
    /* 0x63 */ s8 unk63;         // +0x63 unreferenced
    /* 0x64 */ u8 unk64;         // +0x64 unreferenced
    /* 0x65 */ u8 unk65;         // +0x65 written by func_800EF3CC_ovl26
    /* 0x66 */ u8 unk66;         // +0x66 written by func_800F6E78_ovl04
    /* 0x67 */ u8 unk67;         // +0x67 written by func_800F332C_ovl07
    /* 0x68 */ void* unk68;      // +0x68 written by func_8002CD14
    /* 0x6C */ s16 unk6C;        // +0x6C unreferenced
    /* 0x6E */ s16 unk6E;        // +0x6E unreferenced
    /* 0x70 */ u8 unk70;         // +0x70 read by func_80054FE4
    /* 0x71 */ u8 unk71;         // +0x71 unreferenced
    /* 0x72 */ u8 unk72;         // +0x72 read by func_8003240C
    /* 0x73 */ u8 unk73;         // +0x73 written by func_8002ECB0
    /* 0x74 */ u8 unk74;         // +0x74 written by func_8002ECB0
    /* 0x75 */ u8 unk75;         // +0x75 written by func_80055450
    /* 0x76 */ s8 unk76;         // +0x76 written by func_800EF3CC_ovl26
    /* 0x77 */ u8 unk77;         // +0x77 written by func_8002ECB0
    /* 0x78 */ u8 unk78;         // +0x78 written by func_8002ECB0
    /* 0x79 */ u8 pad79[0x1];    // +0x79 unreferenced
    /* 0x7A */ u8 unk7A;         // +0x7A unreferenced
    /* 0x7B */ u8 pad7B[0x1];    // +0x7B unreferenced
    /* 0x7C */ union Class5ObjExt ext;
} Class5Obj;
STATIC_ASSERT(class5_base, OFFSET_OF(Class5Obj, base) == 0x00);
STATIC_ASSERT(class5_unk14, OFFSET_OF(Class5Obj, unk14) == 0x14);
STATIC_ASSERT(class5_unk15, OFFSET_OF(Class5Obj, unk15) == 0x15);
STATIC_ASSERT(class5_unk16, OFFSET_OF(Class5Obj, unk16) == 0x16);
STATIC_ASSERT(class5_unk17, OFFSET_OF(Class5Obj, unk17) == 0x17);
STATIC_ASSERT(class5_unk18, OFFSET_OF(Class5Obj, unk18) == 0x18);
STATIC_ASSERT(class5_unk1C, OFFSET_OF(Class5Obj, unk1C) == 0x1C);
STATIC_ASSERT(class5_unk20, OFFSET_OF(Class5Obj, unk20) == 0x20);
STATIC_ASSERT(class5_unk24, OFFSET_OF(Class5Obj, unk24) == 0x24);
STATIC_ASSERT(class5_unk28, OFFSET_OF(Class5Obj, unk28) == 0x28);
STATIC_ASSERT(class5_unk2C, OFFSET_OF(Class5Obj, unk2C) == 0x2C);
STATIC_ASSERT(class5_unk30, OFFSET_OF(Class5Obj, unk30) == 0x30);
STATIC_ASSERT(class5_unk34, OFFSET_OF(Class5Obj, unk34) == 0x34);
STATIC_ASSERT(class5_unk36, OFFSET_OF(Class5Obj, unk36) == 0x36);
STATIC_ASSERT(class5_unk37, OFFSET_OF(Class5Obj, unk37) == 0x37);
STATIC_ASSERT(class5_unk38, OFFSET_OF(Class5Obj, unk38) == 0x38);
STATIC_ASSERT(class5_unk3C, OFFSET_OF(Class5Obj, unk3C) == 0x3C);
STATIC_ASSERT(class5_unk40, OFFSET_OF(Class5Obj, unk40) == 0x40);
STATIC_ASSERT(class5_unk42, OFFSET_OF(Class5Obj, unk42) == 0x42);
STATIC_ASSERT(class5_unk44, OFFSET_OF(Class5Obj, unk44) == 0x44);
STATIC_ASSERT(class5_unk45, OFFSET_OF(Class5Obj, unk45) == 0x45);
STATIC_ASSERT(class5_unk46, OFFSET_OF(Class5Obj, unk46) == 0x46);
STATIC_ASSERT(class5_unk47, OFFSET_OF(Class5Obj, unk47) == 0x47);
STATIC_ASSERT(class5_unk48, OFFSET_OF(Class5Obj, unk48) == 0x48);
STATIC_ASSERT(class5_unk49, OFFSET_OF(Class5Obj, unk49) == 0x49);
STATIC_ASSERT(class5_unk50, OFFSET_OF(Class5Obj, unk50) == 0x50);
STATIC_ASSERT(class5_unk54, OFFSET_OF(Class5Obj, unk54) == 0x54);
STATIC_ASSERT(class5_unk58, OFFSET_OF(Class5Obj, unk58) == 0x58);
STATIC_ASSERT(class5_unk5C, OFFSET_OF(Class5Obj, unk5C) == 0x5C);
STATIC_ASSERT(class5_unk60, OFFSET_OF(Class5Obj, unk60) == 0x60);
STATIC_ASSERT(class5_unk61, OFFSET_OF(Class5Obj, unk61) == 0x61);
STATIC_ASSERT(class5_unk62, OFFSET_OF(Class5Obj, unk62) == 0x62);
STATIC_ASSERT(class5_unk63, OFFSET_OF(Class5Obj, unk63) == 0x63);
STATIC_ASSERT(class5_unk64, OFFSET_OF(Class5Obj, unk64) == 0x64);
STATIC_ASSERT(class5_unk65, OFFSET_OF(Class5Obj, unk65) == 0x65);
STATIC_ASSERT(class5_unk66, OFFSET_OF(Class5Obj, unk66) == 0x66);
STATIC_ASSERT(class5_unk67, OFFSET_OF(Class5Obj, unk67) == 0x67);
STATIC_ASSERT(class5_unk68, OFFSET_OF(Class5Obj, unk68) == 0x68);
STATIC_ASSERT(class5_unk6C, OFFSET_OF(Class5Obj, unk6C) == 0x6C);
STATIC_ASSERT(class5_unk6E, OFFSET_OF(Class5Obj, unk6E) == 0x6E);
STATIC_ASSERT(class5_unk70, OFFSET_OF(Class5Obj, unk70) == 0x70);
STATIC_ASSERT(class5_unk71, OFFSET_OF(Class5Obj, unk71) == 0x71);
STATIC_ASSERT(class5_unk72, OFFSET_OF(Class5Obj, unk72) == 0x72);
STATIC_ASSERT(class5_unk73, OFFSET_OF(Class5Obj, unk73) == 0x73);
STATIC_ASSERT(class5_unk74, OFFSET_OF(Class5Obj, unk74) == 0x74);
STATIC_ASSERT(class5_unk75, OFFSET_OF(Class5Obj, unk75) == 0x75);
STATIC_ASSERT(class5_unk76, OFFSET_OF(Class5Obj, unk76) == 0x76);
STATIC_ASSERT(class5_unk77, OFFSET_OF(Class5Obj, unk77) == 0x77);
STATIC_ASSERT(class5_unk78, OFFSET_OF(Class5Obj, unk78) == 0x78);
STATIC_ASSERT(class5_unk7A, OFFSET_OF(Class5Obj, unk7A) == 0x7A);
STATIC_ASSERT(class5_ext, OFFSET_OF(Class5Obj, ext) == 0x7C);
STATIC_ASSERT(class5_ext_class5_04_unk87,
              OFFSET_OF(Class5Obj, ext.class5_04.unk87) == 0x87);
STATIC_ASSERT(class5_ext_class5_05_unk88,
              OFFSET_OF(Class5Obj, ext.class5_05.unk88) == 0x88);
STATIC_ASSERT(class5_ext_class5_05_unk8C,
              OFFSET_OF(Class5Obj, ext.class5_05.unk8C) == 0x8C);
STATIC_ASSERT(class5_ext_class5_05_unk8D,
              OFFSET_OF(Class5Obj, ext.class5_05.unk8D) == 0x8D);
STATIC_ASSERT(class5_ext_class5_07_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_07.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_07_unk80,
              OFFSET_OF(Class5Obj, ext.class5_07.unk80) == 0x80);
STATIC_ASSERT(class5_ext_class5_07_unk82,
              OFFSET_OF(Class5Obj, ext.class5_07.unk82) == 0x82);
STATIC_ASSERT(class5_ext_class5_07_unk83,
              OFFSET_OF(Class5Obj, ext.class5_07.unk83) == 0x83);
STATIC_ASSERT(class5_ext_class5_07_unk88,
              OFFSET_OF(Class5Obj, ext.class5_07.unk88) == 0x88);
STATIC_ASSERT(class5_ext_class5_07_unk8C,
              OFFSET_OF(Class5Obj, ext.class5_07.unk8C) == 0x8C);
STATIC_ASSERT(class5_ext_class5_07_unk8F,
              OFFSET_OF(Class5Obj, ext.class5_07.unk8F) == 0x8F);
STATIC_ASSERT(class5_ext_class5_07_unk90,
              OFFSET_OF(Class5Obj, ext.class5_07.unk90) == 0x90);
STATIC_ASSERT(class5_ext_class5_07_unk91,
              OFFSET_OF(Class5Obj, ext.class5_07.unk91) == 0x91);
STATIC_ASSERT(class5_ext_class5_07_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_07.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_08_unk94,
              OFFSET_OF(Class5Obj, ext.class5_08.unk94) == 0x94);
STATIC_ASSERT(class5_ext_class5_08_unk9B,
              OFFSET_OF(Class5Obj, ext.class5_08.unk9B) == 0x9B);
STATIC_ASSERT(class5_ext_class5_0A_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_0A.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_0A_unk80,
              OFFSET_OF(Class5Obj, ext.class5_0A.unk80) == 0x80);
STATIC_ASSERT(class5_ext_class5_0A_unk82,
              OFFSET_OF(Class5Obj, ext.class5_0A.unk82) == 0x82);
STATIC_ASSERT(class5_ext_class5_0A_unk84,
              OFFSET_OF(Class5Obj, ext.class5_0A.unk84) == 0x84);
STATIC_ASSERT(class5_ext_class5_0A_unk88,
              OFFSET_OF(Class5Obj, ext.class5_0A.unk88) == 0x88);
STATIC_ASSERT(class5_ext_class5_0C_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_0C.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_main_1_unk94,
              OFFSET_OF(Class5Obj, ext.class5_main_1.unk94) == 0x94);
STATIC_ASSERT(class5_ext_class5_main_1_unk9B,
              OFFSET_OF(Class5Obj, ext.class5_main_1.unk9B) == 0x9B);
STATIC_ASSERT(class5_ext_class5_main_1_unkA1,
              OFFSET_OF(Class5Obj, ext.class5_main_1.unkA1) == 0xA1);
STATIC_ASSERT(class5_ext_class5_main_3_unk98,
              OFFSET_OF(Class5Obj, ext.class5_main_3.unk98) == 0x98);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unk7E,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unk7E) == 0x7E);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unk84,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unk84) == 0x84);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unk85,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unk85) == 0x85);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unk86,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unk86) == 0x86);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unk87,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unk87) == 0x87);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unk89,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unk89) == 0x89);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unk8A,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unk8A) == 0x8A);
STATIC_ASSERT(class5_ext_class5_ovl26_1_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_ovl26_1.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_1A_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_1A.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_1A_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_1A.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_main_4_unk90,
              OFFSET_OF(Class5Obj, ext.class5_main_4.unk90) == 0x90);
STATIC_ASSERT(class5_ext_class5_main_4_unk94,
              OFFSET_OF(Class5Obj, ext.class5_main_4.unk94) == 0x94);
STATIC_ASSERT(class5_ext_class5_main_5_unk84,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unk84) == 0x84);
STATIC_ASSERT(class5_ext_class5_main_5_unk86,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unk86) == 0x86);
STATIC_ASSERT(class5_ext_class5_main_5_unk8C,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unk8C) == 0x8C);
STATIC_ASSERT(class5_ext_class5_main_5_unk8E,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unk8E) == 0x8E);
STATIC_ASSERT(class5_ext_class5_main_5_unk8F,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unk8F) == 0x8F);
STATIC_ASSERT(class5_ext_class5_main_5_unk90,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unk90) == 0x90);
STATIC_ASSERT(class5_ext_class5_main_5_unk91,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unk91) == 0x91);
STATIC_ASSERT(class5_ext_class5_main_5_unk92,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unk92) == 0x92);
STATIC_ASSERT(class5_ext_class5_main_5_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_main_5.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_main_6_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_main_6.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_main_7_unkA1,
              OFFSET_OF(Class5Obj, ext.class5_main_7.unkA1) == 0xA1);
STATIC_ASSERT(class5_ext_class5_main_8_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_main_8.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_main_9_unk9B,
              OFFSET_OF(Class5Obj, ext.class5_main_9.unk9B) == 0x9B);
STATIC_ASSERT(class5_ext_class5_main_9_unk9C,
              OFFSET_OF(Class5Obj, ext.class5_main_9.unk9C) == 0x9C);
STATIC_ASSERT(class5_ext_class5_main_9_unk9D,
              OFFSET_OF(Class5Obj, ext.class5_main_9.unk9D) == 0x9D);
STATIC_ASSERT(class5_ext_class5_main_9_unk9E,
              OFFSET_OF(Class5Obj, ext.class5_main_9.unk9E) == 0x9E);
STATIC_ASSERT(class5_ext_class5_02_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_02.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_02_unk80,
              OFFSET_OF(Class5Obj, ext.class5_02.unk80) == 0x80);
STATIC_ASSERT(class5_ext_class5_02_unk81,
              OFFSET_OF(Class5Obj, ext.class5_02.unk81) == 0x81);
STATIC_ASSERT(class5_ext_class5_02_unk82,
              OFFSET_OF(Class5Obj, ext.class5_02.unk82) == 0x82);
STATIC_ASSERT(class5_ext_class5_02_unk83,
              OFFSET_OF(Class5Obj, ext.class5_02.unk83) == 0x83);
STATIC_ASSERT(class5_ext_class5_02_unk84,
              OFFSET_OF(Class5Obj, ext.class5_02.unk84) == 0x84);
STATIC_ASSERT(class5_ext_class5_02_unk85,
              OFFSET_OF(Class5Obj, ext.class5_02.unk85) == 0x85);
STATIC_ASSERT(class5_ext_class5_02_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_02.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_ovl01_1_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl01_1.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl07_1_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_1.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl07_2_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_2.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl07_3_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_3.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl07_4_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_4.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl07_5_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_5.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_01_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_01.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_03_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_03.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_03_unk7E,
              OFFSET_OF(Class5Obj, ext.class5_03.unk7E) == 0x7E);
STATIC_ASSERT(class5_ext_class5_0B_unk80,
              OFFSET_OF(Class5Obj, ext.class5_0B.unk80) == 0x80);
STATIC_ASSERT(class5_ext_class5_11_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_11.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_12_unk83,
              OFFSET_OF(Class5Obj, ext.class5_12.unk83) == 0x83);
STATIC_ASSERT(class5_ext_class5_12_unk84,
              OFFSET_OF(Class5Obj, ext.class5_12.unk84) == 0x84);
STATIC_ASSERT(class5_ext_class5_12_unk87,
              OFFSET_OF(Class5Obj, ext.class5_12.unk87) == 0x87);
STATIC_ASSERT(class5_ext_class5_13_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_13.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_14_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_14.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_18_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_18.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_18_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_18.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_1B_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_1B.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl00_1_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl00_1.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl00_1_unk80,
              OFFSET_OF(Class5Obj, ext.class5_ovl00_1.unk80) == 0x80);
STATIC_ASSERT(class5_ext_class5_ovl00_1_unk81,
              OFFSET_OF(Class5Obj, ext.class5_ovl00_1.unk81) == 0x81);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk7E,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk7E) == 0x7E);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk88,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk88) == 0x88);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk89,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk89) == 0x89);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk8A,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk8A) == 0x8A);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk8B,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk8B) == 0x8B);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk8C,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk8C) == 0x8C);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk8D,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk8D) == 0x8D);
STATIC_ASSERT(class5_ext_class5_ovl06_1_unk8E,
              OFFSET_OF(Class5Obj, ext.class5_ovl06_1.unk8E) == 0x8E);
STATIC_ASSERT(class5_ext_class5_ovl07_6_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_6.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk7E,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk7E) == 0x7E);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk81,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk81) == 0x81);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk82,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk82) == 0x82);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk83,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk83) == 0x83);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk84,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk84) == 0x84);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk85,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk85) == 0x85);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk86,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk86) == 0x86);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk87,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk87) == 0x87);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unk88,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unk88) == 0x88);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unkA0,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unkA0) == 0xA0);
STATIC_ASSERT(class5_ext_class5_ovl07_7_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_7.unkA2) == 0xA2);
STATIC_ASSERT(class5_ext_class5_ovl07_8_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_8.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl07_8_unk7E,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_8.unk7E) == 0x7E);
STATIC_ASSERT(class5_ext_class5_ovl07_8_unk85,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_8.unk85) == 0x85);
STATIC_ASSERT(class5_ext_class5_ovl07_8_unk88,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_8.unk88) == 0x88);
STATIC_ASSERT(class5_ext_class5_ovl07_8_unk8C,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_8.unk8C) == 0x8C);
STATIC_ASSERT(class5_ext_class5_ovl07_8_unk8D,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_8.unk8D) == 0x8D);
STATIC_ASSERT(class5_ext_class5_ovl07_8_unk8E,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_8.unk8E) == 0x8E);
STATIC_ASSERT(class5_ext_class5_ovl07_8_unk8F,
              OFFSET_OF(Class5Obj, ext.class5_ovl07_8.unk8F) == 0x8F);
STATIC_ASSERT(class5_ext_class5_ovl08_1_unk7C,
              OFFSET_OF(Class5Obj, ext.class5_ovl08_1.unk7C) == 0x7C);
STATIC_ASSERT(class5_ext_class5_ovl08_1_unk7E,
              OFFSET_OF(Class5Obj, ext.class5_ovl08_1.unk7E) == 0x7E);
STATIC_ASSERT(class5_ext_class5_ovl09_1_unk84,
              OFFSET_OF(Class5Obj, ext.class5_ovl09_1.unk84) == 0x84);
STATIC_ASSERT(class5_ext_class5_ovl09_2_unkA2,
              OFFSET_OF(Class5Obj, ext.class5_ovl09_2.unkA2) == 0xA2);
STATIC_ASSERT(class5_size, sizeof(Class5Obj) == 0xA4);

union Class6ObjExt {
    struct {
        /* 0x14 */ s32 unk14;      // +0x14 written by func_80051E3C
        /* 0x18 */ s32 unk18;      // +0x18 written by func_80051E3C
        /* 0x1C */ u8 pad1C[0x18]; // +0x1C unreferenced
        /* 0x34 */ s16 unk34;      // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
        /* 0x37 */ u8 unk37;       // +0x37 written by func_80051E3C
        /* 0x38 */ s16 unk38;      // +0x38 written by func_80051E3C
        /* 0x3A */ u8 unk3A;       // +0x3A written by func_80051E3C
        /* 0x3B */ u8 unk3B;       // +0x3B written by func_80051EE0
    } class6_04;                   // file: 04
    struct {
        /* 0x14 */ u8 pad14[0x34]; // +0x14 written by func_80051E3C
        /* 0x48 */ s32 unk48;      // +0x48 written by open_message_box
    } class6_main_1;               // alloc: open_message_box
    struct {
        /* 0x14 */ u8 pad14[0x20]; // +0x14 written by func_80051E3C
        /* 0x34 */ s16 unk34;      // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
        /* 0x37 */ u8 pad37[0x1];  // +0x37 written by func_80051E3C
        /* 0x38 */ s32 unk38;      // +0x38 written by func_80051E3C
    } class6_ovl53_1;              // alloc: func_800FA104_ovl53
    struct {
        /* 0x14 */ u8 pad14[0x20]; // +0x14 written by func_80051E3C
        /* 0x34 */ s16 unk34;      // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
        /* 0x37 */ u8 pad37[0x1];  // +0x37 written by func_80051E3C
        /* 0x38 */ s32 unk38;      // +0x38 written by func_80051E3C
    } class6_ovl53_2;              // alloc: func_800FA528_ovl53
    struct {
        /* 0x14 */ u8 pad14[0x22]; // +0x14 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
    } class6_ovl58_1;              // alloc: func_800FA454_ovl58
    struct {
        /* 0x14 */ u8 pad14[0x20]; // +0x14 written by func_80051E3C
        /* 0x34 */ s16 unk34;      // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
        /* 0x37 */ u8 pad37[0x1];  // +0x37 written by func_80051E3C
        /* 0x38 */ s32 unk38;      // +0x38 written by func_80051E3C
    } class6_ovl58_2;              // alloc: func_800FAC04_ovl58
    struct {
        /* 0x14 */ u8 pad14[0x44]; // +0x14 written by func_80051E3C
        /* 0x58 */ void* unk58; // +0x58 written by teleport_intro_spawn_quads
    } class6_main_2;            // alloc: teleport_intro_spawn_quads
    struct {
        /* 0x14 */ u8 pad14[0x9]; // +0x14 written by func_80051E3C
        /* 0x1D */ u8 unk1D;      // +0x1D written by func_800EF6A4_ovl04
    } class6_00;                  // file: 00
    struct {
        /* 0x14 */ u8 pad14[0x2]; // +0x14 written by func_80051E3C
        /* 0x16 */ s16 unk16;     // +0x16 written by func_800F2DF0_ovl02
        /* 0x18 */ u8 pad18[0x2]; // +0x18 written by func_80051E3C
        /* 0x1A */ s16 unk1A;     // +0x1A written by func_800F1A2C_ovl07
        /* 0x1C */ u8 pad1C[0x2]; // +0x1C unreferenced
        /* 0x1E */ s16 unk1E;     // +0x1E written by func_800F2DF0_ovl02
        /* 0x20 */ u8 pad20[0x2]; // +0x20 unreferenced
        /* 0x22 */ s16 unk22;     // +0x22 written by func_800F2DF0_ovl02
        /* 0x24 */ u8 pad24[0x2]; // +0x24 unreferenced
        /* 0x26 */ s16 unk26;     // +0x26 written by func_800F2DF0_ovl02
        /* 0x28 */ u8 pad28[0x2]; // +0x28 unreferenced
        /* 0x2A */ s16 unk2A;     // +0x2A written by func_800F2DF0_ovl02
        /* 0x2C */ u8 pad2C[0x2]; // +0x2C unreferenced
        /* 0x2E */ s16 unk2E;     // +0x2E written by func_800F2DF0_ovl02
        /* 0x30 */ u8 pad30[0x2]; // +0x30 unreferenced
        /* 0x32 */ s16 unk32;     // +0x32 written by func_800F2DF0_ovl02
        /* 0x34 */ s16 unk34;     // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;      // +0x36 written by func_80051E3C
        /* 0x37 */ u8 unk37;      // +0x37 written by func_80051E3C
    } class6_01;                  // file: 01
    struct {
        /* 0x14 */ u8 pad14[0x2]; // +0x14 written by func_80051E3C
        /* 0x16 */ s16 unk16;     // +0x16 written by func_800F2DF0_ovl02
        /* 0x18 */ u8 pad18[0x2]; // +0x18 written by func_80051E3C
        /* 0x1A */ s16 unk1A;     // +0x1A written by func_800F1A2C_ovl07
        /* 0x1C */ u8 pad1C[0x2]; // +0x1C unreferenced
        /* 0x1E */ s16 unk1E;     // +0x1E written by func_800F2DF0_ovl02
        /* 0x20 */ u8 pad20[0x2]; // +0x20 unreferenced
        /* 0x22 */ s16 unk22;     // +0x22 written by func_800F2DF0_ovl02
        /* 0x24 */ u8 pad24[0x2]; // +0x24 unreferenced
        /* 0x26 */ s16 unk26;     // +0x26 written by func_800F2DF0_ovl02
        /* 0x28 */ u8 pad28[0x2]; // +0x28 unreferenced
        /* 0x2A */ s16 unk2A;     // +0x2A written by func_800F2DF0_ovl02
        /* 0x2C */ u8 pad2C[0x2]; // +0x2C unreferenced
        /* 0x2E */ s16 unk2E;     // +0x2E written by func_800F2DF0_ovl02
        /* 0x30 */ u8 pad30[0x2]; // +0x30 unreferenced
        /* 0x32 */ s16 unk32;     // +0x32 written by func_800F2DF0_ovl02
        /* 0x34 */ s16 unk34;     // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;      // +0x36 written by func_80051E3C
        /* 0x37 */ s8 unk37;      // +0x37 written by func_80051E3C
    } class6_0D;                  // file: 0D
    struct {
        /* 0x14 */ u8 pad14[0x4]; // +0x14 written by func_80051E3C
        /* 0x18 */ u16 unk18;     // +0x18 written by func_80051E3C
        /* 0x1A */ u16 unk1A;     // +0x1A written by func_800F1A2C_ovl07
    } class6_13;                  // file: 13
    struct {
        /* 0x14 */ u8 pad14[0x48]; // +0x14 written by func_80051E3C
        /* 0x5C */ u8* unk5C;      // +0x5C written by func_800F3120_ovl20
    } class6_ovl20_1;              // alloc: func_800F3120_ovl20
    struct {
        /* 0x14 */ u8 pad14[0x20]; // +0x14 written by func_80051E3C
        /* 0x34 */ s16 unk34;      // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
        /* 0x37 */ u8 pad37[0x1];  // +0x37 written by func_80051E3C
        /* 0x38 */ s32 unk38;      // +0x38 written by func_80051E3C
    } class6_ovl40_1;              // alloc: func_800FA244_ovl40
    struct {
        /* 0x14 */ u8 pad14[0x20]; // +0x14 written by func_80051E3C
        /* 0x34 */ s16 unk34;      // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
        /* 0x37 */ u8 pad37[0x1];  // +0x37 written by func_80051E3C
        /* 0x38 */ s32 unk38;      // +0x38 written by func_80051E3C
    } class6_ovl41_1;              // alloc: func_800FA004_ovl41
    struct {
        /* 0x14 */ u8 pad14[0x22]; // +0x14 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
    } class6_ovl42_1;              // alloc: func_800FA0E4_ovl42
    struct {
        /* 0x14 */ u8 pad14[0x22]; // +0x14 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
    } class6_ovl44_1;              // alloc: func_800FA4F8_ovl44
    struct {
        /* 0x14 */ u8 pad14[0x20]; // +0x14 written by func_80051E3C
        /* 0x34 */ s16 unk34;      // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
        /* 0x37 */ u8 pad37[0x1];  // +0x37 written by func_80051E3C
        /* 0x38 */ s32 unk38;      // +0x38 written by func_80051E3C
    } class6_ovl45_1;              // alloc: func_800FA344_ovl45
    struct {
        /* 0x14 */ u8 pad14[0x20]; // +0x14 written by func_80051E3C
        /* 0x34 */ s16 unk34;      // +0x34 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
        /* 0x37 */ u8 pad37[0x1];  // +0x37 written by func_80051E3C
        /* 0x38 */ s32 unk38;      // +0x38 written by func_80051E3C
    } class6_ovl50_1;              // alloc: func_800FAC60_ovl50
    struct {
        /* 0x14 */ u8 pad14[0x22]; // +0x14 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
    } class6_ovl52_1;              // alloc: func_800FA1EC_ovl52
    struct {
        /* 0x14 */ u8 pad14[0x22]; // +0x14 written by func_80051E3C
        /* 0x36 */ u8 unk36;       // +0x36 written by func_80051E3C
    } class6_ovl55_1;              // alloc: func_800FB140_ovl55
    u8 raw[0x4C];                  // +0x14 written by func_80051E3C
};
typedef struct Class6Obj {
    /* 0x00 */ ObjBase base;
    /* 0x14 */ union Class6ObjExt ext;
} Class6Obj;
STATIC_ASSERT(class6_base, OFFSET_OF(Class6Obj, base) == 0x00);
STATIC_ASSERT(class6_ext, OFFSET_OF(Class6Obj, ext) == 0x14);
STATIC_ASSERT(class6_ext_class6_04_unk14,
              OFFSET_OF(Class6Obj, ext.class6_04.unk14) == 0x14);
STATIC_ASSERT(class6_ext_class6_04_unk18,
              OFFSET_OF(Class6Obj, ext.class6_04.unk18) == 0x18);
STATIC_ASSERT(class6_ext_class6_04_unk34,
              OFFSET_OF(Class6Obj, ext.class6_04.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_04_unk36,
              OFFSET_OF(Class6Obj, ext.class6_04.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_04_unk37,
              OFFSET_OF(Class6Obj, ext.class6_04.unk37) == 0x37);
STATIC_ASSERT(class6_ext_class6_04_unk38,
              OFFSET_OF(Class6Obj, ext.class6_04.unk38) == 0x38);
STATIC_ASSERT(class6_ext_class6_04_unk3A,
              OFFSET_OF(Class6Obj, ext.class6_04.unk3A) == 0x3A);
STATIC_ASSERT(class6_ext_class6_04_unk3B,
              OFFSET_OF(Class6Obj, ext.class6_04.unk3B) == 0x3B);
STATIC_ASSERT(class6_ext_class6_main_1_unk48,
              OFFSET_OF(Class6Obj, ext.class6_main_1.unk48) == 0x48);
STATIC_ASSERT(class6_ext_class6_ovl53_1_unk34,
              OFFSET_OF(Class6Obj, ext.class6_ovl53_1.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_ovl53_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl53_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl53_1_unk38,
              OFFSET_OF(Class6Obj, ext.class6_ovl53_1.unk38) == 0x38);
STATIC_ASSERT(class6_ext_class6_ovl53_2_unk34,
              OFFSET_OF(Class6Obj, ext.class6_ovl53_2.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_ovl53_2_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl53_2.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl53_2_unk38,
              OFFSET_OF(Class6Obj, ext.class6_ovl53_2.unk38) == 0x38);
STATIC_ASSERT(class6_ext_class6_ovl58_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl58_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl58_2_unk34,
              OFFSET_OF(Class6Obj, ext.class6_ovl58_2.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_ovl58_2_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl58_2.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl58_2_unk38,
              OFFSET_OF(Class6Obj, ext.class6_ovl58_2.unk38) == 0x38);
STATIC_ASSERT(class6_ext_class6_main_2_unk58,
              OFFSET_OF(Class6Obj, ext.class6_main_2.unk58) == 0x58);
STATIC_ASSERT(class6_ext_class6_00_unk1D,
              OFFSET_OF(Class6Obj, ext.class6_00.unk1D) == 0x1D);
STATIC_ASSERT(class6_ext_class6_01_unk16,
              OFFSET_OF(Class6Obj, ext.class6_01.unk16) == 0x16);
STATIC_ASSERT(class6_ext_class6_01_unk1A,
              OFFSET_OF(Class6Obj, ext.class6_01.unk1A) == 0x1A);
STATIC_ASSERT(class6_ext_class6_01_unk1E,
              OFFSET_OF(Class6Obj, ext.class6_01.unk1E) == 0x1E);
STATIC_ASSERT(class6_ext_class6_01_unk22,
              OFFSET_OF(Class6Obj, ext.class6_01.unk22) == 0x22);
STATIC_ASSERT(class6_ext_class6_01_unk26,
              OFFSET_OF(Class6Obj, ext.class6_01.unk26) == 0x26);
STATIC_ASSERT(class6_ext_class6_01_unk2A,
              OFFSET_OF(Class6Obj, ext.class6_01.unk2A) == 0x2A);
STATIC_ASSERT(class6_ext_class6_01_unk2E,
              OFFSET_OF(Class6Obj, ext.class6_01.unk2E) == 0x2E);
STATIC_ASSERT(class6_ext_class6_01_unk32,
              OFFSET_OF(Class6Obj, ext.class6_01.unk32) == 0x32);
STATIC_ASSERT(class6_ext_class6_01_unk34,
              OFFSET_OF(Class6Obj, ext.class6_01.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_01_unk36,
              OFFSET_OF(Class6Obj, ext.class6_01.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_01_unk37,
              OFFSET_OF(Class6Obj, ext.class6_01.unk37) == 0x37);
STATIC_ASSERT(class6_ext_class6_0D_unk16,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk16) == 0x16);
STATIC_ASSERT(class6_ext_class6_0D_unk1A,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk1A) == 0x1A);
STATIC_ASSERT(class6_ext_class6_0D_unk1E,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk1E) == 0x1E);
STATIC_ASSERT(class6_ext_class6_0D_unk22,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk22) == 0x22);
STATIC_ASSERT(class6_ext_class6_0D_unk26,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk26) == 0x26);
STATIC_ASSERT(class6_ext_class6_0D_unk2A,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk2A) == 0x2A);
STATIC_ASSERT(class6_ext_class6_0D_unk2E,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk2E) == 0x2E);
STATIC_ASSERT(class6_ext_class6_0D_unk32,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk32) == 0x32);
STATIC_ASSERT(class6_ext_class6_0D_unk34,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_0D_unk36,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_0D_unk37,
              OFFSET_OF(Class6Obj, ext.class6_0D.unk37) == 0x37);
STATIC_ASSERT(class6_ext_class6_13_unk18,
              OFFSET_OF(Class6Obj, ext.class6_13.unk18) == 0x18);
STATIC_ASSERT(class6_ext_class6_13_unk1A,
              OFFSET_OF(Class6Obj, ext.class6_13.unk1A) == 0x1A);
STATIC_ASSERT(class6_ext_class6_ovl20_1_unk5C,
              OFFSET_OF(Class6Obj, ext.class6_ovl20_1.unk5C) == 0x5C);
STATIC_ASSERT(class6_ext_class6_ovl40_1_unk34,
              OFFSET_OF(Class6Obj, ext.class6_ovl40_1.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_ovl40_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl40_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl40_1_unk38,
              OFFSET_OF(Class6Obj, ext.class6_ovl40_1.unk38) == 0x38);
STATIC_ASSERT(class6_ext_class6_ovl41_1_unk34,
              OFFSET_OF(Class6Obj, ext.class6_ovl41_1.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_ovl41_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl41_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl41_1_unk38,
              OFFSET_OF(Class6Obj, ext.class6_ovl41_1.unk38) == 0x38);
STATIC_ASSERT(class6_ext_class6_ovl42_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl42_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl44_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl44_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl45_1_unk34,
              OFFSET_OF(Class6Obj, ext.class6_ovl45_1.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_ovl45_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl45_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl45_1_unk38,
              OFFSET_OF(Class6Obj, ext.class6_ovl45_1.unk38) == 0x38);
STATIC_ASSERT(class6_ext_class6_ovl50_1_unk34,
              OFFSET_OF(Class6Obj, ext.class6_ovl50_1.unk34) == 0x34);
STATIC_ASSERT(class6_ext_class6_ovl50_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl50_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl50_1_unk38,
              OFFSET_OF(Class6Obj, ext.class6_ovl50_1.unk38) == 0x38);
STATIC_ASSERT(class6_ext_class6_ovl52_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl52_1.unk36) == 0x36);
STATIC_ASSERT(class6_ext_class6_ovl55_1_unk36,
              OFFSET_OF(Class6Obj, ext.class6_ovl55_1.unk36) == 0x36);
STATIC_ASSERT(class6_size, sizeof(Class6Obj) == 0x60);

// 0x30 slot of g_class3_slots (96); not folded: its s8 reads differ in sign from EffectObj (X4_Obj is 0x90 in X5)
typedef struct EffectSlot30 {
    s8 active;     // +0x00 read by func_8002CE20
    s8 id;         // +0x01 read by func_8002CE20
    s8 unk2;       // +0x02 read by func_8002CE20
    u8 pad3[0x2D]; // +0x03 written by func_8002CE20
} EffectSlot30;

// Pool homes (docs/memory-map.md, Object pools): one member per element type its readers use (cookbook C0463).
// A member of extent 1 marks a pool end: its readers only compare against the address.
extern u8 D_80092090[];
extern union {
    u8 u[0x1380];
    MainObj main[32];
    WeaponObj weapon[32];
} D_80098120;
extern union {
    u8 u[0x1380];
    u8 r[32][0x9C];
    MainObj main[32];
    ShotObj shot[32];
    VisualObj visual[1];
} g_projectiles;
extern union {
    u8 u[0x2A00];
    VisualObj visual[96];
} D_80094398;
extern union {
    u8 u[0x1200];
    EffectSlot30 eff[96];
    EffectObj effect[96];
    X4_Obj x4[0x20];
} g_class3_slots;
extern union {
    u8 u[0x3000];
    s8 s[0x3000];
    Class4Obj class4[128];
} D_800D1F40;
extern union {
    u8 u[0x2900];
    Class5Obj class5[64];
} g_class4_slots;
extern union {
    u8 u[0x1800];
    u8 r[64][0x60];
    Class4Obj class4[64];
    Class6Obj class6[64];
} D_8009F9A0;
extern union {
    u8 u[0xC00];
    s8 s[0xC00];
    Class4Obj class4[32];
    WeaponObj weapon[1];
} D_800994A0;
extern union {
    u8 u[0xC0];
    LayerObj layer[4];
} g_class7_slots;
extern union {
    u8 u[0x19C];
    Class4Obj class4[1];
} D_800D4F40;
extern union {
    u8 b;
    Class5Obj class5[1];
} D_800C9310;
extern union {
    u16 h[0x2000];
    Class4Obj class4[1];
} D_800A11A0;

void ZeroObjectState();
void move_object();
Class6Obj* alloc_class6_slot();

/* The player object at g_Player (0x158). Words from sozud/mmx4 PlayerObj (refs/mmx4/include/obj.h) only where our C
 * shows the same use (M22); other names are config/names.tsv rows minus the g_player_ prefix. unk<off> fields are
 * typed by the width and signedness most of their reads use; a read of the other sign is a value cast. */
typedef struct PlayerObj {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 pad1;
    /* 0x02 */ s8 character;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 action;
    /* 0x06 */ s8 action_step;
    /* 0x07 */ s8 unk7;
    /* 0x08 */ X4_f32 x_pos;
    /* 0x0C */ X4_f32 y_pos;
    /* 0x10 */ s8 pad10[0x4];
    /* 0x14 */ u8 bg_offset;
    /* 0x15 */ u8 facing;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 unk17;
    /* 0x18 */ X4_f32 previous_x;
    /* 0x1C */ X4_f32 previous_y;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s8 pad34[0x4];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ u16 unk40;
    /* 0x42 */ s16 unk42;
    /* 0x44 */ u8 unk44;
    /* 0x45 */ s8 unk45;
    /* 0x46 */ s8 pad46;
    /* 0x47 */ u8 unk47;
    /* 0x48 */ s8 pad48;
    /* 0x49 */ u8 unk49;
    /* 0x4A */ s8 pad4A[0x12];
    /* 0x5C */ X5Byte hp;
    /* 0x5D */ u8 unk5D;
    /* 0x5E */ u8 unk5E;
    /* 0x5F */ s8 pad5F[0x2];
    /* 0x61 */ u8 unk61;
    /* 0x62 */ s8 pad62;
    /* 0x63 */ u8 unk63;
    /* 0x64 */ s8 pad64[0x3];
    /* 0x67 */ u8 unk67;
    /* 0x68 */ s32 terrain_box;
    /* 0x6C */ s8 pad6C[0x4];
    /* 0x70 */ u8 unk70;
    /* 0x71 */ s8 unk71;
    /* 0x72 */ s8 pad72[0x7];
    /* 0x79 */ s8 unk79;
    /* 0x7A */ u8 no_damage;
    /* 0x7B */ s8 pad7B;
    /* 0x7C */ u16 pad_held;
    /* 0x7E */ u16 unk7E;
    /* 0x80 */ u16 pad_pressed;
    /* 0x82 */ s8 pad82[0x2];
    /* 0x84 */ s8 unk84;
    /* 0x85 */ s8 unk85;
    /* 0x86 */ s8 pad86[0x3];
    /* 0x89 */ u8 unk89;
    /* 0x8A */ s8 pad8A[0x2];
    /* 0x8C */ s8 unk8C;
    /* 0x8D */ s8 pad8D;
    /* 0x8E */ s8 attacking;
    /* 0x8F */ s8 pad8F[0x2];
    /* 0x91 */ u8 unk91;
    /* 0x92 */ u8 unk92;
    /* 0x93 */ u8 weapon;
    /* 0x94 */ s8 pad94[0x2];
    /* 0x96 */ u8 unk96;
    /* 0x97 */ s8 pad97;
    /* 0x98 */ u8 shot_count;
    /* 0x99 */ u8 special_shot_count;
    /* 0x9A */ s8 pad9A;
    /* 0x9B */ u8 unk9B;
    /* 0x9C */ u8 unk9C;
    /* 0x9D */ u8 unk9D;
    /* 0x9E */ u8 unk9E;
    /* 0x9F */ s8 pad9F[0x5];
    /* 0xA4 */ u8 unkA4;
    /* 0xA5 */ u8 unkA5;
    /* 0xA6 */ u8 unkA6;
    /* 0xA7 */ s8 padA7;
    /* 0xA8 */ s16 unkA8;
    /* 0xAA */ u16 unkAA;
    /* 0xAC */ s8 padAC[0x2];
    /* 0xAE */ u16 unkAE;
    /* 0xB0 */ s8 padB0[0x19];
    /* 0xC9 */ u8 stages_cleared;
    /* 0xCA */ s8 unkCA;
    /* 0xCB */ s8 padCB;
    /* 0xCC */ s8 unkCC;
    /* 0xCD */ u8 unkCD;
    /* 0xCE */ u8 unkCE;
    /* 0xCF */ s8 unkCF;
    /* 0xD0 */ s8 unkD0;
    /* 0xD1 */ u8 unkD1;
    /* 0xD2 */ u8 unkD2;
    /* 0xD3 */ u8 unkD3;
    /* 0xD4 */ u8 unkD4;
    /* 0xD5 */ u8 ride_state;
    /* 0xD6 */ s8 padD6[0x2];
    /* 0xD8 */ u8 unkD8;
    /* 0xD9 */ s8 padD9[0x17];
    /* 0xF0 */ u8 unkF0;
    /* 0xF1 */ s8 padF1;
    /* 0xF2 */ u8 unkF2;
    /* 0xF3 */ u8 unkF3;
    /* 0xF4 */ s8 padF4;
    /* 0xF5 */ s8 unkF5;
    /* 0xF6 */ s8 padF6;
    /* 0xF7 */ u8 dark_hold_state;
    /* 0xF8 */ u8 unkF8;
    /* 0xF9 */ u8 unkF9;
    /* 0xFA */ u8 armor;
    /* 0xFB */ u8 unkFB;
    /* 0xFC */ s32 parts;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ s32 dash_speed;
    /* 0x11C */ s32 unk11C;
    /* 0x120 */ s32 unk120;
    /* 0x124 */ s32 unk124;
    /* 0x128 */ s32 unk128;
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ s32 unk130;
    /* 0x134 */ s32 unk134;
    /* 0x138 */ s32 unk138;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s16 unk148;
    /* 0x14A */ s8 pad14A;
    /* 0x14B */ s8 unk14B;
    /* 0x14C */ s8 pad14C[0x4];
    /* 0x150 */ s32 unk150;
    /* 0x154 */ s8 pad154[0x2];
    /* 0x156 */ s8 unk156;
    /* 0x157 */ s8 pad157;
} PlayerObj;
STATIC_ASSERT(player_unk0, OFFSET_OF(PlayerObj, unk0) == 0x00);
STATIC_ASSERT(player_character, OFFSET_OF(PlayerObj, character) == 0x02);
STATIC_ASSERT(player_unk3, OFFSET_OF(PlayerObj, unk3) == 0x03);
STATIC_ASSERT(player_unk4, OFFSET_OF(PlayerObj, unk4) == 0x04);
STATIC_ASSERT(player_action, OFFSET_OF(PlayerObj, action) == 0x05);
STATIC_ASSERT(player_action_step, OFFSET_OF(PlayerObj, action_step) == 0x06);
STATIC_ASSERT(player_unk7, OFFSET_OF(PlayerObj, unk7) == 0x07);
STATIC_ASSERT(player_x_pos, OFFSET_OF(PlayerObj, x_pos) == 0x08);
STATIC_ASSERT(player_y_pos, OFFSET_OF(PlayerObj, y_pos) == 0x0C);
STATIC_ASSERT(player_bg_offset, OFFSET_OF(PlayerObj, bg_offset) == 0x14);
STATIC_ASSERT(player_facing, OFFSET_OF(PlayerObj, facing) == 0x15);
STATIC_ASSERT(player_unk16, OFFSET_OF(PlayerObj, unk16) == 0x16);
STATIC_ASSERT(player_unk17, OFFSET_OF(PlayerObj, unk17) == 0x17);
STATIC_ASSERT(player_previous_x, OFFSET_OF(PlayerObj, previous_x) == 0x18);
STATIC_ASSERT(player_previous_y, OFFSET_OF(PlayerObj, previous_y) == 0x1C);
STATIC_ASSERT(player_unk20, OFFSET_OF(PlayerObj, unk20) == 0x20);
STATIC_ASSERT(player_unk24, OFFSET_OF(PlayerObj, unk24) == 0x24);
STATIC_ASSERT(player_unk28, OFFSET_OF(PlayerObj, unk28) == 0x28);
STATIC_ASSERT(player_unk2C, OFFSET_OF(PlayerObj, unk2C) == 0x2C);
STATIC_ASSERT(player_unk30, OFFSET_OF(PlayerObj, unk30) == 0x30);
STATIC_ASSERT(player_unk38, OFFSET_OF(PlayerObj, unk38) == 0x38);
STATIC_ASSERT(player_unk3C, OFFSET_OF(PlayerObj, unk3C) == 0x3C);
STATIC_ASSERT(player_unk40, OFFSET_OF(PlayerObj, unk40) == 0x40);
STATIC_ASSERT(player_unk42, OFFSET_OF(PlayerObj, unk42) == 0x42);
STATIC_ASSERT(player_unk44, OFFSET_OF(PlayerObj, unk44) == 0x44);
STATIC_ASSERT(player_unk45, OFFSET_OF(PlayerObj, unk45) == 0x45);
STATIC_ASSERT(player_unk47, OFFSET_OF(PlayerObj, unk47) == 0x47);
STATIC_ASSERT(player_unk49, OFFSET_OF(PlayerObj, unk49) == 0x49);
STATIC_ASSERT(player_hp, OFFSET_OF(PlayerObj, hp) == 0x5C);
STATIC_ASSERT(player_unk5D, OFFSET_OF(PlayerObj, unk5D) == 0x5D);
STATIC_ASSERT(player_unk5E, OFFSET_OF(PlayerObj, unk5E) == 0x5E);
STATIC_ASSERT(player_unk61, OFFSET_OF(PlayerObj, unk61) == 0x61);
STATIC_ASSERT(player_unk63, OFFSET_OF(PlayerObj, unk63) == 0x63);
STATIC_ASSERT(player_unk67, OFFSET_OF(PlayerObj, unk67) == 0x67);
STATIC_ASSERT(player_terrain_box, OFFSET_OF(PlayerObj, terrain_box) == 0x68);
STATIC_ASSERT(player_unk70, OFFSET_OF(PlayerObj, unk70) == 0x70);
STATIC_ASSERT(player_unk71, OFFSET_OF(PlayerObj, unk71) == 0x71);
STATIC_ASSERT(player_unk79, OFFSET_OF(PlayerObj, unk79) == 0x79);
STATIC_ASSERT(player_no_damage, OFFSET_OF(PlayerObj, no_damage) == 0x7A);
STATIC_ASSERT(player_pad_held, OFFSET_OF(PlayerObj, pad_held) == 0x7C);
STATIC_ASSERT(player_unk7E, OFFSET_OF(PlayerObj, unk7E) == 0x7E);
STATIC_ASSERT(player_pad_pressed, OFFSET_OF(PlayerObj, pad_pressed) == 0x80);
STATIC_ASSERT(player_unk84, OFFSET_OF(PlayerObj, unk84) == 0x84);
STATIC_ASSERT(player_unk85, OFFSET_OF(PlayerObj, unk85) == 0x85);
STATIC_ASSERT(player_unk89, OFFSET_OF(PlayerObj, unk89) == 0x89);
STATIC_ASSERT(player_unk8C, OFFSET_OF(PlayerObj, unk8C) == 0x8C);
STATIC_ASSERT(player_attacking, OFFSET_OF(PlayerObj, attacking) == 0x8E);
STATIC_ASSERT(player_unk91, OFFSET_OF(PlayerObj, unk91) == 0x91);
STATIC_ASSERT(player_unk92, OFFSET_OF(PlayerObj, unk92) == 0x92);
STATIC_ASSERT(player_weapon, OFFSET_OF(PlayerObj, weapon) == 0x93);
STATIC_ASSERT(player_unk96, OFFSET_OF(PlayerObj, unk96) == 0x96);
STATIC_ASSERT(player_shot_count, OFFSET_OF(PlayerObj, shot_count) == 0x98);
STATIC_ASSERT(player_special_shot_count, OFFSET_OF(PlayerObj, special_shot_count) == 0x99);
STATIC_ASSERT(player_unk9B, OFFSET_OF(PlayerObj, unk9B) == 0x9B);
STATIC_ASSERT(player_unk9C, OFFSET_OF(PlayerObj, unk9C) == 0x9C);
STATIC_ASSERT(player_unk9D, OFFSET_OF(PlayerObj, unk9D) == 0x9D);
STATIC_ASSERT(player_unk9E, OFFSET_OF(PlayerObj, unk9E) == 0x9E);
STATIC_ASSERT(player_unkA4, OFFSET_OF(PlayerObj, unkA4) == 0xA4);
STATIC_ASSERT(player_unkA5, OFFSET_OF(PlayerObj, unkA5) == 0xA5);
STATIC_ASSERT(player_unkA6, OFFSET_OF(PlayerObj, unkA6) == 0xA6);
STATIC_ASSERT(player_unkA8, OFFSET_OF(PlayerObj, unkA8) == 0xA8);
STATIC_ASSERT(player_unkAA, OFFSET_OF(PlayerObj, unkAA) == 0xAA);
STATIC_ASSERT(player_unkAE, OFFSET_OF(PlayerObj, unkAE) == 0xAE);
STATIC_ASSERT(player_stages_cleared, OFFSET_OF(PlayerObj, stages_cleared) == 0xC9);
STATIC_ASSERT(player_unkCA, OFFSET_OF(PlayerObj, unkCA) == 0xCA);
STATIC_ASSERT(player_unkCC, OFFSET_OF(PlayerObj, unkCC) == 0xCC);
STATIC_ASSERT(player_unkCD, OFFSET_OF(PlayerObj, unkCD) == 0xCD);
STATIC_ASSERT(player_unkCE, OFFSET_OF(PlayerObj, unkCE) == 0xCE);
STATIC_ASSERT(player_unkCF, OFFSET_OF(PlayerObj, unkCF) == 0xCF);
STATIC_ASSERT(player_unkD0, OFFSET_OF(PlayerObj, unkD0) == 0xD0);
STATIC_ASSERT(player_unkD1, OFFSET_OF(PlayerObj, unkD1) == 0xD1);
STATIC_ASSERT(player_unkD2, OFFSET_OF(PlayerObj, unkD2) == 0xD2);
STATIC_ASSERT(player_unkD3, OFFSET_OF(PlayerObj, unkD3) == 0xD3);
STATIC_ASSERT(player_unkD4, OFFSET_OF(PlayerObj, unkD4) == 0xD4);
STATIC_ASSERT(player_ride_state, OFFSET_OF(PlayerObj, ride_state) == 0xD5);
STATIC_ASSERT(player_unkD8, OFFSET_OF(PlayerObj, unkD8) == 0xD8);
STATIC_ASSERT(player_unkF0, OFFSET_OF(PlayerObj, unkF0) == 0xF0);
STATIC_ASSERT(player_unkF2, OFFSET_OF(PlayerObj, unkF2) == 0xF2);
STATIC_ASSERT(player_unkF3, OFFSET_OF(PlayerObj, unkF3) == 0xF3);
STATIC_ASSERT(player_unkF5, OFFSET_OF(PlayerObj, unkF5) == 0xF5);
STATIC_ASSERT(player_dark_hold_state, OFFSET_OF(PlayerObj, dark_hold_state) == 0xF7);
STATIC_ASSERT(player_unkF8, OFFSET_OF(PlayerObj, unkF8) == 0xF8);
STATIC_ASSERT(player_unkF9, OFFSET_OF(PlayerObj, unkF9) == 0xF9);
STATIC_ASSERT(player_armor, OFFSET_OF(PlayerObj, armor) == 0xFA);
STATIC_ASSERT(player_unkFB, OFFSET_OF(PlayerObj, unkFB) == 0xFB);
STATIC_ASSERT(player_parts, OFFSET_OF(PlayerObj, parts) == 0xFC);
STATIC_ASSERT(player_unk100, OFFSET_OF(PlayerObj, unk100) == 0x100);
STATIC_ASSERT(player_unk104, OFFSET_OF(PlayerObj, unk104) == 0x104);
STATIC_ASSERT(player_unk108, OFFSET_OF(PlayerObj, unk108) == 0x108);
STATIC_ASSERT(player_unk10C, OFFSET_OF(PlayerObj, unk10C) == 0x10C);
STATIC_ASSERT(player_unk110, OFFSET_OF(PlayerObj, unk110) == 0x110);
STATIC_ASSERT(player_unk114, OFFSET_OF(PlayerObj, unk114) == 0x114);
STATIC_ASSERT(player_dash_speed, OFFSET_OF(PlayerObj, dash_speed) == 0x118);
STATIC_ASSERT(player_unk11C, OFFSET_OF(PlayerObj, unk11C) == 0x11C);
STATIC_ASSERT(player_unk120, OFFSET_OF(PlayerObj, unk120) == 0x120);
STATIC_ASSERT(player_unk124, OFFSET_OF(PlayerObj, unk124) == 0x124);
STATIC_ASSERT(player_unk128, OFFSET_OF(PlayerObj, unk128) == 0x128);
STATIC_ASSERT(player_unk12C, OFFSET_OF(PlayerObj, unk12C) == 0x12C);
STATIC_ASSERT(player_unk130, OFFSET_OF(PlayerObj, unk130) == 0x130);
STATIC_ASSERT(player_unk134, OFFSET_OF(PlayerObj, unk134) == 0x134);
STATIC_ASSERT(player_unk138, OFFSET_OF(PlayerObj, unk138) == 0x138);
STATIC_ASSERT(player_unk13C, OFFSET_OF(PlayerObj, unk13C) == 0x13C);
STATIC_ASSERT(player_unk140, OFFSET_OF(PlayerObj, unk140) == 0x140);
STATIC_ASSERT(player_unk144, OFFSET_OF(PlayerObj, unk144) == 0x144);
STATIC_ASSERT(player_unk148, OFFSET_OF(PlayerObj, unk148) == 0x148);
STATIC_ASSERT(player_unk14B, OFFSET_OF(PlayerObj, unk14B) == 0x14B);
STATIC_ASSERT(player_unk150, OFFSET_OF(PlayerObj, unk150) == 0x150);
STATIC_ASSERT(player_unk156, OFFSET_OF(PlayerObj, unk156) == 0x156);
STATIC_ASSERT(player_size, sizeof(PlayerObj) == 0x158);
extern void* D_800712E0[];
extern u8 D_8007C364[];
extern u8 D_8007C36C[];
extern VisualObj D_80096D28[];
extern s8 D_800D1D0D;
extern void (*D_800712B4[])(s8*);
extern void (*D_8007BD38[])(u8*);
extern void (*D_8007BD28[])(u8*);
extern void (*D_8007C234[])(X4_Obj*);
extern void (*D_8007C340[])(X4_Obj*);
extern Class4Obj D_800A1140[];

#endif
