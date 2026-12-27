#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008B6C();
extern u32 func_080B0934();
extern u32 func_080B0970();
void func_080B3BA8(int arg0) {
  int *mem_ptr;
  func_08008B6C(arg0 + 0x00000818,0xb8);
  mem_ptr = (int *)(arg0 + 0x0000083C);
  if (*mem_ptr == 0) {
    *mem_ptr = 1;
    func_080B0934(arg0);
  }
  else {
    *mem_ptr = 0;
    func_080B0970(arg0);
  }
}
