#include "livestock.h"

/* 0x0800C554..0x0800C560 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
Pos16 *Coop_GetSpawnPos(Pos16 *out)
{
    u32 x = 120;
    u32 y = 216;
    out->x = x;
    out->y = y;
    return out;
}

/* 0x0800C560..0x0800C568 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Coop_GetUpgradeLevel(const Coop *coop)
{
    return coop->hdr.b0.upgraded;
}

/* 0x0800C568..0x0800C570 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Coop_GetStoredBushels(const Coop *coop)
{
    return coop->hdr.h0.feed;
}

/* 0x0800C570..0x0800C598 (40B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Coop_GetCapacity(const Coop *coop)
{
    u32 limit = 8;
    u32 cap = (coop->hdr.b0.upgraded << 2) + 4;
    const u32 *a = &limit;
    const u32 *b = &cap;
    const u32 *res = a;
    if (*a > *b)
        res = b;
    return *res;
}

/* 0x0800C598..0x0800C5C4 (44B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Coop_HasBushelForEnt(const Coop *coop, u32 idx)
{
    if (idx < Coop_GetCapacity(coop))
    {
        u32 v = coop->hdr.w0.feed_mask & (1 << idx);
        return (u32)((s32)-v | v) >> 31;
    }
    return 0;
}

/* 0x0800C5C4..0x0800C5CC (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Coop_HasMill(const Coop *coop)
{
    return ((u32)(coop->hdr.bytes[1] << 28)) >> 31;
}
