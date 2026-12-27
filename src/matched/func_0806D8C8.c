#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_08069F14();
extern u32 func_080D3914();
u32 *func_0806D8C8(u32 *param_1, u32 *param_2, u32 param_3, u32 param_4) {
  u32 uVar1;
  int *piVar2;
  u32 uStack_18;
  u32 val;
  *param_1 = 0x080E7AB4;
  val = *param_2;
  *param_2 = 0;
  uStack_18 = val;
  uVar1 = func_080005D4(0x00004178);
  uVar1 = func_08069F14(uVar1, &uStack_18, param_3, param_4);
  param_1[1] = uVar1;
  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0) {
    func_080D3914(piVar2, 3, *(u32 *)(*piVar2 + 8));
  }
  return param_1;
}
