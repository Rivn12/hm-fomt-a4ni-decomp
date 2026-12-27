#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800CFC4();
u32 func_08069ED4(int arg0) {
  u32 val;
  val = func_0800CFC4(*(u32 *)(arg0 + 0x120) + 0x5f0);
  return (((u32)(-val | val)) >> 0x1f);
}
