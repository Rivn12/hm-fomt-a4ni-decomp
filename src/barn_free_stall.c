#include "livestock.h"

extern u32 func_0800CE74(const Barn *);
extern u8 func_0800DA08(const BarnSlot *);

/* 0x0800CF88..0x0800CFC4 (60B) — 100% matching agbcc -O2 -mthumb-interwork */
s32 Barn_GetNextFreeStall(const Barn *barn, u32 idx)
{
    u32 cap = func_0800CE74(barn);
    for (; idx < cap; idx++)
    {
        if (func_0800DA08(&barn->slots[idx]) != 0)
            return idx;
    }
    return -1;
}
