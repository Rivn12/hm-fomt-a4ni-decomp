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
extern u32 func_0800B5A0();
extern u32 func_0800DB60();
extern u32 func_0800DC10();
extern u32 func_0800DC34();
extern u32 func_0800DC48();
extern u32 func_0800E550();
extern u32 func_080CC728();
extern u32 func_080CCDEC();
extern u32 func_080D3994();
void func_0808EE9C(int arg0, int arg1) {
  s32 val4;
  u32 val3;
  u8 auStack_20[4];
  u8 local_buf[4];
  s8 val;
  register u16 val2;
  register u32 val5;
  val5 = 0;
  do {
    val3 = func_0800B5A0(*(u32 *)(arg0 + 0x104), 8 * arg1 + val5);
    func_080D3994(auStack_20, val3, 2);
    val = func_0800DC34(auStack_20);
    if (val == 0) {
      val3 = func_0800DC10(auStack_20);
      local_buf[0] = func_0800E550(*(u32 *)(arg0 + 8) + 0x1BD8, val3);
      val2 = func_0800DB60(local_buf);
      val4 = *(u32 *)(arg0 + 0x7c);
      func_080CC728(val4, val5, 0x086678A0, val2, func_0800DC48(auStack_20));
    } else {
      func_080CCDEC(*(u32 *)(arg0 + 0x7c), val5);
    }
    val5 = val5 + 1;
  } while (val5 < 8);
}
