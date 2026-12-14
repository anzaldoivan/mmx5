/* types.h — the canonical type layer: widths and signedness from bytes, names
 * only with evidence (G62). Compiler: gcc 2.95.2-psx with -D__CHAR_UNSIGNED__,
 * so a signed byte must be spelled `signed char`. One definition per shape:
 * `make types-check` (tools/dedup/shapes.py) refuses dups and raw casts. */
#ifndef TYPES_H
#define TYPES_H

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 state;
    u8 pad2[0xA];
    s32 work;
    s32 buf;
    u8 pad14[0x5C];
    u8 flag;
    u8 pad71[0xF];
} Slot; /* 0x80 */

typedef struct {
    u8 d[0xC0];
} Blk;

typedef struct {
    u8 pad[0x110];
    Blk* blk;
} LowMem; /* fixed low-RAM block at address 0 */

typedef struct {
    u8 pad0[4];
    s8 busy;
    s8 arg;
} Ctl;

typedef struct {
    u8 pad0[6];
    u8 step;
    u8 pad7[0x75];
    s16 timer;
} Obj;

// background_objects: union of its views
typedef struct {
    u8 pad0[0xA];
    u16 unkA;
    u8 padC[2];
    u16 unkE;
    u8 pad10[0x26 - 0x10];
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    u8 pad2C[0x48 - 0x2C];
    u8 unk48;
    u8 pad49[0x57 - 0x49];
    u8 unk57;
    u8 pad58[6];
    s16 unk5E;
    u8 pad60[2];
    s16 unk62;
    u8 pad64[0x3C];
    u8 unkA0;
    u8 padA1[0x15];
    u16 unkB6;
    u8 padB8[0x3C];
    u8 unkF4;
} BackgroundObjectsData;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[7];
    s16 unkA;
    u8 padC[2];
    s16 unkE;
    u8 pad10[0x44];
    u8 unk54;
} UnkSpawn;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    s16 unk4;
    s16 unk6;
} UnkObj;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    s16 unk4;
} Ovl45State;

typedef struct {
    u8 pad0;
    u8 step;
} Actor50;

typedef struct {
    signed char a;
    signed char b;
    u8 c;
    u8 d;
} X5Data;

typedef struct {
    u8 pad0[0x83];
    u8 flags83;
    X5Data box;
    u16 cnt88;
} Scr4C;

typedef struct {
    s32 a;
    s32 b;
    u16 x;
    u16 y;
} X5Ent2;

typedef struct Ent {
    u8 pad0[6];
    u8 state;
    u8 pad7[3];
    s16 y;
    u8 padC[9];
    u8 flag15;
} Ent;

typedef struct Ob5 {
    u8 pad0[6];
    u8 b6;
    u8 pad7[0x45 - 7];
    s8 b45;
} Ob5;

typedef struct Ovl28_Ctx {
    u8 pad0[0x80];
    signed char unk80;
} Ovl28_Ctx;

// D_800F43AC_ovl02 entries
typedef struct {
    u8 pad0[8];
    u16 unk8;
    u8 padA[2];
} EffectsEnt; /* 0xC */

typedef struct Ovl28Obj2 {
    /* 0x00 */ u8 pad0[6];
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 pad7[3];
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[2];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad10[5];
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 pad16[0xA];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
} Ovl28Obj2;

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
} TrailFollowUpdateSrc;

typedef struct {
    u8 pad0[0x9A];
    signed char unk9A;
} X5Arg;

typedef struct ScratchpadObj {
    /* 0x00 */ u8 pad0[5];
    /* 0x05 */ u8 unk5;
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 pad7[0x3F];
    /* 0x46 */ s8 unk46;
    /* 0x47 */ u8 pad47[0x35];
    /* 0x7C */ s16 unk7C;
    /* 0x7E */ u8 pad7E[8];
    /* 0x86 */ u8 unk86;
    /* 0x87 */ u8 unk87;
} ScratchpadObj;

typedef struct ScratchpadScr7 {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s8 unk80;
    /* 0x81 */ u8 pad81[4];
    /* 0x85 */ s8 unk85;
} ScratchpadScr7;

typedef struct Ovl25State {
    u8 pad0[2];
    u8 unk2;
    u8 pad3;
    s16 unk4;
} Ovl25State;

/* 0x200-byte block copied from the scratchpad buffer */
typedef struct {
    u8 d[0x200];
} ScratchpadBlk;

typedef struct ScratchpadPl {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[2];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad10[0x87 - 0x10];
    /* 0x87 */ u8 unk87;
    /* 0x88 */ u8 pad88[2];
    /* 0x8A */ s16 unk8A;
} ScratchpadPl;

typedef struct ScratchpadScr6 {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ ScratchpadPl* unk80;
    /* 0x84 */ u8 pad84[0x90 - 0x84];
    /* 0x90 */ u8 unk90;
} ScratchpadScr6;

/* 0x7 read as signed (lb) and as unsigned (lbu) */
typedef union {
    signed char s;
    u8 u;
} X5Byte;

typedef struct {
    u8 pad0[4];
    signed char unk4;
    u8 pad5[2];
    X5Byte unk7;
} X5Sel;

typedef struct {
    u8 pad0[4];
    u16 unk4;
} X5Pad;

typedef struct Ent2 {
    /* 0x00 */ u8 pad0[2];
    /* 0x02 */ s8 unk2;
} Ent2;

typedef struct BackgroundObjectsRow {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u8 padC[0x54 - 0xC];
} BackgroundObjectsRow; /* 0x54 */

typedef struct Ovl04_EntParent {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u8 padC[2];
    /* 0x0E */ u16 unkE;
} Ovl04_EntParent;

typedef struct ScratchpadScr3 {
    /* 0x00 */ u8 pad0[0x82];
    /* 0x82 */ s16 unk82;
    /* 0x84 */ u8 unk84;
} ScratchpadScr3;

typedef struct PlaythroughStateGm {
    /* 0x00 */ u8 pad0[0x47];
    /* 0x47 */ u8 lim[0x2F];
    /* 0x76 */ u8 cnt[8];
    /* 0x7E */ u16 flags;
} PlaythroughStateGm;

/* lift: struct/union definitions lifted from src/ by tools/readability/lift.py */

typedef struct {
    /* 0x00 */ u8 pad0[2];
    /* 0x02 */ s8 unk2;
    /* 0x03 */ u8 pad3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ s8 unk6;
    /* 0x07 */ u8 pad7[0xD];
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 pad17[0x19];
    /* 0x30 */ void* unk30;
    /* 0x34 */ u8 pad34[0x1C];
    /* 0x50 */ void* unk50;
    /* 0x54 */ void* unk54;
    /* 0x58 */ void* unk58;
    /* 0x5C */ u8 unk5C;
    /* 0x5D */ u8 pad5D[3];
    /* 0x60 */ s8 unk60;
    /* 0x61 */ u8 unk61;
    /* 0x62 */ u8 pad62[6];
    /* 0x68 */ void* unk68;
} ObjEEBEC;

typedef struct Scr80 {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s16 unk80;
    /* 0x82 */ s16 unk82;
    /* 0x84 */ u8 pad84[2];
    /* 0x86 */ s8 unk86;
} Scr80;

typedef struct Scr85 {
    /* 0x00 */ u8 pad0[0x85];
    /* 0x85 */ s8 unk85;
    /* 0x86 */ s8 unk86;
} Scr85;

/* scratchpad 0x1F80004C pointee */
typedef struct Scr84 {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ u8 unk84;
    /* 0x85 */ u8 unk85;
    /* 0x86 */ u8 unk86;
} Scr84;

typedef struct {
    /* 0x00 */ u16 lo;
    /* 0x02 */ u16 hi;
} X5Half2;

typedef union {
    s32 w;
    X5Half2 h;
} X5Fix2;

typedef struct Ovl12Obj {
    u8 pad0[5];
    u8 unk5;
    u8 unk6;
    u8 pad7[0x85 - 7];
    u8 unk85;
    u8 unk86;
    u8 unk87;
} Ovl12Obj;

typedef struct ScratchpadScr2 {
    /* 0x00 */ u8 pad0[0x81];
    /* 0x81 */ u8 unk81;
    /* 0x82 */ u8 pad82[7];
    /* 0x89 */ u8 unk89;
    /* 0x8A */ u8 unk8A;
    /* 0x8B */ u8 unk8B;
    /* 0x8C */ u8 pad8C[2];
    /* 0x8E */ u16 unk8E;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
} ScratchpadScr2;

typedef struct {
    u8 b[8];
} X5Data2;

typedef struct {
    u8 pad0[0x81];
    signed char unk81;
    u8 pad82[0x89 - 0x82];
    u8 unk89;
} Ovl28Scr;

typedef struct {
    u8 pad0[0x82];
    u8 flags82;
    u8 pad83;
    X5Data box;
} Scr82;

typedef struct ScratchpadScr {
    /* 0x00 */ u8 pad0[0x85];
    /* 0x85 */ signed char unk85;
    /* 0x86 */ u8 unk86;
    /* 0x87 */ u8 unk87;
    /* 0x88 */ u8 unk88;
} ScratchpadScr;

// scratchpad context, signed count at 0x82
typedef struct Ovl28Scr3 {
    /* 0x00 */ u8 pad0[0x82];
    /* 0x82 */ signed char unk82;
} Ovl28Scr3;

typedef struct {
    signed char x;
    signed char y;
} X5Off;

typedef struct Main14Scr {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s16 unk80;
    /* 0x82 */ u8 pad82[2];
    /* 0x84 */ u8 unk84;
} Main14Scr;

typedef struct Ovl29Obj {
    u8 pad0[5];
    u8 unk5;
    u8 unk6;
    u8 pad7[0x8D - 7];
    u8 unk8D;
    u8 unk8E;
    u8 unk8F;
} Ovl29Obj;

typedef struct {
    u16 h;
    u8 pad2;
    u8 x3;
    s32 v;
} Class5Ent;

/* background_objects view: the word at 0xB0; its high half is also stored as the s16 at 0xB2 */
typedef struct {
    u8 pad0[0xB0];
    s32 unkB0;
} BackgroundObjectsData10;

/* background_objects view: the word at 0x8; its high half is also stored as the s16 at 0xA */
typedef struct {
    u8 pad0[0x8];
    s32 unk8;
} BackgroundObjectsData2;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Ovl50Pos;

typedef struct {
    /* 0x00 */ u8 pad0[2];
    /* 0x02 */ s8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ u8 pad6[2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 pad10[5];
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 pad16[2];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 pad20[0x18];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ u8 pad40[7];
    /* 0x47 */ u8 unk47;
    /* 0x48 */ u8 pad48[8];
    /* 0x50 */ void* unk50;
    /* 0x54 */ s16 unk54;
    /* 0x56 */ s16 unk56;
    /* 0x58 */ s16 unk58;
    /* 0x5A */ u8 pad5A[0x40];
    /* 0x9A */ s8 unk9A;
} X5Obj;

// halves of the s32 at 0x88
typedef struct X5Half {
    u16 lo;
    s16 hi;
} X5Half;

// 0x88 read as s32 (lw) and its high half as s16 (lh 0x8A)
typedef union X5Fix {
    s32 w;
    X5Half h;
} X5Fix;

typedef struct MainsScr3 {
    /* 0x00 */ u8 pad0[0x86];
    /* 0x86 */ u8 unk86;
    /* 0x87 */ u8 unk87;
    /* 0x88 */ X5Fix unk88;
    /* 0x8C */ s32 unk8C;
} MainsScr3;

typedef struct SentryDroneBurstRepeatCtx {
    u8 pad0[0x80];
    signed char unk80;
    u8 pad81;
    signed char unk82;
} SentryDroneBurstRepeatCtx;

typedef struct Ovl28Scr2 {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s8 unk80;
    /* 0x81 */ u8 pad81[2];
    /* 0x83 */ s8 unk83;
} Ovl28Scr2;

typedef struct {
    /* 0x00 */ Ovl28Obj2 b;
    /* 0x30 */ u8 pad30[0x7C - 0x30];
    /* 0x7C */ s16 unk7C;
    /* 0x7E */ s16 unk7E;
} Ovl28Obj;

typedef struct {
    u8 pad0[0x60];
    s32 unk60;
} BackgroundObjectsData5;

// spawned child copies the parent's state, keeps the parent at 0x50
typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 pad3[5];
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad10[4];
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 pad16[0x1A];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[8];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s16 unk40;
    /* 0x42 */ u16 unk42;
    /* 0x44 */ u8 pad44[0xC];
    /* 0x50 */ void* unk50; /* the parent */
} ObjFAFFC;

typedef struct {
    u8 pad0[0x8C];
    signed char unk8C;
} TrailFollowUpdateArg;

typedef struct {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[2];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad10[6];
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u8 pad18[2];
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ u8 pad1C[0x24];
    /* 0x40 */ u16 unk40;
} TitleData;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 pad7;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 pad10[5];
    u8 unk15;
    u8 pad16[0xA];
    s32 unk20;
    s32 unk24;
    u8 pad28[0x34];
    u8 unk5C;
} X5Obj2;

/* Adapted from sozud/mmx4 @29b62af, AGPL-3.0, THIRD_PARTY.md */
typedef struct {
    u32 tag; /* addr : 24, len : 8 */
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
} X4_P_TAG;

struct X4_GameInfo {
    u8 pad0[0x1];
    s8 mode;
    u8 pad2[0xE];
};

struct X4_QuadVertex {
    X5Fix2 x;
    X5Fix2 y;
};

struct X4_QuadObj {
    u8 pad0[0x2];
    s8 unk2;
    u8 pad3;
    s8 state;
    u8 pad5[0xF];
    struct X4_QuadVertex vertices[4];
    u8 pad34[0x9];
    u8 timer; /* 0x3D */
};

struct X4_QuadMotionData {
    u8 pad0[0x8];
    s8 speed[4];
};

typedef struct {
    u8 pad0[0x6];
    u8 unk6;
    u8 pad7[0x3];
    s16 unkA;
    u8 padC[0x2];
    s16 unkE;
    u8 pad10[0x10];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x4C];
    s16 unk7C;
} Ent7C;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2[2];
    s16 unk4;
    u16 unk6;
} X5Data3;

typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 pad2[6];
    /* 0x08 */ s16 unk8;
    /* 0x0A */ u8 padA[0x15];
    /* 0x1F */ u8 unk1F;
    /* 0x20 */ u8 pad20[4];
    /* 0x24 */ u8 unk24;
} MainData;

typedef struct {
    u8 pad0[2];
    s8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 pad6[2];
    s32 unk8;
    s32 unkC;
    u8 pad10[0x44];
    s16 unk54;
    s16 unk56;
    s16 unk58;
    u8 pad5A[0x32];
    s8 unk8C;
} MainData2;

typedef struct {
    u8 pad0[0x45];
    u8 unk45;
    u8 pad46;
    s8 unk47[1];
} PlaythroughStateData;

typedef struct {
    u8 pad0[0x93];
    s8 unk93;
    s8 unk94;
    u8 pad95[0x13];
    s16 unkA8[0x50];
    s16 unk148;
} HudObj;

/* background_objects view: the word at 0x60 and the flag byte at 0xA0 */
typedef struct {
    u8 pad0[0x60];
    s32 unk60;
    u8 pad64[0xA0 - 0x64];
    u8 unkA0;
} BackgroundObjectsData6;

typedef struct {
    u8 pad0[2];
    s8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 pad6[2];
    s32 unk8;
    s32 unkC;
    u8 pad10[0x44];
    s16 unk54;
    s16 unk56;
    s16 unk58;
    u8 pad5A[0x40];
    s8 unk9A;
} VisualsObj;

typedef struct {
    s32 x;
    s32 y;
} RockBinTocPair;

typedef struct Sub50 {
    u8 pad0[0x4];
    s8 unk4;
    u8 pad5[0x96 - 0x5];
    u16 unk96;
} Sub50;

typedef struct Ent50 {
    u8 pad0[0x3];
    u8 unk3;
    u8 pad4;
    s8 unk5;
    u8 pad6[0x8 - 0x6];
    s32 unk8;
    s32 unkC;
    u8 pad10[0x18 - 0x10];
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x50 - 0x20];
    Sub50* unk50;
} Ent50;

typedef struct {
    u8 pad0[3];
    u8 unk3;
    u8 pad4[4];
    s32 unk8;
    s32 unkC;
    u8 pad10[0x36 - 0x10];
    u8 unk36;
    u8 pad37[0x4C - 0x37];
    u8 unk4C;
    u8 pad4D[0x57 - 0x4D];
    u8 unk57;
    u8 pad58[0xAB - 0x58];
    u8 unkAB;
    u8 padAC[4];
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0xF4 - 0xB8];
    u8 unkF4;
} BackgroundObjectsData8;

typedef struct Ovl39_EntParent {
    u8 pad0[0x7];
    s8 unk7;
    u8 pad8[0x89 - 0x8];
    u8 unk89;
} Ovl39_EntParent;

typedef struct Ent85 {
    u8 pad0[0x2];
    signed char unk2;
    u8 pad3[0x2];
    u8 unk5;
    u8 unk6;
    u8 pad7[0x4D];
    void* unk54;
} Ent85;

typedef struct Scr {
    u8 pad0[0x86];
    u8 unk86;
    u8 pad87[0xA];
    u8 unk91;
} Scr;

typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x54 - 0xC];
} BackgroundObjectsEnt;

typedef struct {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u8 padC[2];
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u8 pad10[5];
    /* 0x15 */ u8 unk15;
} MainsSrc;

typedef struct {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ MainsSrc* unk80;
    /* 0x84 */ u8 pad84[0xC];
    /* 0x90 */ u8 unk90;
} MainsScr;

typedef struct {
    u8 b[12];
} X5Tbl;

typedef struct Sub7C {
    u8 pad0[0x8B];
    u8 unk8B;
} Sub7C;

typedef struct ParentFEFEC {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ signed char unk4;
    /* 0x05 */ u8 pad5[5];
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u8 padC[2];
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u8 pad10[5];
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 pad16[0x7C];
    /* 0x92 */ u8 unk92;
} ParentFEFEC;

typedef struct EntFEFEC {
    /* 0x00 */ u8 pad0[3];
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 pad5[5];
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u8 padC[2];
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u8 pad10[5];
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 pad16[0x3A];
    /* 0x50 */ ParentFEFEC* parent;
} EntFEFEC;

typedef struct {
    /* 0x00 */ u8 pad0[2];
    /* 0x02 */ s8 unk2;
    /* 0x03 */ u8 pad3;
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 pad5[0x14 - 0x05];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 pad34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 pad3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
} Ovl16Obj;

typedef struct {
    u8 pad0[0x93];
    u8 unk93;
    u16 unk94;
} Ovl00_Ctx;

typedef struct Fc26cObj {
    u8 pad0[0x6];
    s8 unk6;
    u8 pad7[0xA - 0x7];
    u16 unkA;
    u8 padC[0xE - 0xC];
    u16 unkE;
    u8 pad10[0x15 - 0x10];
    u8 unk15;
    u8 pad16[0x42 - 0x16];
    u16 unk42;
    u8 pad44[0x50 - 0x44];
    void* unk50; // parent Fc26cObj (shapes.py has no self-referential struct)
} Fc26cObj;

typedef struct Ovl07Sub {
    /* 0x00 */ u8 pad0[5];
    /* 0x05 */ u8 unk5;
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 pad7[0xE];
    /* 0x15 */ u8 unk15;
} Ovl07Sub;

/* 0x7C is a frame counter whose low byte is reread as a blink mask. */
typedef union Class5Ctr {
    u32 w;
    u8 b;
} Class5Ctr;

typedef struct Actor7CLink {
    /* 0x00 */ s32 pad0;
    /* 0x04 */ signed char state;
} Actor7CLink;

typedef struct Actor7C {
    /* 0x00 */ s32 pad0;
    /* 0x04 */ signed char state;
    /* 0x05 */ u8 pad5[3];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 pad10[2];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 pad20[23];
    /* 0x7C */ Actor7CLink* unk7C;
} Actor7C;

typedef struct X5Obj3 {
    /* 0x00 */ u8 pad0[5];
    /* 0x05 */ signed char state;
    /* 0x06 */ u8 pad6[0xE];
    /* 0x14 */ u16 timer;
} X5Obj3;

typedef struct {
    /* 0x00 */ u8 pad0[2];
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 pad3[5];
    /* 0x08 */ s16 unk8;
    /* 0x0A */ u8 padA[0x15];
    /* 0x1F */ u8 unk1F;
    /* 0x20 */ u8 pad20[4];
    /* 0x24 */ u8 unk24;
} Ovl24Obj;

typedef struct {
    u8 pad0[0xAB];
    u8 unkAB;
    u8 padAC[0xB2 - 0xAC];
    s16 unkB2;
    u8 padB4[2];
    s16 unkB6;
    u8 padB8[0xF4 - 0xB8];
    u8 unkF4;
} BackgroundObjectsData9;

typedef struct {
    u8 pad0[0x2];
    s8 unk2;
    u8 pad3[0x68 - 0x3];
    s32* unk68;
    u8 pad6C[0xD5 - 0x6C];
    s8 unkD5;
    u8 padD6[0xF8 - 0xD6];
    u8 unkF8;
} X5Obj4;

typedef struct {
    s32 w[0x6F];
} PlaythroughStateBlk;

typedef struct {
    void* fn[7];
} FnTbl7;

typedef struct {
    u8 pad[0x1B8];
    s8 f1B8[1];
} PlaythroughStateData2;

typedef struct {
    u8 pad[0x60];
    s16 f60[8];
} TaskObj;

typedef struct {
    u8 pad0[0xC];
    s8 unkC;
    u8 padD[2];
    s8 unkF;
    u8 pad10[0x10];
    void* unk20;
    s8 unk24;
    s8 unk25;
    u8 pad26[0xA2 - 0x26];
    s8 unkA2;
} PlaythroughStateGlb;

typedef struct {
    u8 pad0[0x24];
    s16 unk24;
    s16 unk26;
    u8 pad28[0x57 - 0x28];
    s8 unk57;
    u8 pad58[0xAB - 0x58];
    s8 unkAB;
} BackgroundObjectsBg;

/* 4-byte unaligned record */
typedef struct {
    u8 d[4];
} Blk4;

typedef struct {
    s8 f0;
    u8 f1[1];
} ShotsTbl;

typedef struct {
    u16 v[3];
} Main39Tbl3;

typedef struct {
    u8 pad[0xC6];
    s8 c6[4];
    s8 ca;
} PlaythroughStateData5;

typedef struct {
    u8 b;
} QByte;

/* 0x80-byte block copied from the scratchpad buffer */
typedef struct {
    u8 d[0x80];
} Blk80;

/* 0x20-byte block copied from the scratchpad buffer */
typedef struct {
    u8 d[0x20];
} Blk20;

typedef struct {
    s32 w[86];
} Ovl24_Blk;

typedef struct {
    u8 pad0[0x26];
    u16 a26[16];
    u8 pad46[5];
    u8 u4B[7];
    u8 u52[6];
    u8 pad58[8];
    s32 a60[32];
    u8 padE0[8];
    u8 uE8[4];
    u8 uEC[4];
    u8 padF0[2];
    u8 uF2[32];
    u8 u112[32];
    u8 u132[32];
    u8 u152[2];
    s16 sum;
} Ovl24Rec;

// libcd StHEADER: StGetNext(u_long** addr, u_long** header) returns it (psyq-sig, config/names.tsv)
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} StHEADER; /* 0x20 */

typedef struct FileRec {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 pad2[2];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u16 unk8;
    /* 0x0A */ u8 padA[2];
} FileRec;

typedef struct {
    u8 b[3][16];
} Effect07Tbl;

typedef struct {
    u8 b[3][3];
} Ovl28Tbl;

typedef struct {
    u8 pad[0x5C];
    s8 f5C;
} V5C;

typedef struct {
    u8 pad[4];
    u16 f4[1];
} Ovl07_Data;

typedef struct {
    u8 pad[0x88];
    s32 f88[1];
} PlaythroughStateData6;

typedef struct {
    u8 b[18];
} Str18;

typedef struct {
    Str18 s;
    u8 pad[2];
} Name20;

typedef struct {
    u8 pad[0x114];
    s32 w[1];
} Ovl24Obj2;

typedef struct Ovl24Rgb {
    s8 c[3];
} Ovl24Rgb;

typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 pad3[0x34 - 0x3];
    /* 0x34 */ s16 unk34;
    /* 0x36 */ u8 unk36;
    /* 0x37 */ u8 pad37;
    /* 0x38 */ s32 unk38;
} X5Spawn;

typedef struct {
    u8 pad0[0x5E];
    s16 unk5E;
    u8 pad60[2];
    s16 unk62;
} BackgroundObjectsData4;

typedef struct {
    u8 b[10];
} Class4_30_Buf;

typedef struct {
    u8 pad0[0x26];
    s8 f26[16];
} PlaythroughStateData4;

typedef struct {
    s16 a[3][5];
} Main3BTbl;

typedef struct {
    s16 v[25];
} Main39Tbl;

typedef struct {
    u8 pad0[0xAA];
    u8 unkAA[1];
} PlaythroughStateData3;

/* 0x100-byte block copied from the scratchpad buffer */
typedef struct {
    u8 d[0x100];
} Ovl20_Blk;

typedef struct {
    u8 pad[0xC2];
    s8 c2[4];
    s8 c6[4];
    u8 ca;
    u8 cb;
} Class4_2CView;

typedef struct {
    u8 pad0[0x44];
    u8 f44;
    u8 f45;
    u8 pad46;
    u8 f47;
    u8 f48;
    u8 pad49;
    u8 f4A;
    u8 f4B;
    u8 f4C;
    u8 a4D[6];
    u8 f53;
    u8 f54;
    u8 pad55[0x21];
    u8 f76;
    u8 f77;
    u8 f78;
    u8 f79;
    u8 pad7A[4];
    u16 f7E;
    u32 f80;
    u32 f84;
    u32 a88[6];
    u8 fA0;
    u8 fA1;
    u8 padA2;
    u8 aA3[6];
    u8 fA9;
    u8 fAA;
    u8 fAB;
    u32 fAC;
    u8 padB0[0x12];
    u8 aC2[4];
    u8 aC6[4];
    u8 fCA;
    u8 fCB;
    u8 padCC;
    u8 aCD[32];
    u8 aED[32];
    u8 pad10D[2];
    u8 f10F;
    u8 f110;
    u8 pad111[3];
    u32 a114[32];
    u8 a194[32];
    u32 f1B4;
    s8 f1B8;
    s8 f1B9;
    u8 f1BA;
    u8 pad1BB;
} PlaythroughStateData7;

typedef struct {
    u8 pad0;
    u8 stage_select_status;
    u8 f2;
    u8 pad3;
    u32 parts_owned;
    u32 a8[6];
    u32 heart_tanks_owned;
    u16 sub_tanks_owned;
    u16 a26[16];
    u8 f46;
    u8 f47;
    u8 f48;
    u8 f49;
    u8 beaten_stages;
    u8 a4B[6];
    u8 f51;
    u8 a52[6];
    u8 f58;
    u8 armor_parts_owned;
    u8 f5A;
    u8 hunter_rank_x;
    u8 hunter_rank_zero;
    u8 f5D;
    u8 f5E;
    u8 f5F;
    u32 a60[32];
    u32 time_left;
    u32 fE4;
    u8 aE8[4];
    u8 aEC[4];
    u8 fF0;
    u8 launch_mode;
    u8 aF2[32];
    u8 a112[32];
    u8 a132[32];
    u8 f152;
    u8 f153;
} X5Data4;

/* local views; fields by offset from this function's accesses only */
typedef struct {
    u8 pad0[0x80];
    Ent2* sub; /* 0x80 */
    u8 f84;
    u8 f85;
    u8 pad86;
    u8 f87;
    s32 f88;
    u8 pad8C[4];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    s16 f96;
} X5Scr;

typedef struct {
    u8 pad0;
    s8 f1;
    s8 f2;
    u8 pad3;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 pad7;
    s32 f8;
    s32 fC;
    u8 pad10[4];
    u8 f14;
    u8 f15;
    u8 f16;
    u8 pad17;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    void* f30;
    u8 pad34[0xE];
    s16 f42;
    u8 pad44[0xC];
    void* f50;
    void* f54;
    void* f58;
    u8 f5C;
    u8 pad5D[3];
    u8 f60;
    u8 f61;
    u8 pad62[5];
    u8 f67;
    void* f68;
    u8 pad6C[4];
    u8 f70;
} X5Ent;

typedef struct {
    u8 pad0[0x2A];
    s8 idx;
    u8 pad2B[0x88 - 0x2B];
    s32 mask[1];
} Class4_28_Data;

/* background_objects view: the flags at 0x3/0x57/0xA0/0xAB and the words at 0x5C/0x60 */
typedef struct {
    u8 pad0[3];
    u8 unk3;
    u8 pad4[0x57 - 0x4];
    u8 unk57;
    u8 pad58[0x5C - 0x58];
    s32 unk5C;
    s32 unk60;
    u8 pad64[0xA0 - 0x64];
    u8 unkA0;
    u8 padA1[0xAB - 0xA1];
    u8 unkAB;
} BackgroundObjectsData3;

typedef struct {
    s16 v[11];
} S16x11;

typedef struct {
    s32 v[3];
} S32x3;

typedef struct {
    u8 pad[0x16];
    u8 f16[1];
} GraphicsData;

/* Primitive tag word: addr : 24 (low), len : 8 (byte 3). */
typedef union {
    u32 word;
    u8 b[4];
} FadeTaskPrimTag;

/* 16-byte rectangle primitive (len 3, code 0x62). */
typedef struct {
    /* 0x0 */ FadeTaskPrimTag tag;
    /* 0x4 */ u8 r0;
    /* 0x5 */ u8 g0;
    /* 0x6 */ u8 b0;
    /* 0x7 */ u8 code;
    /* 0x8 */ s16 x0;
    /* 0xA */ s16 y0;
    /* 0xC */ s16 w;
    /* 0xE */ s16 h;
} FadeTaskTile;

/* 8-byte mode primitive (len 1, one command word). */
typedef struct {
    /* 0x0 */ FadeTaskPrimTag tag;
    /* 0x4 */ u32 code;
} FadeTaskMode;

/* View of *D_8009E794: the ordering-table slot word at 0x78. */
typedef struct {
    /* 0x00 */ u8 pad0[0x78];
    /* 0x78 */ FadeTaskPrimTag ot78;
} FadeTaskDraw;

/* 0x60 slot of D_800D1F40 as func_8001B984 fills it; fields by offset from this function's accesses only */
typedef struct {
    s8 active;      // +0x00
    s8 unk1;        // +0x01 compared with 0x2A
    s8 unk2;        // +0x02
    u8 pad3[7];     // +0x03
    s16 unkA;       // +0x0A
    u8 padC[2];     // +0x0C
    s16 unkE;       // +0x0E
    u8 pad10[0x37]; // +0x10
    s8 unk47;       // +0x47
    u8 pad48[0xC];  // +0x48
    u8 unk54;       // +0x54
    u8 unk55;       // +0x55
    u8 unk56;       // +0x56
    u8 pad57[9];    // +0x57
} X5ViewObj;

/* D_800E81D8 block: +0xC holds the D_800E81E4 pointer */
typedef struct {
    u8 pad0[0xC];
    X5Data4* unkC; // +0x0C
} X5ViewBlk;

/* row of the D_80070DFC spawn table */
typedef struct {
    s32 mask;
    u8 type;
    u8 z;
    u8 pad6[2];
} X5ViewRow8;

/* D_800E8380: s16 count, s16 flag, then 4-byte entries */
typedef struct {
    s16 unk0;
    s16 unk2;
    u8 unk4[1][4];
} TitleData2;

/* the halves of a u16 code, read as the code and as its low byte */
typedef union {
    u16 h;
    u8 b;
} TitleCode;

/* a halfword read whole and as its low byte */
typedef union {
    s16 h;
    u8 b;
} TitleHalf;

/* the argument object (func_80023CC0 drives it) */
typedef struct {
    /* 0x00 */ u16* unk0;
    /* 0x04 */ TitleCode unk4;
    /* 0x06 */ TitleHalf unk6;
    /* 0x08 */ TitleHalf unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ u8 unkF;
} TitleArg;

/* POLY_FT4 layout; the SPRT_16 path writes its first 0x10 bytes */
typedef struct {
    /* 0x00 */ FadeTaskPrimTag tag;
    /* 0x04 */ u8 r0;
    /* 0x05 */ u8 g0;
    /* 0x06 */ u8 b0;
    /* 0x07 */ u8 code;
    /* 0x08 */ s16 x0;
    /* 0x0A */ s16 y0;
    /* 0x0C */ u8 u0;
    /* 0x0D */ u8 v0;
    /* 0x0E */ u16 clut;
    /* 0x10 */ s16 x1;
    /* 0x12 */ s16 y1;
    /* 0x14 */ u8 u1;
    /* 0x15 */ u8 v1;
    /* 0x16 */ u16 tpage;
    /* 0x18 */ s16 x2;
    /* 0x1A */ s16 y2;
    /* 0x1C */ u8 u2;
    /* 0x1D */ u8 v2;
    /* 0x1E */ u16 pad1E;
    /* 0x20 */ s16 x3;
    /* 0x22 */ s16 y3;
    /* 0x24 */ u8 u3;
    /* 0x25 */ u8 v3;
    /* 0x26 */ u16 pad26;
} TitlePoly;

typedef struct {
    u8 attr;
    u8 tile;
    s8 x;
    s8 y;
} TitlePiece;

/* one 4-byte record of the frame table: a frame header (count, first piece) or one 16x16 piece */
typedef union {
    X5Half2 h;
    TitlePiece p;
} TitleFrame;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[7];
    s16 unkA;
    u8 padC[2];
    s16 unkE;
    u8 pad10[0x37];
    s8 unk47;
    u8 pad48[0xC];
    u8 unk54;
    u8 unk55;
    u8 unk56;
} HudObjOvl24;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    u32 unk4;
    u8 pad8[0x18];
    u32 unk20;
    u16 unk24;
    u8 pad26[0x24];
    u8 unk4A;
    u8 pad4B[0xE];
    u8 unk59;
    u8 pad5A;
    u8 unk5B;
    u8 unk5C;
    u8 pad5D[0x83];
    s32 unkE0;
    u8 padE4[0xD];
    u8 unkF1;
} HudGame;

typedef struct {
    u8 pad0[0xC];
    HudGame* unkC;
} HudCtx;

typedef struct {
    s8 unk0;
    s8 unk1;
    u8 pad2[0x5E];
} HudSlot;

typedef struct {
    u32 mask;
    s8 a;
    s8 b;
    u8 pad6[2];
} Tbl8;

/* g_playthrough_state / D_8009A420 */
typedef struct X4_EngineObj {
    /* 0x00 */ u8 pad0[7];
    /* 0x07 */ s8 unk7;
    /* 0x08 */ u8 pad8[2];
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s8 stage;
    /* 0x0D */ s8 substage;
    /* 0x0E */ u8 padE[6];
    /* 0x14 */ s8 unk14;
    /* 0x15 */ u8 pad15[3];
    /* 0x18 */ s8 unk18;
    /* 0x19 */ u8 pad19[4];
    /* 0x1D */ s8 checkpoint;
} X4_EngineObj; /* 0x1E; was 0x1A before checkpoint */

/* g_playthrough_state +0x47: s8 table indexed by g_Player.character (func_80019130: base-first addu) */
typedef struct {
    u8 pad0[0x47];
    s8 unk47[1];
} PlaythroughState47;

/* g_playthrough_state (0x800D1C00): the 0x1BC game state block, read unsigned and signed; +0xC stage */
typedef union {
    u8 u[0x1BC];
    s8 s[0x1BC];
    X4_EngineObj e; // mmx4 engine_obj (refs/mmx4 include/common.h:496)
    PlaythroughState47 t47;
} PlaythroughState;

typedef struct {
    u8 f0;
    u8 pad1[0xB];
    u8 fC;
    u8 fD;
    u8 padE[0xF];
    u8 f1D;
    u8 pad1E;
    u8 f1F;
    u8 pad20[4];
    u8 f24;
    u8 pad25;
    u8 arr[16];
} Bf4Obj;

/* lift: end */

/* X4 object views shared by the X6 ports (adapted from mmx6 x4.h, AGPL-3.0, THIRD_PARTY.md); fields only where
 * a draft touches them. */
typedef struct {
    s16 lo;
    s16 hi;
} X4_S16Pair;

typedef struct {
    X4_S16Pair e[6];
} Main39Tbl4; /* 0x18: D_800EEB2C..D_800EEB44 */

/* after X4_S16Pair */
typedef struct {
    X4_S16Pair p[30];
} Main39Tbl2;

typedef union {
    s32 val;
    X4_S16Pair i;
    X5Half2 u;
    u8 bytes[4];
} X4_f32; /* 16.16 fixed */

/* after X4_f32 */
typedef struct {
    u8 pad0[0x5E];
    s16 unk5E;
    X4_f32 unk60;
    u8 pad64[0xA0 - 0x64];
    u8 unkA0;
} BackgroundObjectsData7;

/* the object header shared by player, main, weapon, visual and misc objects */
typedef struct X4_Obj {
    /* 0x00 */ s8 active;
    /* 0x01 */ s8 id;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 on_screen;
    /* 0x04 */ s8 state;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ s8 unk6;
    /* 0x07 */ s8 unk7;
    /* 0x08 */ X4_f32 x_pos;
    /* 0x0C */ X4_f32 y_pos;
    /* 0x10 */ void* backref;
    /* 0x14 */ s8 bg_offset;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 unk17;
    /* 0x18 */ X4_f32 unk18;
    /* 0x1C */ X4_f32 unk1C;
    /* 0x20 */ X4_f32 x_vel;
    /* 0x24 */ X4_f32 y_vel;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u32** animation_table;
    /* 0x34 */ u32* animation_cursor;
    /* 0x38 */ void* unk38;
    /* 0x3C */ void* unk3C;
    /* 0x40 */ u16 unk40;
    /* 0x42 */ u16 unk42;
    /* 0x44 */ u8 pad44[0xC];
    /* 0x50 */ void* unk50;
    /* 0x54 */ void* unk54;
    /* 0x58 */ void* unk58;
    /* 0x5C */ s8 hp;
    /* 0x5D */ u8 pad5D[3];
    /* 0x60 */ s8 unk60;
    /* 0x61 */ u8 pad61[3];
    /* 0x64 */ s8 unk64;
    /* 0x65 */ u8 pad65[3];
    /* 0x68 */ X5Data* unk68; /* x4.h X4_Unk_unk68 */
    /* 0x6C */ u8 pad6C[4];
    /* 0x70 */ u8 unk70;
    /* 0x71 */ s8 unk71;
    /* 0x72 */ u8 pad72[0xA];
    /* 0x7C */ s16 unk7C;
    /* 0x7E */ u8 pad7E[2];
    /* 0x80 */ u32 unk80;
    /* 0x84 */ u8 pad84[4];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s8 afterimage; /* player */
} X4_Obj;

#define STATIC_ASSERT(n, c) typedef char static_assert_##n[(c) ? 1 : -1]
#define OFFSET_OF(type, field) ((u32) & ((type*)0)->field)

/* background_objects[3] as background layers */
typedef struct X4_BackgroundObj {
    /* 0x00 */ u8 pad0[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ u8 pad4[4];
    /* 0x08 */ X4_f32 x_pos;
    /* 0x0C */ X4_f32 y_pos;
    /* 0x10 */ u8 pad10[4];
    /* 0x14 */ X4_f32 unk14;
    /* 0x18 */ X4_f32 unk18;
    /* 0x1C */ u8 pad1C[2];
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 camera_x_max_bound;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ s8 unk36;
    /* 0x37 */ s8 unk37;
    /* 0x38 */ u8 pad38[2];
    /* 0x3A */ s8 unk3A;
    /* 0x3B */ u8 pad3B;
    /* 0x3C */ s8 unk3C;
    /* 0x3D */ u8 pad3D;
    /* 0x3E */ s8 unk3E[2];
    /* 0x40 */ u16 unk40;
    /* 0x42 */ u16 unk42;
    /* 0x44 */ u8 pad44;
    /* 0x45 */ s8 unk45;
    /* 0x46 */ u8 pad46[4];
    /* 0x4A */ s8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ u8 pad4C[8];
} X4_BackgroundObj; /* 0x54 */

// 0xC-byte rect + pointer pair (X6 X4_RectPtrPair)
typedef struct {
    /* 0x00 */ Ovl50Pos rect;
    /* 0x08 */ void* ptr;
} RectPtrPair; /* 0x0C */

typedef struct MainsScr4 {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s16 unk84;
    /* 0x86 */ u8 unk86;
    /* 0x87 */ u8 unk87;
    /* 0x88 */ u8 unk88;
    /* 0x89 */ u8 unk89;
} MainsScr4;

// scratchpad slot holding the last spawned child
typedef struct ScratchpadScr4 {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ void* unk80;
} ScratchpadScr4;

// scratchpad slot 0x1F80004C view
typedef struct MainsScr2 {
    /* 0x00 */ u8 pad0[0x88];
    /* 0x88 */ s16 unk88;
} MainsScr2;

// memory-card path "buXY:" head, copied by value (X6/X4 X4_MemcardPath)
typedef struct MemcardPath {
    u8 path[6];
} MemcardPath;

// pointee of scratchpad view ScratchpadScr5.unk80
typedef struct ScratchpadSub {
    /* 0x00 */ u8 pad0[0x88];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ u8 pad8C[0x3];
    /* 0x8F */ u8 unk8F;
    /* 0x90 */ u8 pad90[0x2];
    /* 0x92 */ u8 unk92;
} ScratchpadSub;

// scratchpad slot 0x1F80004C view
typedef struct ScratchpadScr5 {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ ScratchpadSub* unk80;
    /* 0x84 */ u8 pad84[0x4];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ u8 pad8C;
    /* 0x8D */ u8 unk8D;
    /* 0x8E */ u8 pad8E;
    /* 0x8F */ u8 unk8F;
    /* 0x90 */ u8 unk90;
    /* 0x91 */ u8 unk91;
    /* 0x92 */ u8 unk92;
    /* 0x93 */ u8 unk93;
    /* 0x94 */ u8 unk94;
    /* 0x95 */ u8 pad95;
    /* 0x96 */ u8 unk96;
    /* 0x97 */ u8 unk97;
} ScratchpadScr5;

typedef struct {
    u8 pad0[0x2];
    s8 unk2;
    u8 pad3[0x1];
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 pad7[0x1];
    s32 unk8;
    s32 unkC;
    u8 pad10[0x4];
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 pad17[0x1];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x1C];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    u8 unk5C;
    u8 pad5D[0x3];
    u8 unk60;
    u8 unk61;
    u8 pad62[0x5];
    u8 unk67;
    s32 unk68;
    u8 pad6C[0x4];
    u8 unk70;
    u8 pad71[0x9];
    u8 unk7A;
    u8 pad7B[0x5];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
} ObjEFDDC;

typedef struct {
    u8 pad0;
    s8 y;
    u8 w;
    u8 h;
} Ovl18Hit;

#endif
