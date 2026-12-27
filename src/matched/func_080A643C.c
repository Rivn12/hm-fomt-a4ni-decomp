#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080A4698();
u32 func_080A643C(int arg0,int arg1,int arg2) {
  int val;
  val = func_080A4698(*(u32 *)(arg0 + 4));
  return (*(int *)(arg0 + 0x2c) +
                        (arg1 + arg2 * (u32)*(u16 *)(val + 0x20)) * 4);
}
