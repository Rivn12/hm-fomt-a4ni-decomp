#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D0AE0();
void func_080D0340(void) {
  if (*(int *)*(u32 *)0x03000420 != 0) {
    *(int *)*(u32 *)0x03000420 = 0;
    func_080D0AE0();
  }
}
