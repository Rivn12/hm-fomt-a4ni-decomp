#ifndef GUARD_RUCKSACK_H
#define GUARD_RUCKSACK_H

#include "types.h"

typedef struct FoodObj {
    u8 id;
    s8 stamina_mod;
    s8 fatigue_mod;
} FoodObj;

typedef struct __attribute__((packed)) RucksackItem {
    u8 is_article : 1; /* +0x00 bit 0: 0 = Food, 1 = Article */
    u8 is_wrapped : 1; /* +0x00 bit 1: gift wrapped */
    u8 pad0       : 6;
    u8 id;             /* +0x01: food_id (0..170) or article_id (0..94) */
    s8 stamina_mod;    /* +0x02 */
    s8 fatigue_mod;    /* +0x03 */
} RucksackItem;

/* RucksackItem (0x0800F004..0x0800F170) */
RucksackItem *RucksackItem_CtorFood(RucksackItem *it, u32 food_packed);
RucksackItem *RucksackItem_CtorArticle(RucksackItem *it, u8 article_id);
u32 RucksackItem_IsEmpty(const RucksackItem *it);
u32 RucksackItem_IsArticle(const RucksackItem *it);
FoodObj *RucksackItem_GetFood(FoodObj *out, const RucksackItem *it);
u8 RucksackItem_GetArticle(const RucksackItem *it);
u32 RucksackItem_IsWrapped(const RucksackItem *it);
u32 RucksackItem_TryWrap(RucksackItem *it);

#endif /* GUARD_RUCKSACK_H */
