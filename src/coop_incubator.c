#include "livestock.h"

/* 0x0800CD38..0x0800CD40 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Incubator_HasEgg(const CoopIncubator *inc)
{
    return inc->u.bf.has_egg;
}

/* 0x0800CD40..0x0800CD58 (24B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Incubator_GetDaysLeft(const CoopIncubator *inc)
{
    u32 w = inc->u.word;
    if ((int)(w << 29) >= 0)
        return 0;
    return (w << 30) >> 30;
}

/* 0x0800CD58..0x0800CD78 (32B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Incubator_IsReadyToHatch(const CoopIncubator *inc)
{
    u32 ready = 0;
    if ((int)(inc->u.word << 29) < 0 && (inc->u.byte0 & 3) == 0)
        ready = 1;
    return ready;
}

/* 0x0800CD78..0x0800CD88 (16B) — 100% matching agbcc -O2 -mthumb-interwork */
void Incubator_PlaceEgg(CoopIncubator *inc)
{
    inc->u.bf.has_egg = 1;
    inc->u.bf.days_left = 3;
}

/* 0x0800CD88..0x0800CDB0 (40B) — 100% matching agbcc -O2 -mthumb-interwork */
void Incubator_DayTick(CoopIncubator *inc)
{
    if ((inc->u.byte0 & 3) != 0)
        inc->u.bf.days_left = inc->u.bf.days_left - 1;
}

/* 0x0800CDB0..0x0800CDBC (12B) — 100% matching agbcc -O2 -mthumb-interwork */
void Incubator_Clear(CoopIncubator *inc)
{
    inc->u.bf.has_egg = 0;
}
