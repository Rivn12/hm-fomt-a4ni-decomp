#include "farm_house.h"

static inline u32 FarmHouse_HasFridge(const FarmHouse *h) { return h->has_fridge; }
static inline u32 FarmHouse_HasShelf(const FarmHouse *h) { return h->has_shelf; }
static inline u32 FarmHouse_HasRecordPlayer(const FarmHouse *h) { return h->has_record_player; }

/* 0x0800C024..0x0800C048 */
void FarmHouse_UpgradeHouseLevel(FarmHouse *h)
{
    u32 lvl = h->house_level;
    if (lvl <= 1)
        h->house_level = lvl + 1;
}

/* 0x0800C048..0x0800C060 */
void *FarmHouse_GetFridge(FarmHouse *h)
{
    void *res;
    if (FarmHouse_HasFridge(h))
        res = h->fridge;
    else
        res = 0;
    return res;
}

/* 0x0800C060..0x0800C07C */
void *FarmHouse_GetShelf(FarmHouse *h)
{
    void *res;
    if (FarmHouse_HasShelf(h))
        res = h->shelf;
    else
        res = 0;
    return res;
}

/* 0x0800C07C..0x0800C098 */
void *FarmHouse_GetRecordPlayer(FarmHouse *h)
{
    void *res;
    if (FarmHouse_HasRecordPlayer(h))
        res = h->record_player;
    else
        res = 0;
    return res;
}

/* 0x0800C098..0x0800C0BC */
void FarmHouse_SetWindowStyle(FarmHouse *h, u32 style)
{
    if (h->house_level > 1)
        h->window_style = style;
}

/* 0x0800C0BC..0x0800C0E0 */
void FarmHouse_SetMailboxStyle(FarmHouse *h, u32 style)
{
    if (h->house_level > 1)
        h->mailbox_style = style;
}

/* 0x0800C0E0..0x0800C0FC */
void FarmHouse_SetDoghouseStyle(FarmHouse *h, u32 style)
{
    if (h->house_level > 1)
        h->doghouse_style = style;
}

/* 0x0800C0FC..0x0800C118 */
void FarmHouse_AddBathroom(FarmHouse *h)
{
    if (h->house_level == 2)
        h->has_bathroom = 1;
}

/* 0x0800C118..0x0800C134 */
void FarmHouse_AddFridge(FarmHouse *h)
{
    if (h->house_level != 0)
        h->has_fridge = 1;
}

/* 0x0800C134..0x0800C150 */
void FarmHouse_AddShelf(FarmHouse *h)
{
    if (h->house_level != 0)
        h->has_shelf = 1;
}

/* 0x0800C150..0x0800C15C */
void FarmHouse_AddRecordPlayer(FarmHouse *h)
{
    h->has_record_player = 1;
}

/* 0x0800C15C..0x0800C178 */
void FarmHouse_AddLargeBed(FarmHouse *h)
{
    if (h->house_level > 1)
        h->has_large_bed = 1;
}

/* 0x0800C178..0x0800C194 */
void FarmHouse_AddCarpet(FarmHouse *h)
{
    if (h->house_level != 0)
        h->has_carpet = 1;
}
