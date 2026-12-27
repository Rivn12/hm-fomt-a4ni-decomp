#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
u32 func_0801FAB8(int *arg0,u32 arg1) {
  return func_080D3914(arg0,arg1,*(u32 *)(*arg0 + 0x44));
}
