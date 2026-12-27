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
extern u32 func_080088DC();
extern u32 func_08008918();
extern u32 func_08008920();
extern u32 func_08008940();
extern u32 func_0800894C();
extern u32 func_08050D3C();
void func_080B45F0(int arg0) {
  int val;
  int val2;
  u32 val3;
  u32 val4;
  u32 val5;
  u32 val6;
  u32 val7;
  u32 val8;
  u32 tmp_a6;
  u8 r1_zero;
  *(u8 *)(arg0 + 0x00000B31) = (r1_zero = 0);
  *(u8 *)(arg0 + 0x00000B32) = r1_zero;
  val = 0x00000B18;
  *(u32 *)(arg0 + 0x00000B18) = (u32)*(u8 *)(arg0 + 0x00000B18 + 0x40);
  val2 = 0x00000B14;
  *(u32 *)(arg0 + 0x00000B14) = 0;
  *(u8 *)(arg0 + val + 0x25) = 0x16;
  *(u8 *)(arg0 + val2 + 0x2a) = 0x16;
  *(u8 *)(arg0 + val + 0x27) = 0x16;
  val3 = *(u32 *)(arg0 + 0x718);
  val4 = func_080088DC(arg0);
  val5 = func_08008920(arg0);
  val6 = func_08008918(arg0);
  val7 = func_08008940(arg0);
  val8 = func_0800894C(arg0);
  tmp_a6 = arg0 + 0x708;
  func_08050D3C(val3, val4, val5, val6, val7, val8, tmp_a6);
}
