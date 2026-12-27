#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0801FE94();
extern u32 func_080D3994();
u32 func_08032170(int arg0,int arg1) {
  u8 val;
  u8 auStack_14 [8];
  func_0801FE94(auStack_14);
  val = *(u8 *)(arg1 + 0x20);
  func_080D3994(arg0,auStack_14,6);
  *(u8 *)(arg0 + 6) = val;
  return arg0;
}
