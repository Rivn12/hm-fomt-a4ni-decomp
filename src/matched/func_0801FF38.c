#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
void func_0801FF38(int arg0,u32 arg1) {
  if (*(u16 *)(arg0 + 4) != arg1) {
    *(short *)(arg0 + 4) = (short)arg1;
    func_080D3910(arg0,*(u32 *)(*(int *)(arg0 + 0x14) + 0x10));
  }
}
