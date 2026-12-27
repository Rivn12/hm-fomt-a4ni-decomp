#include "livestock.h"

extern u32 func_0800C570(const Coop *);

/* 0x0800C6A0..0x0800C6D8 (56B) — 100% matching agbcc -O2 -mthumb-interwork */
const EggSlot *Coop_GetEgg(const Coop *coop, u32 idx)
{
    if (idx < func_0800C570(coop))
    {
        if (coop->eggs[idx].map <= 0x233)
            return &coop->eggs[idx];
    }
    return NULL;
}

/* 0x0800C6D8..0x0800C6F0 (24B) — 100% matching agbcc -O2 -mthumb-interwork */
s32 Coop_GetUnkEnt(const Coop *coop)
{
    u8 b = coop->hdr.bytes[2];
    if ((s32)(b << 27) < 0)
        return b >> 5;
    return -1;
}

/* 0x0800C6F0..0x0800C720 (48B) — 100% matching agbcc -O2 -mthumb-interwork */
Pos16 *Coop_GetFeedBoxPos(Pos16 *out, const Coop *coop, u32 idx)
{
    u32 cap = func_0800C570(coop);
    u32 x, y;
    if (idx >= cap)
        idx %= cap;
    x = idx * 24 + 136;
    y = 96;
    out->x = x;
    out->y = y;
    return out;
}
