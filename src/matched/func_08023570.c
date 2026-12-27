#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B230();
u32 func_08023570(int arg0) {
  u32 val;
  val = func_0809B230(*(u32 *)(arg0 + 0x34));
  return val ^ 1;
}
