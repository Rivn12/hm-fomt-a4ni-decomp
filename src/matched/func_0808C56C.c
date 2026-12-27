#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_0808ABC4();
u32 func_0808C56C(u32 *param_1,u32 *param_2,u32 param_3) {
  u32 val;
  unsigned int uVar1;
  *param_1 = (u32)0x080E7D74;
  param_1[1] = func_0808ABC4(func_080005D4(0x10c),param_3);
  val = *param_2;
  *param_2 = 0;
  param_1[2] = val;
  return param_1;
}
