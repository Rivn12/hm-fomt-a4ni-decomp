#include "farm_house.h"

extern void *func_0800C048(FarmHouse *h);

/* 0x0800C22C..0x0800C238 */
void FarmHouse_AddClock(FarmHouse *h)
{
    h->has_clock = 1;
}

/* 0x0800C238..0x0800C244 */
void FarmHouse_AddMirror(FarmHouse *h)
{
    h->has_mirror = 1;
}

/* 0x0800C244..0x0800C250 */
void FarmHouse_AddStocking(FarmHouse *h)
{
    h->has_stocking = 1;
}

/* 0x0800C250..0x0800C25C */
void FarmHouse_ClearStockingAndUnk(FarmHouse *h)
{
    h->has_stocking = 0;
}

static inline u32 FarmHouse_IsFireplaceLit(const FarmHouse *h)
{
    return h->fireplace_lit;
}

/* 0x0800C25C..0x0800C27C */
void FarmHouse_LightFireplace(FarmHouse *h)
{
    if (h->house_level > 1 && !FarmHouse_IsFireplaceLit(h))
        h->fireplace_lit = 1;
}

/* 0x0800C27C..0x0800C2A4 */
void FarmHouse_AddKitchen(FarmHouse *h)
{
    if (h->house_level != 0 && func_0800C048(h) != 0)
        h->has_kitchen = 1;
}

static inline u32 FarmHouse_HasKitchen(const FarmHouse *h)
{
    return h->has_kitchen;
}

/* 0x0800C2A4..0x0800C2BC */
void FarmHouse_AddKitchenKnife(FarmHouse *h)
{
    if (FarmHouse_HasKitchen(h))
        h->has_knife = 1;
}

/* 0x0800C2BC..0x0800C2D4 */
void FarmHouse_AddKitchenFryingPan(FarmHouse *h)
{
    if (FarmHouse_HasKitchen(h))
        h->has_frying_pan = 1;
}

/* 0x0800C2D4..0x0800C2EC */
void FarmHouse_AddKitchenPot(FarmHouse *h)
{
    if (FarmHouse_HasKitchen(h))
        h->has_pot = 1;
}

/* 0x0800C2EC..0x0800C304 */
void FarmHouse_AddKitchenMixer(FarmHouse *h)
{
    if (FarmHouse_HasKitchen(h))
        h->has_mixer = 1;
}

/* 0x0800C304..0x0800C31C */
void FarmHouse_AddKitchenWhisk(FarmHouse *h)
{
    if (FarmHouse_HasKitchen(h))
        h->has_whisk = 1;
}

/* 0x0800C31C..0x0800C334 */
void FarmHouse_AddKitchenRollingPin(FarmHouse *h)
{
    if (FarmHouse_HasKitchen(h))
        h->has_rolling_pin = 1;
}

/* 0x0800C334..0x0800C34C */
void FarmHouse_AddKitchenOven(FarmHouse *h)
{
    if (FarmHouse_HasKitchen(h))
        h->has_oven = 1;
}

/* 0x0800C34C..0x0800C364 */
void FarmHouse_AddKitchenSeasoningSet(FarmHouse *h)
{
    if (FarmHouse_HasKitchen(h))
        h->has_seasoning = 1;
}

/* 0x0800C364..0x0800C390 */
void FarmHouse_SetStockingArticleId(FarmHouse *h, u32 article_id)
{
    h->stocking_article_id = article_id;
}
