#include "livestock.h"

extern void *func_080D7BC4(void *, const void *);

/* 0x0800D9FC..0x0800DA08 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
void BarnSlot_Ctor(BarnSlot *slot)
{
    ((struct { u8 occ : 1; u8 pad : 7; } *)slot)->occ = 0;
}

/* 0x0800DA08..0x0800DA14 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 BarnSlot_IsEmpty(const BarnSlot *slot)
{
    return (((u32)slot->flags << 31) >> 31) ^ 1;
}

/* 0x0800DA14..0x0800DA2C (24B) — 100% matching agbcc -O2 -mthumb-interwork */
void *BarnSlot_GetAnimal(BarnSlot *slot)
{
    void *res;
    if ((int)(slot->flags << 31) != 0)
        res = slot->animal;
    else
        res = NULL;
    return res;
}

/* 0x0800DA2C..0x0800DA48 (28B) — 100% matching agbcc -O2 -mthumb-interwork */
void *BarnSlot_GetCow(BarnSlot *slot)
{
    u8 f = slot->flags;
    void *res;
    if ((int)(f << 31) != 0 && (int)(f << 30) < 0)
        res = slot->animal;
    else
        res = NULL;
    return res;
}

/* 0x0800DA48..0x0800DA64 (28B) — 100% matching agbcc -O2 -mthumb-interwork */
void *BarnSlot_GetSheep(BarnSlot *slot)
{
    u8 f = slot->flags;
    void *res;
    if ((int)(f << 31) != 0 && (int)(f << 30) >= 0)
        res = slot->animal;
    else
        res = NULL;
    return res;
}

/* 0x0800DA64..0x0800DA7C (24B) — 100% matching agbcc -O2 -mthumb-interwork */
const void *BarnSlot_GetAnimalConst(const BarnSlot *slot)
{
    const void *res;
    if ((int)(slot->flags << 31) != 0)
        res = slot->animal;
    else
        res = NULL;
    return res;
}

/* 0x0800DA7C..0x0800DA98 (28B) — 100% matching agbcc -O2 -mthumb-interwork */
const void *BarnSlot_GetCowConst(const BarnSlot *slot)
{
    u8 f = slot->flags;
    const void *res;
    if ((int)(f << 31) != 0 && (int)(f << 30) < 0)
        res = slot->animal;
    else
        res = NULL;
    return res;
}

/* 0x0800DA98..0x0800DAB4 (28B) — 100% matching agbcc -O2 -mthumb-interwork */
const void *BarnSlot_GetSheepConst(const BarnSlot *slot)
{
    u8 f = slot->flags;
    const void *res;
    if ((int)(f << 31) != 0 && (int)(f << 30) >= 0)
        res = slot->animal;
    else
        res = NULL;
    return res;
}

/* 0x0800DAB4..0x0800DAE4 (48B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 BarnSlot_InsertCow(BarnSlot *slot, const void *src)
{
    if ((int)(slot->flags << 31) == 0)
    {
        void *dst = slot->animal;
        if (dst != NULL)
            func_080D7BC4(dst, src);
        {
            struct { u8 occ : 1; u8 is_cow : 1; u8 pad : 6; } *bf = (void *)slot;
            bf->is_cow = 1;
            bf->occ = 1;
        }
        return 1;
    }
    return 0;
}
