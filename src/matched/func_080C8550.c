#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008EB8();
extern u32 func_0804EDB4();
void func_080C8550(int arg0) {
  u32 val;
  val = 0x03FF03FF;
  func_08008EB8(0x03FF03FF,0x0600FF8A,0x28);
  func_08008EB8(val,0x0600FFCA,0x28);
  func_0804EDB4(*(u32 *)(*(int *)(arg0 + 8) + 0x00001AA8),0x0600FFB2,0xa0,0,0x20);
}
