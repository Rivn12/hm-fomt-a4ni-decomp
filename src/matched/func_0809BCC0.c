#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B504();
extern u32 func_0809B50C();
extern u32 func_0809BCAC();
u32 func_0809BCC0(u32 arg0) {
  char val;
  int val2;
  u32 val3;
  val3 = 0;
  val2 = func_0809BCAC();
  if (((val2 == 1) && (val = func_0809B50C(arg0), val == '\0')) &&
     (val = func_0809B504(arg0), val == '\0')) {
    val3 = 1;
  }
  return val3;
}
