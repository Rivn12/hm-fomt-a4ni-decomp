#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800FFF4();
extern u32 func_08037F74();
void func_08037EB4(int arg0,u8 *arg1) {
  func_0800FFF4(*(u32 *)(arg0 + 0x18),*arg1);
  if (*(int *)(arg0 + 0x10) != 0) {
    func_08037F74();
  }
}
