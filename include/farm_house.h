#ifndef GUARD_FARM_HOUSE_H
#define GUARD_FARM_HOUSE_H

#include "types.h"

/*
 * FarmHouse — Player's house upgrades, furniture, kitchen utensils & storage.
 * Verified bitfield layout (+0x00..+0x05) and sub-object offsets against baserom_a4ni.gba.
 */
typedef struct FarmHouse {
    /* +0x00 */
    u8 house_level      : 2;
    u8 window_style     : 2;
    u8 mailbox_style    : 2;
    u8 doghouse_style   : 2;
    /* +0x01 */
    u8 has_bathroom     : 1;
    u8 has_fridge       : 1;
    u8 has_shelf        : 1;
    u8 has_record_player: 1;
    u8 has_large_bed    : 1;
    u8 has_carpet       : 1;
    u8 has_vase         : 1;
    /* +0x01 bit 7 .. +0x02 bit 6 */
    u32 vase_flower     : 8;
    u8 unk2_hi          : 1;
    /* +0x03 */
    u8 unk3_lo          : 3;
    u8 has_clock        : 1;
    u8 has_mirror       : 1;
    u8 has_stocking     : 1;
    u32 stocking_article_id : 8;
    u8 fireplace_lit    : 1;
    u8 has_kitchen      : 1;
    /* +0x05 */
    u8 has_knife        : 1;
    u8 has_frying_pan   : 1;
    u8 has_pot          : 1;
    u8 has_mixer        : 1;
    u8 has_whisk        : 1;
    u8 has_rolling_pin  : 1;
    u8 has_oven         : 1;
    u8 has_seasoning    : 1;
    /* +0x06..+0x07 */
    u8 pad6[2];
    /* +0x08 */
    u8 fridge[0x100];
    /* +0x108 */
    u8 shelf[0x80];
    /* +0x188 */
    u8 record_player[0x20];
} FarmHouse;

/* FarmHouse upgrades & storage accessors (0x0800C024..0x0800C194) */
void FarmHouse_UpgradeHouseLevel(FarmHouse *h);
void *FarmHouse_GetFridge(FarmHouse *h);
void *FarmHouse_GetShelf(FarmHouse *h);
void *FarmHouse_GetRecordPlayer(FarmHouse *h);
void FarmHouse_SetWindowStyle(FarmHouse *h, u32 style);
void FarmHouse_SetMailboxStyle(FarmHouse *h, u32 style);
void FarmHouse_SetDoghouseStyle(FarmHouse *h, u32 style);
void FarmHouse_AddBathroom(FarmHouse *h);
void FarmHouse_AddFridge(FarmHouse *h);
void FarmHouse_AddShelf(FarmHouse *h);
void FarmHouse_AddRecordPlayer(FarmHouse *h);
void FarmHouse_AddLargeBed(FarmHouse *h);
void FarmHouse_AddCarpet(FarmHouse *h);

/* FarmHouse furniture, fireplace, kitchen & stocking (0x0800C22C..0x0800C390) */
void FarmHouse_AddClock(FarmHouse *h);
void FarmHouse_AddMirror(FarmHouse *h);
void FarmHouse_AddStocking(FarmHouse *h);
void FarmHouse_ClearStockingAndUnk(FarmHouse *h);
void FarmHouse_LightFireplace(FarmHouse *h);
void FarmHouse_AddKitchen(FarmHouse *h);
void FarmHouse_AddKitchenKnife(FarmHouse *h);
void FarmHouse_AddKitchenFryingPan(FarmHouse *h);
void FarmHouse_AddKitchenPot(FarmHouse *h);
void FarmHouse_AddKitchenMixer(FarmHouse *h);
void FarmHouse_AddKitchenWhisk(FarmHouse *h);
void FarmHouse_AddKitchenRollingPin(FarmHouse *h);
void FarmHouse_AddKitchenOven(FarmHouse *h);
void FarmHouse_AddKitchenSeasoningSet(FarmHouse *h);
void FarmHouse_SetStockingArticleId(FarmHouse *h, u32 article_id);

#endif /* GUARD_FARM_HOUSE_H */
