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
extern u32 func_080D3918();
void func_080A5D14(u32 arg0, u32 arg1, u32 arg2, u32 arg3)
{
    register u32 r0 = arg0;
    register u32 r1 = arg1;
    register u32 r2 = arg2;
    register u32 r3 = arg3;
    register u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0;
    r5 = r0 + 0;
    if (r1 == 1) goto loc_080A5D66;
    if ((int)r1 > 1) goto loc_080A5D26;
    if (r1 == 0) goto loc_080A5D4A;
    goto loc_080A5DA8;
loc_080A5D26:
    if (r1 == 2) goto loc_080A5D88;
    if (r1 != 3) goto loc_080A5DA8;
    r4 = r5 + 0;
    r4 += 0x90;
    r0 = *(u32 *)(r4);
    r3 = *(u32 *)(r0 + 0x24);
    r0 = r5 + 0;
    r1 = 3;
    r2 = 0;
    r0 = func_080D3918(r0, r1, r2, r3);
    r0 = *(u32 *)(r4);
    r3 = *(u32 *)(r0 + 0x24);
    r0 = r5 + 0;
    r1 = 0;
    goto loc_080A5D80;
loc_080A5D4A:
    r4 = r5 + 0;
    r4 += 0x90;
    r0 = *(u32 *)(r4);
    r3 = *(u32 *)(r0 + 0x24);
    r0 = r5 + 0;
    r1 = 0;
    r2 = 0;
    r0 = func_080D3918(r0, r1, r2, r3);
    r0 = *(u32 *)(r4);
    r3 = *(u32 *)(r0 + 0x24);
    r0 = r5 + 0;
    r1 = 1;
    goto loc_080A5D80;
loc_080A5D66:
    r4 = r5 + 0;
    r4 += 0x90;
    r0 = *(u32 *)(r4);
    r3 = *(u32 *)(r0 + 0x24);
    r0 = r5 + 0;
    r1 = 1;
    r2 = 0;
    r0 = func_080D3918(r0, r1, r2, r3);
    r0 = *(u32 *)(r4);
    r3 = *(u32 *)(r0 + 0x24);
    r0 = r5 + 0;
    r1 = 2;
loc_080A5D80:
    r2 = 1;
    r0 = func_080D3918(r0, r1, r2, r3);
    goto loc_080A5DA8;
loc_080A5D88:
    r4 = r5 + 0;
    r4 += 0x90;
    r0 = *(u32 *)(r4);
    r3 = *(u32 *)(r0 + 0x24);
    r0 = r5 + 0;
    r1 = 2;
    r2 = 0;
    r0 = func_080D3918(r0, r1, r2, r3);
    r0 = *(u32 *)(r4);
    r3 = *(u32 *)(r0 + 0x24);
    r0 = r5 + 0;
    r1 = 3;
    r2 = 1;
    r0 = func_080D3918(r0, r1, r2, r3);
loc_080A5DA8:
    r1 = r5 + 0;
    r1 += 0x2a;
    r0 = 1;
    *(u8 *)(r1) = r0;
    return r0;
    r0 = r0;
    return r0;
}
