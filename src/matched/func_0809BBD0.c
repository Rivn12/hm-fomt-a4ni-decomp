#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B32C();
u32 func_0809BBD0(int arg0) {
  func_0809B32C();
  *(u32 *)(arg0 + 0x20) = 0;
  *(u16 *)(arg0 + 0x24) = 0;
  *(u8 *)(arg0 + 0x26) = 0;
  return arg0;
}
