#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080200C4();
extern u32 func_08032384();
extern u32 func_0809BE44();
u32 func_080236C4(int arg0) {
  func_08032384(arg0,1,0);
  func_080200C4(arg0,0xa1);
  return func_0809BE44(*(u32 *)(arg0 + 0x34));
}
