#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008B24();
u32 func_08008B54(u32 *arg0,u8 arg1) {
  u32 val;
  val = func_08008B24(arg1);
  *arg0 = val;
  return arg0;
}
