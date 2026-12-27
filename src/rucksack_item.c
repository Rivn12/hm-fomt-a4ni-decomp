#include "rucksack.h"

extern u8 func_0800DCB4(const void *food);
extern s8 func_0800DD6C(const void *food);
extern s8 func_0800DD8C(const void *food);
extern void func_0800DCA8(void *food, u8 id);
extern void func_0800DE0C(void *food, s32 sta, s32 fat);
extern void func_0800DF50(void *art, u8 id);
extern u8 func_0800DF54(const void *art);
extern u8 func_0800DFB0(const void *art);
extern void *memcpy(void *dst, const void *src, u32 n);

/* 0x0800F004..0x0800F040 */
RucksackItem *RucksackItem_CtorFood(RucksackItem *it, u32 food_packed)
{
    it->is_article = 0;
    it->is_wrapped = 0;
    it->id = func_0800DCB4(&food_packed);
    it->stamina_mod = func_0800DD6C(&food_packed);
    it->fatigue_mod = func_0800DD8C(&food_packed);
    return it;
}

/* 0x0800F040..0x0800F06C */
RucksackItem *RucksackItem_CtorArticle(RucksackItem *it, u8 article_id)
{
    it->is_article = 1;
    it->is_wrapped = 0;
    it->id = func_0800DF54(&article_id);
    return it;
}

/* 0x0800F06C..0x0800F09C */
u32 RucksackItem_IsEmpty(const RucksackItem *it)
{
    switch (it->is_article)
    {
    case 0:
        return it->id > 170;
    case 1:
        return it->id > 94;
    }
    return 1;
}

/* 0x0800F09C..0x0800F0A4 */
u32 RucksackItem_IsArticle(const RucksackItem *it)
{
    return it->is_article;
}

static inline u32 RucksackItem_TypeFlag(const RucksackItem *it) { return it->is_article; }

/* 0x0800F0A4..0x0800F0E8 */
FoodObj *RucksackItem_GetFood(FoodObj *out, const RucksackItem *it)
{
    if (!RucksackItem_TypeFlag(it))
    {
        FoodObj tmp;
        func_0800DCA8(&tmp, it->id);
        func_0800DE0C(&tmp, it->stamina_mod, it->fatigue_mod);
        memcpy(out, &tmp, 3);
    }
    else
    {
        func_0800DCA8(out, 171);
    }
    return out;
}

/* 0x0800F0E8..0x0800F11C */
u8 RucksackItem_GetArticle(const RucksackItem *it)
{
    u8 res;
    if (!RucksackItem_TypeFlag(it))
    {
        u8 tmp0;
        func_0800DF50(&tmp0, 95);
        res = tmp0;
    }
    else
    {
        u8 tmp1;
        func_0800DF50(&tmp1, it->id);
        res = tmp1;
    }
    return res;
}

/* 0x0800F11C..0x0800F124 */
u32 RucksackItem_IsWrapped(const RucksackItem *it)
{
    return it->is_wrapped;
}

/* 0x0800F124..0x0800F170 */
u32 RucksackItem_TryWrap(RucksackItem *it)
{
    u8 ok = 0;

    switch (it->is_article)
    {
    case 0:
        ok = 1;
        break;
    case 1:
        {
            u8 art;
            func_0800DF50(&art, it->id);
            ok = func_0800DFB0(&art);
        }
        break;
    }

    it->is_wrapped = ok;
    return ok;
}
