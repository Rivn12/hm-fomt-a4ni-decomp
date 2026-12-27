#include "shipping_bin.h"

/* 0x0800B24C..0x0800B254 */
void ShippingBin_ClearEarnings(ShippingBin *bin)
{
    bin->earnings = 0;
}

/* 0x0800B254..0x0800B26C */
void ShippingBin_ForceEnableDisplay(ShippingBin *bin, s32 item_id)
{
    if (item_id <= 102)
        ShippingBinEntry_ForceEnableDisplay(&bin->items[item_id]);
}

/* 0x0800B26C..0x0800B280 */
ShippingBinEntry *ShippingBinEntry_Ctor(ShippingBinEntry *e)
{
    e->amount = 0;
    e->display = 0;
    return e;
}

/* 0x0800B280..0x0800B288 */
u32 ShippingBinEntry_IsDisplayEnabled(const ShippingBinEntry *e)
{
    return e->display;
}

/* 0x0800B288..0x0800B29C */
u32 ShippingBinEntry_GetAmount(const ShippingBinEntry *e)
{
    u32 val;
    if (!e->display)
        val = 0;
    else
        val = e->amount;
    return val;
}

/* 0x0800B29C..0x0800B2D4 */
void ShippingBinEntry_Increment(ShippingBinEntry *e)
{
    if (!e->display)
        e->display = 1;
    if (e->amount <= 999999999u)
        e->amount++;
}

/* 0x0800B2D4..0x0800B2EC */
void ShippingBinEntry_ForceEnableDisplay(ShippingBinEntry *e)
{
    if (!e->display)
        e->display = 1;
}
