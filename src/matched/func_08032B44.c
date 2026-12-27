#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080321B0();
void func_08032B44(int arg0,u32 arg1) {
  if (*(u16 *)(arg0 + 0x22) != arg1) {
    func_080321B0(arg0);
  }
}
