#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080A5A9C();
u32 func_0801FD3C(int arg0) {
  return func_080A5A9C(*(u32 *)(arg0 + 4));
}
