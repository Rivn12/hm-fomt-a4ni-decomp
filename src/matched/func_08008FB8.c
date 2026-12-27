#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D0EBC();
void func_08008FB8(int *arg0) {
  u8 *puStack_c;
  u8 **ppuVar1;
  ppuVar1 = (u8 **)arg0[1];
  if (*arg0 == 1) {
    puStack_c = (u8 *)arg0[1];
    ppuVar1 = &puStack_c;
  }
  func_080D0EBC(ppuVar1,arg0[2],arg0[3],0x040000D4);
}
