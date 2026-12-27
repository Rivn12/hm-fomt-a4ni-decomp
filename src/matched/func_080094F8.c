#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080094A4();
s16 func_080094F8(int arg0) {
  int slot;
  s16 result;
  slot = arg0 + 0xc;
  result = func_080094A4(slot);
  return result;
}
