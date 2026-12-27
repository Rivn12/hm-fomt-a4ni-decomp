#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008CD0();
u32 func_080167CC(int arg0) {
  return func_08008CD0(*(int *)(arg0 + 4) + 0xbc);
}
