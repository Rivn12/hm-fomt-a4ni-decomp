#include "farm_house.h"

static inline u32 FarmHouse_HasFridge(const FarmHouse *h) { return h->has_fridge; }
static inline u32 FarmHouse_HasShelf(const FarmHouse *h) { return h->has_shelf; }
static inline u32 FarmHouse_HasRecordPlayer(const FarmHouse *h) { return h->has_record_player; }

/* 0x0800BF1C..0x0800BF34 */
const void *FarmHouse_GetFridgeConst(const FarmHouse *h)
{
    const void *res;
    if (FarmHouse_HasFridge(h))
        res = h->fridge;
    else
        res = 0;
    return res;
}

/* 0x0800BF34..0x0800BF50 */
const void *FarmHouse_GetShelfConst(const FarmHouse *h)
{
    const void *res;
    if (FarmHouse_HasShelf(h))
        res = h->shelf;
    else
        res = 0;
    return res;
}

/* 0x0800BF50..0x0800BF6C */
const void *FarmHouse_GetRecordPlayerConst(const FarmHouse *h)
{
    const void *res;
    if (FarmHouse_HasRecordPlayer(h))
        res = h->record_player;
    else
        res = 0;
    return res;
}

/* 0x0800BF6C..0x0800BF74 */
u32 FarmHouse_GetWindowStyle(const FarmHouse *h) { return h->window_style; }

/* 0x0800BF74..0x0800BF7C */
u32 FarmHouse_GetMailboxStyle(const FarmHouse *h) { return h->mailbox_style; }

/* 0x0800BF7C..0x0800BF84 */
u32 FarmHouse_GetDoghouseStyle(const FarmHouse *h) { return h->doghouse_style; }

/* 0x0800BF84..0x0800BF8C */
u32 FarmHouse_HasBathroom(const FarmHouse *h) { return h->has_bathroom; }

/* 0x0800BF8C..0x0800BF94 */
u32 FarmHouse_HasLargeBed(const FarmHouse *h) { return h->has_large_bed; }

/* 0x0800BF94..0x0800BF9C */
u32 FarmHouse_HasCarpet(const FarmHouse *h) { return h->has_carpet; }

/* 0x0800BF9C..0x0800BFA4 */
u32 FarmHouse_HasVase(const FarmHouse *h) { return h->has_vase; }

/* 0x0800BFA4..0x0800BFAC */
u32 FarmHouse_GetVaseFlower(const FarmHouse *h) { return h->vase_flower; }

/* 0x0800BFAC..0x0800BFB4 */
u32 FarmHouse_HasClock(const FarmHouse *h) { return h->has_clock; }

/* 0x0800BFB4..0x0800BFBC */
u32 FarmHouse_HasMirror(const FarmHouse *h) { return h->has_mirror; }

/* 0x0800BFBC..0x0800BFC4 */
u32 FarmHouse_HasStocking(const FarmHouse *h) { return h->has_stocking; }

/* 0x0800BFC4..0x0800BFCC */
u32 FarmHouse_IsFireplaceLit(const FarmHouse *h) { return h->fireplace_lit; }

/* 0x0800BFCC..0x0800BFD4 */
u32 FarmHouse_HasKitchen(const FarmHouse *h) { return h->has_kitchen; }

/* 0x0800BFD4..0x0800BFDC */
u32 FarmHouse_HasKitchenKnife(const FarmHouse *h) { return h->has_knife; }

/* 0x0800BFDC..0x0800BFE4 */
u32 FarmHouse_HasKitchenFryingPan(const FarmHouse *h) { return h->has_frying_pan; }

/* 0x0800BFE4..0x0800BFEC */
u32 FarmHouse_HasKitchenPot(const FarmHouse *h) { return h->has_pot; }

/* 0x0800BFEC..0x0800BFF4 */
u32 FarmHouse_HasKitchenMixer(const FarmHouse *h) { return h->has_mixer; }

/* 0x0800BFF4..0x0800BFFC */
u32 FarmHouse_HasKitchenWhisk(const FarmHouse *h) { return h->has_whisk; }

/* 0x0800BFFC..0x0800C004 */
u32 FarmHouse_HasKitchenRollingPin(const FarmHouse *h) { return h->has_rolling_pin; }

/* 0x0800C004..0x0800C00C */
u32 FarmHouse_HasKitchenOven(const FarmHouse *h) { return h->has_oven; }

/* 0x0800C00C..0x0800C014 */
u32 FarmHouse_HasKitchenSeasoningSet(const FarmHouse *h) { return h->has_seasoning; }

/* 0x0800C014..0x0800C024 */
u32 FarmHouse_GetStockingArticleId(const FarmHouse *h) { return h->stocking_article_id; }
