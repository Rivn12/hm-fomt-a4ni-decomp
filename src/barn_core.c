#include "livestock.h"

/* 0x0800CE58..0x0800CE64 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
Pos16 *Barn_GetSpawnPos(Pos16 *out)
{
    u32 x = 184;
    u32 y = 272;
    out->x = x;
    out->y = y;
    return out;
}

/* 0x0800CE64..0x0800CE6C (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_GetUpgradeLevel(const Barn *barn)
{
    return barn->hdr0.b0.upgraded;
}

/* 0x0800CE6C..0x0800CE74 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_GetStoredBushels(const Barn *barn)
{
    return barn->hdr0.h0.feed;
}

/* 0x0800CE74..0x0800CE9C (40B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_GetCapacity(const Barn *barn)
{
    u32 limit = 16;
    u32 cap = (barn->hdr0.b0.upgraded << 3) + 8;
    const u32 *a = &limit;
    const u32 *b = &cap;
    const u32 *res = a;
    if (*a > *b)
        res = b;
    return *res;
}

/* 0x0800CE9C..0x0800CEA8 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_GetPregnancyStallCapacity(const Barn *barn)
{
    return barn->hdr0.b0.upgraded + 1;
}

/* 0x0800CEA8..0x0800CED4 (44B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_HasBushelForStall(const Barn *barn, u32 idx)
{
    if (idx < Barn_GetCapacity(barn))
    {
        u32 v = barn->hdr0.w0.feed_mask & (1 << idx);
        return (u32)((s32)-v | v) >> 31;
    }
    return 0;
}

/* 0x0800CED4..0x0800CF00 (44B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_HasBushelForPregnancyStall(const Barn *barn, u32 idx)
{
    if (idx < Barn_GetPregnancyStallCapacity(barn))
    {
        u32 pm = ((u32)(barn->hdr0.bytes[3] << 25)) >> 30;
        u32 v = pm & (1 << idx);
        return (u32)((s32)-v | v) >> 31;
    }
    return 0;
}

/* 0x0800CF00..0x0800CF08 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_HasCheeseMaker(const Barn *barn)
{
    return ((u32)(barn->hdr0.bytes[1] << 28)) >> 31;
}

/* 0x0800CF08..0x0800CF10 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_HasYarnMaker(const Barn *barn)
{
    return ((u32)(barn->hdr0.bytes[1] << 27)) >> 31;
}
