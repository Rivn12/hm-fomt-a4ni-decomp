#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080321B0();
extern u32 func_080D3910();
void func_08035908(int arg0,u32 arg1) {
  char val;
  u32 val2;
  val2 = (u32)*(u16 *)(arg0 + 0x44);
  if (arg1 != val2) {
    *(u16 *)(arg0 + 0x44) = (u16)arg1;
    val = func_080D3910(arg0,*(u32 *)(*(int *)(arg0 + 0x14) + 0x28));
    if (((val == '\0') && (*(u16 *)(arg0 + 0x22) == val2)) &&
       (*(u16 *)(arg0 + 0x22) != arg1)) {
      func_080321B0(arg0,arg1);
    }
  }
}
