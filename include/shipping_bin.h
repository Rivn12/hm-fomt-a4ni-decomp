#ifndef GUARD_SHIPPING_BIN_H
#define GUARD_SHIPPING_BIN_H

#include "types.h"

typedef struct ShippingBinEntry {
    u32 amount  : 31;
    u32 display : 1;
} ShippingBinEntry;

typedef struct ShippingBin {
    u32 earnings;
    ShippingBinEntry items[103];
} ShippingBin;

/* ShippingBin (0x0800B0DC..0x0800B26C) */
ShippingBin *ShippingBin_Ctor(ShippingBin *bin);
u32 ShippingBin_GetEarnings(const ShippingBin *bin);
u32 ShippingBin_IsDisplayEnabled(const ShippingBin *bin, s32 item_id);
u32 ShippingBin_GetAmountShipped(const ShippingBin *bin, s32 item_id);
u8 ShippingBin_HasShippedOneOfEachProduct(const ShippingBin *bin);
u8 ShippingBin_HasShippedOneOfEachCrop(const ShippingBin *bin);
u8 ShippingBin_HasShippedOneOfEachMineral(const ShippingBin *bin);
void ShippingBin_Ship(ShippingBin *bin, const void *item);
void ShippingBin_ClearEarnings(ShippingBin *bin);
void ShippingBin_ForceEnableDisplay(ShippingBin *bin, s32 item_id);

/* ShippingBinEntry (0x0800B26C..0x0800B2EC) */
ShippingBinEntry *ShippingBinEntry_Ctor(ShippingBinEntry *e);
u32 ShippingBinEntry_IsDisplayEnabled(const ShippingBinEntry *e);
u32 ShippingBinEntry_GetAmount(const ShippingBinEntry *e);
void ShippingBinEntry_Increment(ShippingBinEntry *e);
void ShippingBinEntry_ForceEnableDisplay(ShippingBinEntry *e);

#endif /* GUARD_SHIPPING_BIN_H */
