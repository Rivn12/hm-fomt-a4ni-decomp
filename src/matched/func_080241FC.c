#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B8B0();
extern u32 func_0809BF48();
u32 func_080241FC(int arg0) {
  char val;
  u32 val2;
  val2 = 0;
  val = func_0809B8B0(*(u32 *)(arg0 + 0x34));
  if (val == '\0') {
    val2 = (s8)func_0809BF48(*(u32 *)(arg0 + 0x34));
    val2 = -(val2 & 0xff) >> 0x1f;
  }
  return val2;
}
