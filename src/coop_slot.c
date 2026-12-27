#include "livestock.h"

extern void *func_080D7C40(void *, const void *);

/* 0x0800CCAC..0x0800CCB8 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 CoopSlot_IsEmpty(const CoopSlot *slot)
{
    return (((u32)slot->flags << 31) >> 31) ^ 1;
}

/* 0x0800CCB8..0x0800CCD0 (24B) — 100% matching agbcc -O2 -mthumb-interwork */
void *CoopSlot_GetChicken(CoopSlot *slot)
{
    void *res;
    if ((int)(slot->flags << 31) != 0)
        res = slot->chicken;
    else
        res = NULL;
    return res;
}

/* 0x0800CCD0..0x0800CCE8 (24B) — 100% matching agbcc -O2 -mthumb-interwork */
const void *CoopSlot_GetChickenConst(const CoopSlot *slot)
{
    const void *res;
    if ((int)(slot->flags << 31) != 0)
        res = slot->chicken;
    else
        res = NULL;
    return res;
}

/* 0x0800CCE8..0x0800CD20 (56B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 CoopSlot_Insert(CoopSlot *slot, const Chicken44 *src)
{
    if ((int)(slot->flags << 31) == 0)
    {
        Chicken44 *dst = (Chicken44 *)slot->chicken;
        if (dst != NULL)
        {
            func_080D7C40(dst, src);
            dst->extra0 = src->extra0;
            dst->extra1 = src->extra1;
        }
        ((struct { u8 occ : 1; u8 pad : 7; } *)slot)->occ = 1;
        return 1;
    }
    return 0;
}
