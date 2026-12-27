#include "field_plot.h"

extern s32 func_0800DF54(const void *item);
extern u32 func_0800A014(const FieldPlot *p);

/* 0x0800A6C8..0x0800A6F4 */
u8 FieldPlot_CanPlaceItem(const FieldPlot *p, const void *item)
{
    if (p->stage == 0)
    {
        switch (func_0800DF54(item))
        {
        case 49:
        case 50:
        case 89:
        case 90:
            return 1;
        }
    }
    return 0;
}

/* 0x0800A6F4..0x0800A78C */
void FieldPlot_PlaceItem(FieldPlot *p, const void *item)
{
    if (!FieldPlot_CanPlaceItem(p, item))
        return;

    switch (func_0800DF54(item))
    {
    case 49:
        p->crop_id = 22;
        break;
    case 89:
        p->crop_id = 24;
        break;
    case 90:
        p->crop_id = 26;
        break;
    case 50:
        p->crop_id = 23;
        break;
    default:
        return;
    }

    p->stage = 8;
    if (p->soil != 3)
        p->soil = 0;
    p->hits = func_0800A014(p);
}

/* 0x0800A78C..0x0800A7B0 */
u32 FieldPlot_IsWalkableObstacle(const FieldPlot *p)
{
    if (p->stage != 0)
    {
        switch (p->crop_id)
        {
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
            return 1;
        }
    }
    return 0;
}
