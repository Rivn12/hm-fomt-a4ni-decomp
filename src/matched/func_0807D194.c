#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080C7F58();
u32 func_0807D194(int arg0) {
  u32 zero;
  func_080C7F58();
  *(u32 *)(arg0 + 4) = 0x080E7C14;
  *(u8 *)(arg0 + 0x6A4) = zero = 0;
  *(u32 *)(arg0 + 0x708) = zero;
  *(u8 *)(arg0 + 0x70C) = zero;
  return arg0;
}
