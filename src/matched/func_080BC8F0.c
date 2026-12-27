#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080B44E0();
u32 func_080BC8F0(int arg0) {
  return func_080B44E0(*(u32 *)(arg0 + 4));
}
