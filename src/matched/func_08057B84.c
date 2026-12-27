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
extern u32 func_08057CB0();
extern u32 func_08057D34();
void func_08057B84(int arg0) {
  u32 val;
  u8 *mem_ptr;
  func_08057CB0(arg0,8,0xc,(int)*(short *)(arg0 + 0x000022C4),0);
  func_08057D34(arg0,0x40,0x14,0xb);
  if (*(char *)(arg0 + 0x00002324) == '\0') {
    if ((*(u8 *)(arg0 + 0x00002324 + -0x58) & 1) != 0) {
      func_08057D34(arg0,0xa0,0x10,0x1a);
      func_08057CB0(arg0,0xc0,0x10,(int)*(short *)(arg0 + 0x000022C6),1);
      func_08057D34(arg0,0xe0,0x10,0x17);
    }
  }
  else {
    mem_ptr = (u8 *)(arg0 + 0x000022CC);
    if ((*mem_ptr & 2) != 0) {
      func_08057D34(arg0,0xa0,8,0x18);
      func_08057CB0(arg0,0xc0,8,(int)*(short *)(arg0 + 0x000022C8),1);
      func_08057D34(arg0,0xe0,8,0x17);
    }
    if ((*mem_ptr & 4) != 0) {
      func_08057D34(arg0,0xa0,0x18,0x19);
      func_08057CB0(arg0,0xc0,0x16,(int)*(short *)(arg0 + 0x000022CA),1);
      func_08057D34(arg0,0xe0,0x16,0x17);
    }
  }
  val = *(u8 *)(arg0 + 0x000022CE) + 1;
  *(u8 *)(arg0 + 0x000022CE) = val;
  if ((val & 0xf) == 0) {
    *(u8 *)(arg0 + 0x000022CC) =
         *(u8 *)(arg0 + 0x000022CC) ^ *(u8 *)(arg0 + 0x000022CC + 1);
  }
}
