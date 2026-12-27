#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3994();
u32 func_0800FFE0(u32 arg0,int arg1) {
  func_080D3994(arg0,arg1 + 0x24,6);
  return arg0;
}
