#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
#define CONCAT11(a, b) ((u16)(((u16)(u8)(a) << 8) | (u8)(b)))
#define CONCAT12(a, b) ((u32)(((u32)(u8)(a) << 16) | (u16)(b)))
#define CONCAT13(a, b) ((u32)(((u32)(u8)(a) << 24) | ((u32)(b) & 0xFFFFFFu)))
#define CONCAT21(a, b) ((u32)(((u32)(u16)(a) << 8) | (u8)(b)))
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(a) << 8) | (u8)(b)))
#define CONCAT44(a, b) ((u32)(b))
#define SUB41(a, b) ((u8)((u32)(a) >> ((b) * 8)))
#define SUB42(a, b) ((u16)((u32)(a) >> ((b) * 8)))
#define SUB84(a, b) ((u32)(a))
#define ZEXT14(a) ((u32)(u8)(a))
#define ZEXT24(a) ((u32)(u16)(a))
#define ZEXT48(a) ((u32)(a))
#define SEXT14(a) ((s32)(s8)(a))
#define SEXT24(a) ((s32)(s16)(a))
#define SEXT48(a) ((s32)(a))
#define CARRY4(a, b) ((u32)(a) > (0xFFFFFFFFu - (u32)(b)))
#define SCARRY4(a, b) (((s32)((u32)(a) + (u32)(b)) < 0) != ((s32)(a) < 0) && ((s32)(a) < 0) == ((s32)(b) < 0))
#define SBORROW4(a, b) (((s32)((u32)(a) - (u32)(b)) < 0) != ((s32)(a) < 0) && ((s32)(a) < 0) != ((s32)(b) < 0))
#define BADSPACEBASE 0
void func_080BA1A4(u32 arg0, u32 arg1, u32 arg2, u32 arg3)
{
    register u32 r0 = arg0;
    register u32 r1 = arg1;
    register u32 r2 = arg2;
    register u32 r3 = arg3;
    r2 = r0 + 0;
    r0 = *(u32 *)(r2 + 8);
    if (r0 != 0) goto loc_080BA1BC;
    r0 = r2 + 0;
    r0 += 0x23;
    r1 = *(u8 *)(r0);
    r0 = *(u16 *)(r2 + 0x20);
    r0 = r0 - r1;
    *(u16 *)(r2 + 0x20) = r0;
    goto loc_080BA1EE;
loc_080BA1BC:
    if (r0 != 1) goto loc_080BA1CC;
    r1 = r2 + 0;
    r1 += 0x23;
    r0 = *(u16 *)(r2 + 0x1e);
    r1 = *(u8 *)(r1);
    r0 = r0 + r1;
    goto loc_080BA1EC;
loc_080BA1CC:
    if (r0 != 2) goto loc_080BA1DE;
    r1 = r2 + 0;
    r1 += 0x23;
    r0 = *(u16 *)(r2 + 0x20);
    r1 = *(u8 *)(r1);
    r0 = r0 + r1;
    *(u16 *)(r2 + 0x20) = r0;
    goto loc_080BA1EE;
loc_080BA1DE:
    if (r0 != 3) goto loc_080BA1EE;
    r0 = r2 + 0;
    r0 += 0x23;
    r1 = *(u8 *)(r0);
    r0 = *(u16 *)(r2 + 0x1e);
    r0 = r0 - r1;
loc_080BA1EC:
    *(u16 *)(r2 + 0x1e) = r0;
loc_080BA1EE:
    return r0;
}
