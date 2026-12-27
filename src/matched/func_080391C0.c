#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_080391C0(int arg0,int arg1) {
  u32 val;
  if ((((arg1 < 0x39) && (0x00000143 < arg0)) && (arg0 <= 0x00000143 + 0x21)) ||
     (((0x0000027F < arg1 && (0xf7 < arg0)) && (arg0 < 0x119)))) {
    val = 1;
  }
  else {
    val = 0;
  }
  return val;
}
