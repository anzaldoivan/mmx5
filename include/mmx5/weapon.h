#ifndef MMX5_WEAPON_H
#define MMX5_WEAPON_H

#include "types.h"
#include "mmx5/object.h"

void* player_spawn_weapon(s8 arg0, s8 arg1, s8 arg2, PlayerObj* arg3);
extern u8 D_80074D24[];
extern X5Data D_80076E3C[];
extern X5Data D_80076E50[];
extern u8 D_80076E70[];
extern X4_S16Pair D_80076ECC[];
extern u8 D_80076FC8[];
extern u8 D_80076FCC[];
extern u8 D_80076FD0[];
extern u8 D_80076FD4[];
extern s32 D_80076FF4[];
extern s32 D_80077014[];
extern s32 D_80077034[];
extern void* D_80077094[];
extern u8 D_800770AC[];
extern void* D_80077120[];
extern u8 D_80077138[];
extern u8 D_8007713C[];
extern u8 D_80077140[];
extern u8 D_8007718C[];
extern void* D_80077198[];
extern s32 D_800771EC[];
extern void* D_80077210[];
extern void* D_8007722C[];
extern u8 D_8007723C[];
extern s32 D_80077240[];
extern u8 D_80077254[];
extern u8 D_80077258[];
extern u8 D_8007725C[];
extern u8 D_80077260[];
extern u8 D_80077264[];
extern s32 D_80077268[];
extern s32 D_80077380[];
extern u8 D_80077498[][3];
extern u8 D_800774F0[];
extern u8 D_800774FC[];
extern void* D_80077504[];
extern s8 D_8007A438[];
extern s8 D_8007A638[];
extern u8 D_8007B414[];
extern u8 D_8007B430[];
extern u8 D_8007B44C[];
extern u8 D_8007B470[];
extern u8 D_8007B480[];
extern u8 D_800E9558;
extern void (*D_80076F98[])(s8*);
extern void (*D_80076FA8[])(s8*);
extern void (*D_80076FB4[])(u8*);
extern void (*D_80076FD8[])(u8*);
extern void (*D_80076FE8[])(u8*);
extern void (*D_80077054[])(u8*);
extern void (*D_80077074[])(s8*);
extern void (*D_800770A0[])(s8*);
extern void (*D_80077114[])(u8*);
extern void (*D_8007712C[])(s8*);
extern void (*D_8007716C[])(s8*);
extern void (*D_8007717C[])(s8*);
extern void (*D_800771A8[])(WeaponObj*);
extern void (*D_800771B8[])(s8*);
extern void (*D_800774D8[])(u8*);
extern void (*D_800774E4[])(signed char*);

extern void (*D_80076E74[])(u8*);
extern void (*D_80076E84[])(u8*);
extern void (*D_80076E94[])(u8*);
extern void (*D_80076EA0[])(u8*);
extern void (*D_80076EAC[])(u8*);
extern void (*D_80076EBC[])(u8*);
extern void (*D_800770FC[])(u8*);
extern void (*D_80077104[])(u8*);
extern void (*D_8007710C[])(u8*);
extern void (*D_80077160[])(u8*);
extern void (*D_80077520[])(u8*);
extern void (*D_80077540[])(u8*);
extern void (*D_80077554[])(u8*);

#endif
