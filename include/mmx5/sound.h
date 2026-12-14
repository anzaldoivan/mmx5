#ifndef MMX5_SOUND_H
#define MMX5_SOUND_H

#include "types.h"

/* LIBSPU key-on/off and bit-mask modes (SpuSetKey, SpuSetReverbVoice, SpuSetNoiseVoice) */
#define SPU_OFF 0
#define SPU_ON 1
#define SPU_BIT 8

/* LIBSPU voice-attribute masks (SpuVoiceAttr.mask) */
#define SPU_VOICE_VOLL 0x00001
#define SPU_VOICE_VOLR 0x00002
#define SPU_VOICE_VOLMODEL 0x00004
#define SPU_VOICE_VOLMODER 0x00008
#define SPU_VOICE_PITCH 0x00010
#define SPU_VOICE_NOTE 0x00020
#define SPU_VOICE_SAMPLE_NOTE 0x00040
#define SPU_VOICE_WDSA 0x00080
#define SPU_VOICE_ADSR_AMODE 0x00100
#define SPU_VOICE_ADSR_SMODE 0x00200
#define SPU_VOICE_ADSR_RMODE 0x00400
#define SPU_VOICE_ADSR_AR 0x00800
#define SPU_VOICE_ADSR_DR 0x01000
#define SPU_VOICE_ADSR_SR 0x02000
#define SPU_VOICE_ADSR_RR 0x04000
#define SPU_VOICE_ADSR_SL 0x08000
#define SPU_VOICE_LSAX 0x10000
#define SPU_VOICE_ADSR_ADSR1 0x20000
#define SPU_VOICE_ADSR_ADSR2 0x40000

s32 play_sound();
void stop_sound(u8, u8);

/* LIBSPU common attributes, the SDK's layout with each volume pair as left/right fields (40 bytes) */
typedef struct {
    u32 mask;
    s16 mvol_left;
    s16 mvol_right;
    s16 mvolmode_left;
    s16 mvolmode_right;
    s16 mvolx_left;
    s16 mvolx_right;
    s16 cd_volume_left;
    s16 cd_volume_right;
    s32 cd_reverb;
    s32 cd_mix;
    s16 ext_volume_left;
    s16 ext_volume_right;
    s32 ext_reverb;
    s32 ext_mix;
} SpuCommonAttr;

/* LIBSPU voice attributes, the SDK's layout with each volume pair as left/right fields (0x40 bytes) */
typedef struct {
    /* 0x00 */ u32 voice;
    /* 0x04 */ u32 mask;
    /* 0x08 */ s16 volume_left;
    /* 0x0A */ s16 volume_right;
    /* 0x0C */ s16 volmode_left;
    /* 0x0E */ s16 volmode_right;
    /* 0x10 */ s16 volumex_left;
    /* 0x12 */ s16 volumex_right;
    /* 0x14 */ u16 pitch;
    /* 0x16 */ u16 note;
    /* 0x18 */ u16 sample_note;
    /* 0x1A */ s16 envx;
    /* 0x1C */ u32 addr;
    /* 0x20 */ u32 loop_addr;
    /* 0x24 */ s32 a_mode;
    /* 0x28 */ s32 s_mode;
    /* 0x2C */ s32 r_mode;
    /* 0x30 */ u16 ar;
    /* 0x32 */ u16 dr;
    /* 0x34 */ u16 sr;
    /* 0x36 */ u16 rr;
    /* 0x38 */ u16 sl;
    /* 0x3A */ u16 adsr1;
    /* 0x3C */ u16 adsr2;
} SpuVoiceAttr;

/* LIBSPU reverb register block, as passed to _spu_setReverbAttr (0x44 bytes) */
typedef struct {
    /* 0x00 */ s32 mask;
    /* 0x04 */ u16 param[32];
} SpuReverbRegs;

void SpuSetCommonAttr(SpuCommonAttr* attr);
void SpuSetVoiceAttr(SpuVoiceAttr* attr);
u32 _SpuGetAnyVoice(s32 lo, s32 hi);
u32 _SpuSetAnyVoice(s32 on_off, u32 voice_bit, s32 lo, s32 hi);

/* libsnd per-sequence state, D_800E96B8[seq][sep] (0xB0 bytes) */
typedef struct SeqStruct {
    /* 0x00 */ u8* unk0;
    /* 0x04 */ u8* unk4;
    /* 0x08 */ u8* unk8;
    /* 0x0C */ u8* unkC;
    /* 0x10 */ u8* unk10;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 status;
    /* 0x17 */ u8 channel;
    /* 0x18 */ u8 rpn1;
    /* 0x19 */ u8 rpn2;
    /* 0x1A */ u8 unk1A[4];
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 unk1F;
    /* 0x20 */ s8 unk20;
    /* 0x21 */ s8 unk21;
    /* 0x22 */ s8 unk22;
    /* 0x23 */ s8 unk23;
    /* 0x24 */ u8 unk24[2];
    /* 0x26 */ s8 vabId;
    /* 0x27 */ u8 panpot[16];
    /* 0x37 */ u8 programs[16];
    /* 0x47 */ u8 unk47;
    /* 0x48 */ s16 unk48;
    /* 0x4A */ s16 unk4A;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s16 unk50;
    /* 0x52 */ s16 unk52;
    /* 0x54 */ s16 unk54;
    /* 0x56 */ u16 unk56;
    /* 0x58 */ u16 voll;
    /* 0x5A */ u16 volr;
    /* 0x5C */ u16 unk5C;
    /* 0x5E */ u16 unk5E;
    /* 0x60 */ s16 vol[16];
    /* 0x80 */ s16 unk80;
    /* 0x82 */ u8 unk82[2];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 delta;
    /* 0x94 */ u32 unk94;
    /* 0x98 */ s32 flags;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ u32 unkAC;
} SeqStruct;

/* libsnd per-voice state, D_800E9F50[voice] (0x38 bytes) */
typedef struct VmVoice {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u16 envx;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ u8 unkA;
    /* 0x0B */ u8 unkB;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 note;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 prog;
    /* 0x16 */ s16 tone;
    /* 0x18 */ s16 vabId;
    /* 0x1A */ s16 prior;
    /* 0x1C */ u8 unk1C;
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ s16 autoVol;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 startVol;
    /* 0x28 */ s16 endVol;
    /* 0x2A */ s16 autoPan;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 startPan;
    /* 0x34 */ s16 endPan;
    /* 0x36 */ s16 unk36;
} VmVoice;

/* libsnd sequence-volume request latched by _SsVmGetSeqVol, D_800EA794 (2 bytes) */
typedef struct SvmSeqVol {
    /* 0x00 */ s16 seq_sep_no;
} SvmSeqVol;

/* libsnd VAB bank header, the VAB file's first 0x20 bytes */
typedef struct VabHdr {
    /* 0x00 */ s32 form;
    /* 0x04 */ s32 ver;
    /* 0x08 */ s32 id;
    /* 0x0C */ u32 fsize;
    /* 0x10 */ u16 reserved0;
    /* 0x12 */ u16 ps;
    /* 0x14 */ u16 ts;
    /* 0x16 */ u16 vs;
    /* 0x18 */ u8 mvol;
    /* 0x19 */ u8 pan;
    /* 0x1A */ u8 attr1;
    /* 0x1B */ u8 attr2;
    /* 0x1C */ u32 reserved1;
} VabHdr;

/* libsnd VAB program header (0x10 bytes) */
typedef struct ProgAtr {
    /* 0x00 */ u8 tones;
    /* 0x01 */ u8 mvol;
    /* 0x02 */ u8 prior;
    /* 0x03 */ u8 mode;
    /* 0x04 */ u8 mpan;
    /* 0x05 */ s8 reserved0;
    /* 0x06 */ s16 attr;
    /* 0x08 */ u32 reserved1;
    /* 0x0C */ u32 reserved2;
} ProgAtr;

/* libsnd VAG tone attributes, SsUtGetVagAtr/SsUtSetVagAtr layout (0x20 bytes) */
typedef struct VagAtr {
    /* 0x00 */ u8 prior;
    /* 0x01 */ u8 mode;
    /* 0x02 */ u8 vol;
    /* 0x03 */ u8 pan;
    /* 0x04 */ u8 center;
    /* 0x05 */ u8 shift;
    /* 0x06 */ u8 min;
    /* 0x07 */ u8 max;
    /* 0x08 */ u8 vibW;
    /* 0x09 */ u8 vibT;
    /* 0x0A */ u8 porW;
    /* 0x0B */ u8 porT;
    /* 0x0C */ u8 pbmin;
    /* 0x0D */ u8 pbmax;
    /* 0x0E */ u8 reserved1;
    /* 0x0F */ u8 reserved2;
    /* 0x10 */ u16 adsr1;
    /* 0x12 */ u16 adsr2;
    /* 0x14 */ s16 prog;
    /* 0x16 */ s16 vag;
    /* 0x18 */ s16 reserved[4];
} VagAtr;

/* libsnd current tone-selection state, D_800EA780 (8 bytes) */
typedef struct SvmCur {
    /* 0x00 */ s8 tones;
    /* 0x01 */ u8 vab;
    /* 0x02 */ s8 note;
    /* 0x03 */ u8 unk3[3];
    /* 0x06 */ u8 program;
    /* 0x07 */ s8 prog;
} SvmCur;

/* libspu malloc table entry (SpuInitMalloc, _SpuIsInAllocateArea). */
typedef struct SpuMallocBlock {
    u32 addr;
    u32 size;
} SpuMallocBlock;
extern u8 D_800703C0[];
extern u8 D_800703C8[];
extern s32 D_800A69A8;
extern s32 D_800A69AC[];
extern u8* D_800E6B84;
extern SpuMallocBlock* D_8007DDA8;

#endif
