#include "field_plot.h"

/* 0x0800A3C8..0x0800A438 */
u32 FieldPlot_CutWithSickle(FieldPlot *p)
{
    if (p->stage != 0)
    {
        if (p->crop_id == 20)
        {
            if (p->stage == 5)
            {
                p->stage = 7;
                p->days = 0;
                return 1;
            }
        }
        else if (p->crop_id == 21)
        {
            p->stage = 0;
            return 2;
        }
        else if (p->soil == 1 || p->soil == 2)
        {
            if (p->stage == 6 || p->stage == 2 || p->stage == 3 || p->stage == 4 || p->stage == 5)
            {
                p->stage = 0;
                return 2;
            }
        }
    }
    return 0;
}

/* 0x0800A438..0x0800A460 */
u32 FieldPlot_Water(FieldPlot *p)
{
    if (p->soil == 1)
    {
        p->soil = 2;
        return 1;
    }
    return 0;
}

/* 0x0800A460..0x0800A4A4 */
void FieldPlot_PlantSeed(FieldPlot *p, u32 crop_id)
{
    if ((p->soil == 1 || p->soil == 2) && p->stage == 0)
    {
        p->stage = 1;
        p->crop_id = crop_id;
        p->days = 0;
    }
}
