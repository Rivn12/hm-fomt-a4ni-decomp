#ifndef GUARD_FIELD_PLOT_H
#define GUARD_FIELD_PLOT_H

#include "types.h"

/*
 * FieldPlot — 4-byte packed bitfield representing a single farm/greenhouse tile.
 * Verified 100% byte-identical against baserom_a4ni.gba (A4NI).
 *
 * soil:    0 = untilled, 1 = tilled (dry), 2 = tilled (watered), 3 = fixed/special
 * crop_id: 0..19 = crops, 20 = Grass, 21 = Weed, 22 = Stone, 23 = Branch,
 *          24 = Fence, 25 = RottenFence, 26 = GoldLumber,
 *          27..30 = Stump (4 tiles), 31..34 = SmallRock (4 tiles), 35..38 = Boulder (4 tiles)
 * stage:   0 = empty, 1 = seed, 2..5 = growth stages, 6 = withered,
 *          7 = cut grass, 8 = obstacle/placed item
 * days:    growth day counter (0..31)
 * hits:    remaining tool hits to break obstacle (0..7)
 */
typedef struct FieldPlot {
    u32 soil    : 2;
    u32 crop_id : 6;
    u32 stage   : 4;
    u32 days    : 5;
    u32 hits    : 3;
    u32 pad     : 12;
} FieldPlot;

/* Core constructors & queries (0x08009F8C..0x0800A190) */
FieldPlot *FieldPlot_Ctor(FieldPlot *p);
FieldPlot *FieldPlot_CtorArgs(FieldPlot *p, u32 soil, u32 crop_id, u32 stage);
u32 FieldPlot_GetMaxHits(const FieldPlot *p);
u32 FieldPlot_IsBlocking(const FieldPlot *p);
u32 FieldPlot_GetObstacleItem(const FieldPlot *p);
void FieldPlot_SetSoil(FieldPlot *p, u32 soil);
void FieldPlot_SetCropStage(FieldPlot *p, u32 crop_id, u32 stage);

/* Tool actions (0x0800A190..0x0800A4A4) */
u32 FieldPlot_TillWithHoe(FieldPlot *p, u8 dry);
u32 FieldPlot_SmashWithHammer(FieldPlot *p, s32 level);
u32 FieldPlot_ChopWithAxe(FieldPlot *p, s32 level);
u32 FieldPlot_CutWithSickle(FieldPlot *p);
u32 FieldPlot_Water(FieldPlot *p);
void FieldPlot_PlantSeed(FieldPlot *p, u32 crop_id);

/* Placement & obstacle checks (0x0800A6C8..0x0800A7B0) */
u8 FieldPlot_CanPlaceItem(const FieldPlot *p, const void *item);
void FieldPlot_PlaceItem(FieldPlot *p, const void *item);
u32 FieldPlot_IsWalkableObstacle(const FieldPlot *p);

/* Soil sprite lookup (0x0800AF20..0x0800AF5C) */
const void *FieldPlot_GetSoilSprite(const FieldPlot *p);

#endif /* GUARD_FIELD_PLOT_H */
