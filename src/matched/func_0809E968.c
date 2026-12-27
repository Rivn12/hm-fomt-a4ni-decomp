#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080E3E9C();
u32 func_0809E968(int arg0,u32 arg1) {
  u32 val;
  val = func_080E3E9C(arg0,arg0 + 0x38U,arg1);
  val = val ^ arg0 + 0x38U;
  return ((-val | val) >> 0x1f);
}
