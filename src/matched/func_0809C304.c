#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809C22C();
u32 func_0809C304(int arg0) {
  int val;
  val = func_0809C22C();
  return ((u32)*(u8 *)(arg0 + val));
}
