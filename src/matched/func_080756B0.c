#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_080E2DC8();
u32 func_080756B0(u32 *arg0) {
  u32 val;
  arg0[1] = 0x080E7B5C;
  func_080005D4(0x28);
  val = func_080E2DC8();
  *arg0 = val;
  return arg0;
}
