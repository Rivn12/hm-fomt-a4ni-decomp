#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08033B84();
void func_08034C4C(int arg0,u32 arg1,u32 arg2) {
  func_08033B84(arg0,*(u8 *)(arg0 + 0x30),arg1,arg2);
}
