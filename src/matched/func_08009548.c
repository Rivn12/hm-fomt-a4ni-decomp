#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08009300();
u32 func_08009548(u32 *arg0) {
  *arg0 = 0;
  arg0[1] = 0;
  arg0[2] = 0x080E5B80;
  func_08009300(arg0 + 3);
  return arg0;
}
