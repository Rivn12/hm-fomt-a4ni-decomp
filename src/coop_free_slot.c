#include "livestock.h"

extern u32 func_0800C570(const Coop *);
extern u8 func_0800CCAC(const CoopSlot *);

/* 0x0800C5F4..0x0800C630 (60B) — 100% matching agbcc -O2 -mthumb-interwork */
s32 Coop_GetNextFreeEnt(const Coop *coop, u32 idx)
{
    u32 cap = func_0800C570(coop);
    for (; idx < cap; idx++)
    {
        if (func_0800CCAC(&coop->slots[idx]) != 0)
            return idx;
    }
    return -1;
}
