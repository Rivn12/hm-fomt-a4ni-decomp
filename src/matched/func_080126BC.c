#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050DC8();
void func_080126BC(int arg0,u32 arg1) {
  int val;
  val = *(int *)(arg0 + 4);
  if (*(int *)(val + 0xac) != 0) {
    func_08050DC8(*(int *)(val + 0xac),arg1,0x40,*(u32 *)(val + 0xb0));
    *(u32 *)(val + 0x9c) = 0x11;
  }
}
