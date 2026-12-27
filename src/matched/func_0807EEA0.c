#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080C7F58();
u32 func_0807EEA0(int arg0) {
  func_080C7F58();
  *(u32 *)(arg0 + 4) = 0x080E7C5C;
  *(u32 *)(arg0 + 0x000006A4) = 0;
  *(u8 *)(arg0 + 0x6a8) = 0;
  *(u32 *)(arg0 + 0x6ac) = 0;
  return arg0;
}
