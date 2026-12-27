#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080321C8();
void func_08032198(int arg0,u8 arg1) {
  *(u8 *)(arg0 + 0x20) = arg1;
  func_080321C8(arg0,(u32)*(u16 *)(arg0 + 0x22) + (u32)*(u8 *)(arg0 + 0x20));
}
