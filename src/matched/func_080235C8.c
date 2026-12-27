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
extern u32 func_080200C4();
extern u32 func_08023308();
extern u32 func_08023378();
extern u32 func_08032384();
extern u32 func_0809B2DC();
extern u32 func_0809B638();
extern u32 func_0809B8B0();
extern u32 func_0809B94C();
extern u32 func_080AB788();
struct bf_func_080235C8 {
  u32 f0 : 16;
  u32 f1 : 7;
  u32 f2 : 1;
  u32 f3 : 8;
};
void func_080235C8(int arg0) {
  register char val;
  struct bf_func_080235C8 local_buf;
  val = func_0809B8B0(*(u32 *)(arg0 + 0x34));
  if (val == '\0') {
    local_buf.f0 = func_080AB788(0x78) + 0xf0;
    local_buf.f1 = 0x3c;
    local_buf.f2 = 0;
    local_buf.f3 = 0;
    func_0809B94C(*(u32 *)(arg0 + 0x34),&local_buf);
    func_08023308(arg0, func_08023378(arg0),*(u8 *)(arg0 + 0x20));
  }
  func_0809B2DC(*(u32 *)(arg0 + 0x34),10);
  func_0809B638(*(u32 *)(arg0 + 0x34));
  func_08032384(arg0,0,0);
  func_080200C4(arg0,0xa2);
}
