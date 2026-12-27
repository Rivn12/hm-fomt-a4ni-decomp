#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08033B7C();
void func_08033AE4(int arg0) {
  *(u8 *)(arg0 + 6) = 0;
  *(u8 *)(arg0 + 0x42) = 1;
  func_08033B7C(arg0);
}
