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
extern u32 func_080338F0();
extern u32 func_08034180();
extern u32 func_08034260();
extern u32 func_0809E33C();
extern u32 func_0809E65C();
extern u32 func_0809E66C();
extern u32 func_0809E7D8();
extern u32 func_080AB788();
struct _bf34 { u32 f0 : 16; u32 f1 : 8; u32 f2 : 8; };
void func_080342D8(int arg0) {
  struct _bf34 local_buf;
  u32 val3;
  u32 val;
  u32 val2;
  func_0809E33C(*(u32 *)(arg0 + 0x34));
  if ((u8)func_080338F0() == 0 || (u8)func_08034260(arg0) == 0) {
    local_buf.f0 = (u16)func_080AB788(0xb4);
    local_buf.f1 = 0;
    val3 = *(u32 *)(arg0 + 0x34);
    val = func_0809E65C(val3);
    val2 = func_0809E66C(val3, val);
    local_buf.f2 = (func_080AB788(0x100 - val2) >> 6) + 2;
    func_0809E7D8(*(u32 *)(arg0 + 0x34), &local_buf);
    func_08034180(arg0, 0, *(u8 *)(arg0 + 0x20), 0);
  }
}
