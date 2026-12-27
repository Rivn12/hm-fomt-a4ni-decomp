#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_08011568(int *arg0) {
  if ((*arg0 != 0x10) && (arg0[1] != 0x10) && (*(u8 *)(arg0 + 2) != 0)) {
    *(u8 *)(arg0 + 2) = *(u8 *)(arg0 + 2) - 1;
  }
}
