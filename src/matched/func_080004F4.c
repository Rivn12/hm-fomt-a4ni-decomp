#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
u16 func_080004F4(int arg0) {
  u32 val;
  val = func_080D3910(arg0 << 0x10,0x03000A1C);
  return val;
}
