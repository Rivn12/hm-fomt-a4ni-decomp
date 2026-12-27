#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080323E0(int arg0, s32 arg1) {
  if (*(int *)(arg0 + 0x10) != 0) {
    *(u8 *)(*(int *)(arg0 + 0x10) + 0x88) = arg1;
  }
}
