#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_08070B70();
u32 func_080755EC(u32 *param_1,u32 *param_2,u32 param_3) {
  u32 val;
  register u32 uVar1;
  *param_1 = 0x080E7B4C;
  param_1[1] = func_08070B70(func_080005D4(0x17c),param_3);
  val = *param_2;
  *param_2 = 0;
  param_1[2] = val;
  return param_1;
}
