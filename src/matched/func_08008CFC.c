#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008B54();
u32 func_08008CFC(void) {
  u32 local_val;
  func_08008B54(&local_val, 0);
  return local_val;
}
