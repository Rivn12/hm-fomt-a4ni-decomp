#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0801FDC0();
extern u32 func_080D3910();
void func_08037434(int arg0) {
  if (*(char *)(arg0 + 0x40) == '\0') {
    func_080D3910(arg0,*(u32 *)(*(int *)(arg0 + 0x14) + 0x3c));
  }
  *(u16 *)(arg0 + 0x3e) = 0;
  func_0801FDC0(arg0);
}
