#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080A4698();
u32 func_080AAFB8(int arg0) {
  int val;
  val = func_080A4698(*(u32 *)(arg0 + 4));
  return ((u32)*(u8 *)(val + 0x24));
}
