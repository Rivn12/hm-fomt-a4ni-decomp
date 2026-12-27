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
extern u32 func_080005D4();
extern u32 func_08008980();
extern u32 func_080091A4();
extern u32 func_080096B0();
extern u32 func_08009744();
/* paridad 93.2% preset agbcc_O1 */
u32 func_080084DC(int *arg0,u16 *arg1) {
  u8 dummy[4];
  u32 *p2c;
  int val;
  u16 val2;
  int val3;
  u32 *mem_ptr;
  u32 *mem_ptr2;
  arg0[1] = 0x080E5B00;
  val3 = func_080005D4(0x4b0);
  func_080091A4(val3,*arg1,arg1[1]);
  *(u32 *)(val3 + 0x24) = 0;
  *(u32 *)(val3 + 0x28) = 0;
  p2c = (u32 *)(val3 + 0x2c);
  p2c[1] = 0;
  func_080096B0(p2c + 2);
  func_08009744(val3 + 0x8c,0,0x20);
  func_08008980(val3 + 0x490);
  val = 0x00000494;
  mem_ptr2 = (u32 *)(val3 + 0x00000494);
  *mem_ptr2 = 0;
  mem_ptr2[1] = 0;
  mem_ptr2[2] = 0x080E5BB4;
  mem_ptr = (u32 *)(val3 + 0x000004A4);
  mem_ptr2[3] = mem_ptr;
  *mem_ptr = 0;
  mem_ptr[1] = 0;
  mem_ptr[2] = 0x080E5BD8;
  mem_ptr2[4] = val3 + val + 0xc;
  mem_ptr2[5] = mem_ptr;
  val2 = *(u16 *)(val3 + 0x38) | 8;
  *(u16 *)(val3 + 0x38) = val2;
  *(u16 *)0x04000004 = val2;
  *arg0 = val3;
  return arg0;
}
