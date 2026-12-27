#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0802BC48();
extern u32 func_080321B0();
void func_0802BEFC(int arg0) {
  u16 val;
  *(u8 *)(arg0 + 0x34) = 2;
  *(u8 *)(arg0 + 0x58) = 1;
  val = func_0802BC48(arg0);
  func_080321B0(arg0,val);
  *(u8 *)(arg0 + 0x54) = 1;
}
