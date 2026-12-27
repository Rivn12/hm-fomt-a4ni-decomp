#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
void func_08093F28(int *arg0) {
  func_080D3910(arg0,*(u32 *)(*arg0 + 0x28));
  func_080D3910(arg0,*(u32 *)(*arg0 + 0x30));
}
