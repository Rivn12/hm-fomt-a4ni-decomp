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
extern u32 func_08007184();
extern u32 func_080073E0();
extern u32 func_080079E8();
extern u32 func_08007C28();
extern u32 func_080086BC();
extern u32 func_080D0260();
void func_080E33D0(int arg0,u32 arg1) {
  u32 val;
  int val2;
  u32 *sub;
  if (*(int *)(arg0 + 0xa60) != 0) {
    func_080D0260();
  }
  val2 = arg0 + 0x00000838;
  func_080073E0(val2,*(u32 *)(val2 + 4));
  func_08007184(val2,2);
  sub = (u32 *)(arg0 + 0x830);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  val2 = arg0 + 0x00000828;
  func_080073E0(val2,*(u32 *)(val2 + 4));
  func_08007184(val2,2);
  sub = (u32 *)(arg0 + 0x820);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  val2 = arg0 + 0x00000818;
  func_080073E0(val2,*(u32 *)(val2 + 4));
  func_08007184(val2,2);
  sub = (u32 *)(arg0 + 0x810);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  *(u32 *)(arg0 + 0x00000744) = 0x080E5A28;
  val2 = 0x00000744;
  val = 0x080E5A28;
  *(u32 *)(arg0 + val2 + -0x30) = val;
  func_080086BC(arg0,arg1);
}
