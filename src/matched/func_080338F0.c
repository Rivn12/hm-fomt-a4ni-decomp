#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080AB788();
u32 func_080338F0(int arg0) {
  u32 val;
  val = func_080AB788(0x200);
  return ((u32)(val < arg0 + 0x100U));
}
