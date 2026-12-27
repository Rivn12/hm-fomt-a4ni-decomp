#include "field_plot.h"

extern const u8 g_086D6518[];
extern const u8 g_086D6520[];
extern const u8 g_086D6528[];

/* 0x0800AF20..0x0800AF5C */
const void *FieldPlot_GetSoilSprite(const FieldPlot *p)
{
    switch (p->soil)
    {
    case 0:
        return g_086D6518;
    case 1:
        return g_086D6520;
    case 2:
        return g_086D6528;
    }
    return 0;
}
