#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_080041DC();
extern u32 func_080D3914();
u32 func_08004B94(u32 *param_1,u32 param_2,u32 *param_3) {
  u32 val;

  u32 uVar1;
  int *piVar2;
  u32 uStack_14;
  *param_1 = 0x080E5A68;
  val = *param_3; *param_3 = 0; uStack_14 = val;
  uVar1 = func_080005D4(0x1a0);
  uVar1 = func_080041DC(uVar1,param_2,&uStack_14);
  param_1[1] = uVar1;
  piVar2 = (int *)*param_3;
  if (piVar2 != (int *)0x0) {
    func_080D3914(piVar2,3,*(u32 *)(*piVar2 + 8));
  }
  return param_1;
}
