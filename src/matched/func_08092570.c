#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_08090EE0();
u32 func_08092570(u32 *param_1,u32 *param_2,u32 param_3,u8 param_4) {
  u32 val;

  u32 uVar1;
  u32 uStack_1c;
  *param_1 = 0x080E7DC8;
  val = *param_2; *param_2 = 0; uStack_1c = val;
  uVar1 = func_080005D4(0x1b8);
  uVar1 = func_08090EE0(uVar1,&uStack_1c,param_3,param_4);
  param_1[1] = uVar1;
  uVar1 = *param_2;
  *param_2 = 0;
  param_1[2] = uVar1;
  return param_1;
}
