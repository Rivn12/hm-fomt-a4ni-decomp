#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_0806D990();
u32 func_0806E9D8(u32 *arg0,u32 arg1) {
  u32 val;
  *arg0 = 0x080E7AD0;
  val = func_080005D4(0x00000454);
  val = func_0806D990(val,arg1);
  arg0[1] = val;
  return arg0;
}
