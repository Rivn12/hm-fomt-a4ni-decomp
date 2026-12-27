#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080006A4();
void func_08000470(u32 arg0,u32 arg1) {
  u32 local_buf;
  local_buf = arg1;
  func_080006A4(arg0,0x24,&local_buf,4);
}
