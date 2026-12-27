#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809C22C();
extern u32 func_0809C3E0();
u32 func_0809C444(int arg0) {
  u8 val2;
  u32 val;
  val2 = 0;
  val = func_0809C22C(arg0);
  if ((*(char *)(arg0 + val) != '\0') && ((val == 0 || (val == 3)))) {
    val2 = val2 & 0xff;
    val2 = func_0809C3E0(arg0);
  }
  return val2;
}
