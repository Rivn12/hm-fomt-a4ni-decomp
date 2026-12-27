#include "field_plot.h"

/* 0x08009F8C..0x08009FC8 */
FieldPlot *FieldPlot_Ctor(FieldPlot *p)
{
    p->soil = 0;
    p->crop_id = 0;
    p->stage = 0;
    p->days = 0;
    p->hits = FieldPlot_GetMaxHits(p);
    return p;
}

/* 0x08009FC8..0x0800A014 */
FieldPlot *FieldPlot_CtorArgs(FieldPlot *p, u32 soil, u32 crop_id, u32 stage)
{
    p->soil = soil;
    p->crop_id = crop_id;
    p->stage = stage;
    p->days = 0;
    p->hits = FieldPlot_GetMaxHits(p);
    return p;
}

/* 0x0800A014..0x0800A07C */
u32 FieldPlot_GetMaxHits(const FieldPlot *p)
{
    u32 res = 1;

    if (p->stage != 0)
    {
        switch (p->crop_id)
        {
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 35:
        case 36:
        case 37:
        case 38:
            res = 6;
            break;
        case 31:
        case 32:
        case 33:
        case 34:
            res = 3;
            break;
        }
    }
    return res;
}

/* 0x0800A07C..0x0800A0A4 */
u32 FieldPlot_IsBlocking(const FieldPlot *p)
{
    switch (p->stage)
    {
    case 0:
    case 1:
        return 0;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        if (p->crop_id != 20)
            return 1;
        break;
    }
    return 0;
}

/* 0x0800A0A4..0x0800A120 */
u32 FieldPlot_GetObstacleItem(const FieldPlot *p)
{
    switch (p->stage)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        return 0;
    case 8:
        switch (p->crop_id)
        {
        case 27:
        case 28:
        case 29:
        case 30:
            return 0x3CC;
        case 35:
        case 36:
        case 37:
        case 38:
            return 0x3CB;
        case 31:
        case 32:
        case 33:
        case 34:
            return 0x3CA;
        }
        break;
    }
    return 0;
}

/* 0x0800A120..0x0800A134 */
void FieldPlot_SetSoil(FieldPlot *p, u32 soil)
{
    p->soil = soil;
}

/* 0x0800A134..0x0800A190 */
void FieldPlot_SetCropStage(FieldPlot *p, u32 crop_id, u32 stage)
{
    p->crop_id = crop_id;
    p->stage = stage;
    p->hits = FieldPlot_GetMaxHits(p);
    if (stage == 8 && p->soil != 3)
        p->soil = 0;
}
