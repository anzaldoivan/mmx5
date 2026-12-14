#include "types.h"
#include "mmx5/globals.h"

#define func_8002979C func_80029D48
#include "shared/title/func_8002979C.c"
#include "mmx5/title.h"
#undef func_8002979C

void func_80029E78(TitleData* o) {
    s16 x;
    s16 d;
    s32 t;

    t = o->unk40;
    x = (g_camera_x >> 1) + t;
    o->unkA = x;
    d = x - o->unk16;
    if (d >= 0) {
        if (d >= 0x10) {
            if (d < 0x148) {
                o->unkA = o->unk16 + 0x10;
            } else {
                o->unkA = x - 0x140;
            }
        }
    } else {
        d = -d;
        if (d >= 0x10) {
            if (d < 0x148) {
                o->unkA = o->unk16 - 0x10;
            } else {
                o->unkA = x + 0x140;
            }
        }
    }
    d = o->unkE - o->unk1A;
    if (d >= 0) {
        if (d >= 0x10) {
            if (d >= 0x148) {
                o->unkE = o->unkE - 0x140;
            } else {
                o->unkE = o->unk1A + 0x10;
            }
        }
    } else {
        d = -d;
        if (d >= 0x10) {
            if (d >= 0x148) {
                o->unkE = o->unkE + 0x140;
            } else {
                o->unkE = o->unk1A - 0x10;
            }
        }
    }
}

void func_80029F70(s16* p) {
    s16 t;
    s16 a;
    s16 d;

    t = background_objects.h[5] >> 2;
    a = t + p[0x20];
    p[5] = a;
    d = a - p[0xB];
    p[7] = background_objects.h[7] + p[0x21];
    if (d >= 0) {
        if (d >= 0x10) {
            if (d < 0x148) {
                p[5] = p[0xB] + 0x10;
            } else {
                p[5] = a - 0x140;
            }
        }
    } else {
        d = -d;
        if (d >= 0x10) {
            if (d < 0x148) {
                p[5] = p[0xB] - 0x10;
            } else {
                p[5] = a + 0x140;
            }
        }
    }
    d = p[7] - p[0xD];
    if (d >= 0) {
        if (d >= 0x10) {
            if (d >= 0x148) {
                p[7] = p[7] - 0x140;
            } else {
                p[7] = p[0xD] + 0x10;
            }
        }
    } else {
        d = -d;
        if (d >= 0x10) {
            if (d >= 0x148) {
                p[7] = p[7] + 0x140;
            } else {
                p[7] = p[0xD] - 0x10;
            }
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80028EBC.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8002A080(X4_BackgroundObj* arg0) {
    s32 spd1;
    s32 pos1;
    s32 spd2;
    s32 pos2;
    s32 spd3;
    s32 pos3;
    s32 pos4;
    s32 d;
    s16 t;
    s16 x;

    if (M2C_FIELD(arg0, s16*, 0x26) != M2C_FIELD(arg0, s16*, 0x1E)) {
        d = M2C_FIELD(arg0, s16*, 0x26) - M2C_FIELD(arg0, s16*, 0x1E);
        if (d < 0) {
            d = M2C_FIELD(arg0, s16*, 0x1E) - M2C_FIELD(arg0, s16*, 0x26);
        }
        spd1 = M2C_FIELD(arg0, s8*, 0x47);
        if (spd1 < d) {
            x = arg0->x_pos.i.hi;
            pos1 = (u16)arg0->x_pos.i.hi;
            if (M2C_FIELD(arg0, s16*, 0x26) >= x) {
                t = x + spd1;
                if (t >= M2C_FIELD(arg0, s16*, 0x26)) {
                    M2C_FIELD(arg0, s16*, 0x1E) = M2C_FIELD(arg0, s16*, 0x26);
                    goto block2; // !FAKE: control flow kept from the mmx6 twin
                }
                M2C_FIELD(arg0, s16*, 0x1E) = t;
                goto block2; // !FAKE: control flow kept from the mmx6 twin
            } else {
                t = g_Player.x_pos.i.hi;
                t = t - pos1;
                if ((s16)(t - M2C_FIELD(arg0, s16*, 0x30)) >= 0) {
                    t = g_Player.x_pos.i.hi - g_Player.previous_x.i.hi;
                    if (t >= 0) {
                        t = 0;
                    }
                    t = t + pos1;
                    t = t - spd1;
                    if (t < M2C_FIELD(arg0, s16*, 0x26)) {
                        M2C_FIELD(arg0, s16*, 0x1E) = t;
                    } else {
                        M2C_FIELD(arg0, s16*, 0x1E) =
                            M2C_FIELD(arg0, s16*, 0x26);
                    }
                    goto block2; // !FAKE: control flow kept from the mmx6 twin
                } else {
                    M2C_FIELD(arg0, s16*, 0x1E) = M2C_FIELD(arg0, s16*, 0x26);
                    goto block2; // !FAKE: control flow kept from the mmx6 twin
                }
            }
        }
        M2C_FIELD(arg0, s16*, 0x1E) = M2C_FIELD(arg0, s16*, 0x26);
    }
block2:
    if (M2C_FIELD(arg0, s16*, 0x24) != M2C_FIELD(arg0, s16*, 0x1C)) {
        d = M2C_FIELD(arg0, s16*, 0x24) - M2C_FIELD(arg0, s16*, 0x1C);
        if (d < 0) {
            d = M2C_FIELD(arg0, s16*, 0x1C) - M2C_FIELD(arg0, s16*, 0x24);
        }
        spd2 = M2C_FIELD(arg0, s8*, 0x47);
        if (spd2 < d) {
            x = arg0->x_pos.i.hi;
            pos2 = (u16)arg0->x_pos.i.hi;
            if (M2C_FIELD(arg0, s16*, 0x24) < x) {
                t = x - spd2;
                if (t < M2C_FIELD(arg0, s16*, 0x24)) {
                    M2C_FIELD(arg0, s16*, 0x1C) = M2C_FIELD(arg0, s16*, 0x24);
                    goto block3; // !FAKE: control flow kept from the mmx6 twin
                }
                goto store2; // !FAKE: control flow kept from the mmx6 twin
            }
            t = g_Player.x_pos.i.hi;
            t = t - pos2;
            t = t - M2C_FIELD(arg0, s16*, 0x32);
            t = t + 2;
            if (t < 4) {
                t = g_Player.x_pos.i.hi - g_Player.previous_x.i.hi;
                if (t < 0) {
                    t = 0;
                }
                t = t + pos2;
                t = t + spd2;
                if (M2C_FIELD(arg0, s16*, 0x24) < t) {
                store2:
                    M2C_FIELD(arg0, s16*, 0x1C) = t;
                    goto block3; // !FAKE: control flow kept from the mmx6 twin
                }
                M2C_FIELD(arg0, s16*, 0x1C) = M2C_FIELD(arg0, s16*, 0x24);
                goto block3; // !FAKE: control flow kept from the mmx6 twin
            }
        }

        M2C_FIELD(arg0, s16*, 0x1C) = M2C_FIELD(arg0, s16*, 0x24);
    }
block3:
    if (M2C_FIELD(arg0, s16*, 0x2A) != M2C_FIELD(arg0, s16*, 0x22)) {
        d = M2C_FIELD(arg0, s16*, 0x2A) - M2C_FIELD(arg0, s16*, 0x22);
        if (d < 0) {
            d = M2C_FIELD(arg0, s16*, 0x22) - M2C_FIELD(arg0, s16*, 0x2A);
        }
        spd3 = M2C_FIELD(arg0, s8*, 0x47);
        if (spd3 >= d) {
            M2C_FIELD(arg0, s16*, 0x22) = M2C_FIELD(arg0, s16*, 0x2A);
            goto block4; // !FAKE: control flow kept from the mmx6 twin
        }
        x = arg0->y_pos.i.hi;
        pos3 = (u16)arg0->y_pos.i.hi;
        if (M2C_FIELD(arg0, s16*, 0x2A) >= x) {
            t = x + spd3;
            if (t < M2C_FIELD(arg0, s16*, 0x2A)) {
                M2C_FIELD(arg0, s16*, 0x22) = t;
            } else {
                M2C_FIELD(arg0, s16*, 0x22) = M2C_FIELD(arg0, s16*, 0x2A);
            }
            goto block4; // !FAKE: control flow kept from the mmx6 twin
        }
        t = g_Player.y_pos.i.hi;
        t = t - pos3;
        t = t - M2C_FIELD(arg0, s16*, 0x2C);
        if (t < 0) {
            t = g_Player.y_pos.i.hi - g_Player.previous_y.i.hi;
            if (t >= 0) {
                t = 0;
            }
            t = t + pos3;
            t = t - spd3;
            if (t < M2C_FIELD(arg0, s16*, 0x2A)) {
                t = M2C_FIELD(arg0, s16*, 0x2A);
            }
        }
        M2C_FIELD(arg0, s16*, 0x22) = t;
    }
block4:
    if (M2C_FIELD(arg0, s16*, 0x28) != M2C_FIELD(arg0, s16*, 0x20)) {
        x = arg0->y_pos.i.hi;
        pos4 = (u16)arg0->y_pos.i.hi;
        if (M2C_FIELD(arg0, s16*, 0x28) < x) {
            t = x - M2C_FIELD(arg0, s8*, 0x47);
            if (t < M2C_FIELD(arg0, s16*, 0x28)) {
                t = M2C_FIELD(arg0, s16*, 0x28);
            }
            M2C_FIELD(arg0, s16*, 0x20) = t;
            return;
        }
        t = g_Player.y_pos.i.hi;
        t = t - pos4;
        t = t - M2C_FIELD(arg0, s16*, 0x2E);
        t = t + 2;
        if (t < 4) {
            t = g_Player.y_pos.i.hi - g_Player.previous_y.i.hi;
            if (t < 0) {
                t = 0;
            }
            t = t + pos4;
            t = t + M2C_FIELD(arg0, s8*, 0x47);
            if (t >= M2C_FIELD(arg0, s16*, 0x28)) {
                t = M2C_FIELD(arg0, s16*, 0x28);
            }
            M2C_FIELD(arg0, s16*, 0x20) = t;
            return;
        }
        M2C_FIELD(arg0, s16*, 0x20) = M2C_FIELD(arg0, s16*, 0x28);
    }
}
#undef M2C_FIELD

void update_screen_shake_x(X4_BackgroundObj* arg0);
void update_screen_shake_y(X4_BackgroundObj* arg0);

void func_8002A440(void) {
    X4_BackgroundObj* p = &background_objects.bg[0];

    if (((s8*)p)[0x44] != 0 && g_Player.unkCC == 0) {
        D_800718E0[((s8*)p)[4]](p);
        if (p->unk34 & 0x10) {
            update_screen_shake_x(p);
        }
        if (p->unk34 & 1) {
            update_screen_shake_y(p);
        }
        func_8002A080(p);
    }
}

#include "shared/title/func_8002A4E4.c"

#define D_800718E8 D_80071910
#define D_8009A24C D_8009A2A0

#define func_8002A4E4 func_8002A554
#include "shared/title/func_8002A4E4.c"
#undef func_8002A4E4
