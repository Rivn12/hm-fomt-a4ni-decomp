#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3A84();
void func_08075DD4(int arg0) {
  func_080D3A84(*(int *)(arg0 + 0x18),0xff,
                (*(int *)(arg0 + 0x1c) - *(int *)(arg0 + 0x18) >> 6) << 6);
}
