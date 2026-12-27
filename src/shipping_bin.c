#include "shipping_bin.h"

extern const u8 g_080E95CC[];
extern const u8 g_080E95E2[];
extern const u8 g_080E95F1[];
extern ShippingBinEntry *func_0800B26C(ShippingBinEntry *e);
extern u32 func_0800B280(const ShippingBinEntry *e);
extern u32 func_0800B288(const ShippingBinEntry *e);
extern void func_0800B2D4(ShippingBinEntry *e);

/* 0x0800B0DC..0x0800B120 */
ShippingBin *ShippingBin_Ctor(ShippingBin *bin)
{
    ShippingBinEntry *p;
    s32 i;
    u32 j;

    bin->earnings = 0;
    p = bin->items;
    i = 102;
    do
    {
        func_0800B26C(p);
        p++;
        i--;
    } while (i != -1);

    for (j = 0; j <= 21; j++)
        func_0800B2D4(&bin->items[g_080E95CC[j]]);

    return bin;
}

/* 0x0800B120..0x0800B124 */
u32 ShippingBin_GetEarnings(const ShippingBin *bin)
{
    return bin->earnings;
}

/* 0x0800B124..0x0800B140 */
u32 ShippingBin_IsDisplayEnabled(const ShippingBin *bin, s32 item_id)
{
    u32 val;
    if (item_id > 102)
        val = 0;
    else
        val = func_0800B280(&bin->items[item_id]);
    return val;
}

/* 0x0800B140..0x0800B15C */
u32 ShippingBin_GetAmountShipped(const ShippingBin *bin, s32 item_id)
{
    u32 val;
    if (item_id > 102)
        val = 0;
    else
        val = func_0800B288(&bin->items[item_id]);
    return val;
}

/* 0x0800B15C..0x0800B18C */
u8 ShippingBin_HasShippedOneOfEachProduct(const ShippingBin *bin)
{
    u32 i;

    for (i = 0; i <= 102; i++)
    {
        if (!(u8)func_0800B280(&bin->items[i]) ||
            func_0800B288(&bin->items[i]) == 0)
            return 0;
    }
    return 1;
}

/* 0x0800B18C..0x0800B1CC */
u8 ShippingBin_HasShippedOneOfEachCrop(const ShippingBin *bin)
{
    u32 i;

    for (i = 0; i <= 14; i++)
    {
        const ShippingBinEntry *e = &bin->items[g_080E95E2[i]];
        if (!(u8)func_0800B280(e) ||
            func_0800B288(e) == 0)
            return 0;
    }
    return 1;
}

/* 0x0800B1CC..0x0800B20C */
u8 ShippingBin_HasShippedOneOfEachMineral(const ShippingBin *bin)
{
    u32 i;

    for (i = 0; i <= 19; i++)
    {
        const ShippingBinEntry *e = &bin->items[g_080E95F1[i]];
        if (!(u8)func_0800B280(e) ||
            func_0800B288(e) == 0)
            return 0;
    }
    return 1;
}
