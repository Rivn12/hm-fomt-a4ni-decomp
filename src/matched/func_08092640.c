#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080CE19C();
u32 func_08092640(int arg0) {
  int val;
  int val2;
  u32 zero;
  int *dst;
  func_080CE19C();
  *(u32 *)(arg0 + 4) = 0x080E7DD8;
  *(u8 *)(arg0 + 0x98) = zero = 0;
  dst = (int *)(arg0 + 0xfc);
  val2 = *(int *)(arg0 + 8);
  val = 0x00001C34;
  *dst = val2 + val;
  *(int *)(arg0 + 0x100) = val2 + (val - 8);
  *(int *)(arg0 + 0x104) = val2 + (val + 4);
  *(u32 *)(arg0 + 0x108) = zero;
  return arg0;
}
