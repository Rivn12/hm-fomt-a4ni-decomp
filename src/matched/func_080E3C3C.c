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
extern u32 func_08050D0C();
extern u32 func_080D3914();
void func_080E3C3C(int arg0,u32 arg1) {
  int val2;
  u32 val;
  u32 *sub;
  register int r_zero = r_zero;
  *(u32 *)(arg0 + 0x000033D8) = 0x080E76F8;
  sub = (u32 *)(arg0 + 0x328);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  sub = (u32 *)(arg0 + 800);
  func_080073E0(sub, sub[1]);
  func_08007184(sub,2);
  sub = (u32 *)(arg0 + 0x318);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  sub = (u32 *)(arg0 + 0x310);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  sub = (u32 *)(arg0 + 0x308);
  func_080073E0(sub, sub[1]);
  func_08007184(sub,2);
  sub = (u32 *)(arg0 + 0x300);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  sub = (u32 *)(arg0 + 0x2f8);
  func_080073E0(sub, sub[1]);
  func_08007184(sub,2);
  sub = (u32 *)(arg0 + 0x2f0);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  sub = (u32 *)(arg0 + 0x2e8);
  func_080073E0(sub, sub[1]);
  func_08007184(sub,2);
  sub = (u32 *)(arg0 + 0x2e0);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  *(u32 *)(arg0 + 0x128) = 0x080E5A28;
  val = 0x080E5A28;
  *(u32 *)(arg0 + 0xf8) = val;
  *(u32 *)(arg0 + 200) = val;
  *(u32 *)(arg0 + 0x98) = val;
  func_08050D0C(arg0 + 0x80,2);
  val2 = *(int *)(arg0 + 0x7c);
  if (val2 != 0) {
    func_080D3914(val2,3,*(u32 *)(*(int *)(val2 + 0x210) + 8));
  }
  val2 = *(int *)(arg0 + 0x78);
  if (val2 != 0) {
    func_080D3914(val2,3,*(u32 *)(*(u32 *)(val2 + 0x210) + 8));
  }
  *(u32 *)(arg0 + 0x10) = val;
  func_080086BC(arg0,arg1);
}
