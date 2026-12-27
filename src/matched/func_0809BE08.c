#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B50C();
extern u32 func_0809B8B0();
extern u32 func_0809BD90();
u32 func_0809BE08(u32 arg0) {
  char val;
  int val2;
  u32 val3;
  val3 = 0;
  val = func_0809B8B0();
  if (((val == '\0') && (val = func_0809B50C(arg0), val == '\0')) &&
     (val2 = func_0809BD90(arg0), val2 == 2)) {
    val3 = 1;
  }
  return val3;
}
