#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080094A4();
u32 func_080094E0(int arg0) {
  short val;
  val = func_080094A4(arg0 + 0xc);
  return ((u32)(-(int)val | (int)val) >> 0x1f);
}
