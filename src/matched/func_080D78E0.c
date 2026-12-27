#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
void func_080D78E0(void) {
  func_080D3910(*(int *)*(u32 *)0x03000410,*(u32 *)(*(int *)(*(int *)*(u32 *)0x03000410 + 8) + 8));
}
