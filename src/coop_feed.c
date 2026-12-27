#include "livestock.h"

extern u32 func_0800C570(const Coop *);

/* 0x0800C748..0x0800C758 (16B) — 100% matching agbcc -O2 -mthumb-interwork */
Pos16 *Coop_GetIncubatorPos(Pos16 *out, const Coop *coop, u32 idx)
{
    u32 y = 152 - (idx << 5);
    u32 x = 40;
    out->x = x;
    out->y = y;
    return out;
}

/* 0x0800C758..0x0800C768 (16B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Coop_GetBestAge(const Coop *coop)
{
    return coop->hdr.age_bf.best_age;
}

/* 0x0800C768..0x0800C76C (4B) — 100% matching agbcc -O2 -mthumb-interwork */
const char *Coop_GetBestName(const Coop *coop)
{
    return coop->best_name;
}

/* 0x0800C76C..0x0800C794 (40B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_Upgrade(Coop *coop)
{
    if (coop->hdr.b0.upgraded == 0)
        coop->hdr.b0.upgraded = coop->hdr.b0.upgraded + 1;
}

/* 0x0800C794..0x0800C7D8 (68B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_AddStoredBushels(Coop *coop, u32 amount)
{
    u32 max_feed = 999;
    u32 sum = coop->hdr.h0.feed + amount;
    const u32 *a = &max_feed;
    const u32 *b = &sum;
    const u32 *res = a;
    u32 val;
    if (*a > *b)
        res = b;
    val = *res;
    coop->hdr.h0.feed = val;
}

/* 0x0800C7D8..0x0800C814 (60B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_SubtractStoredBushels(Coop *coop, u32 amount)
{
    u32 cur = coop->hdr.h0.feed;
    if (cur <= amount)
        coop->hdr.h0.feed = 0;
    else
        coop->hdr.h0.feed = cur - amount;
}

/* 0x0800C814..0x0800C850 (60B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_SetEntBushel(Coop *coop, u32 idx)
{
    if (idx < func_0800C570(coop))
    {
        u32 mask = coop->hdr.w0.feed_mask;
        u32 bit = 1 << idx;
        if ((mask & bit) == 0)
            coop->hdr.w0.feed_mask = mask | bit;
    }
}

/* 0x0800C850..0x0800C888 (56B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_ClearEntBushel(Coop *coop, u32 idx)
{
    if (idx < func_0800C570(coop))
    {
        u32 mask = coop->hdr.w0.feed_mask;
        u32 bit = 1 << idx;
        if ((mask & bit) != 0)
            coop->hdr.w0.feed_mask = mask & ~bit;
    }
}

/* 0x0800C888..0x0800C894 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_BuildMill(Coop *coop)
{
    struct { u8 pad : 3; u8 has_mill : 1; u8 pad2 : 4; } *b1 = (void *)&coop->hdr.bytes[1];
    b1->has_mill = 1;
}
