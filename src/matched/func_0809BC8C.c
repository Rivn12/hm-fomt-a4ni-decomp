#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B4A4();
u32 func_0809BC8C(int arg0) {
  func_0809B4A4();
  *(u32 *)(arg0 + 0x24) = 0;
  *(u16 *)(arg0 + 0x28) = 0;
  *(u8 *)(arg0 + 0x2a) = 0;
  return arg0;
}
