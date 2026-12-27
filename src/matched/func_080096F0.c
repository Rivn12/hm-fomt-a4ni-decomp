#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008E64();
void func_080096F0(int arg0) {
  func_08008E64(arg0,0x4000000,0x54);
  *(u16 *)0x04000054 = *(u16 *)(arg0 + 0x54);
}
