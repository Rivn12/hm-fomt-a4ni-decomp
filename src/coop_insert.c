#include "livestock.h"

extern s32 func_0800C5F4(const Coop *, u32);
extern u8 func_0800CCE8(CoopSlot *, const void *);

/* 0x0800C8BC..0x0800C8F8 (60B) — 100% matching agbcc -O2 -mthumb-interwork */
s32 Coop_InsertChicken(Coop *coop, const void *chk)
{
    s32 idx;
    for (idx = func_0800C5F4(coop, 0); idx >= 0; idx = func_0800C5F4(coop, idx + 1))
    {
        if (func_0800CCE8(&coop->slots[idx], chk))
            return idx;
    }
    return -1;
}
