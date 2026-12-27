#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
u32 func_08020060(u32 *arg0) {
  u32 val;
  val = func_080D3910((int *)*arg0,*(u32 *)(*(int *)*arg0 + 0x14));
  return ((u32)(val == *(u16 *)(arg0 + 1)));
}
