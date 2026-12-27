#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0805039C();
void func_080503E4(int arg0) {
  func_0805039C();
  *(u32 *)(arg0 + 8) = 3;
  *(u8 *)(arg0 + 0xc) = 9;
}
