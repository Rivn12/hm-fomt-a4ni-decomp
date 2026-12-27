#include "types.h"
/* func_0800E058 @ 0x0800E058 mode=THUMB size=0x24 (barrido ROM) */
/* COMPILADOR: agbcc_O2 */

u32 func_0800E058(const u8 *param_1)
{
    u8 buf[4];
    u8 res;
    if (param_1[1] == 0) {
        func_0800DF50(buf, 0x5f);
        res = buf[0];
    } else {
        res = param_1[0];
    }
    return res;
}
