#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080321B0();
void func_080299D0(int arg0) {
  *(u8 *)(arg0 + 0xa4) = 0;
  *(u8 *)(arg0 + 0x88) = 0;
  func_080321B0(arg0,0x192);
}
