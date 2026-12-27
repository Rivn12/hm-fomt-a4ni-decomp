#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
void func_080D7F3C(int arg0) {
  func_080D3910(*(int **)(arg0 + 0xa8),*(u32 *)(**(int **)(arg0 + 0xa8) + 0x124));
  *(u32 *)(arg0 + 0x9c) = 2;
}
