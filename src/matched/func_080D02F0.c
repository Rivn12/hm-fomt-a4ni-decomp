#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D0ABC();
extern u32 func_080D0B14();
extern u32 func_080D0BA8();

void func_080D02F0(void) {
  int *mem_ptr;
  int aiStack_24[8];
  mem_ptr = (int *)*(u32 *)0x03000420;
  if (*mem_ptr == 0) {
    *mem_ptr = 1;
    mem_ptr[5] = 0;
    mem_ptr[6] = 0;
    mem_ptr[7] = 0;
    mem_ptr[8] = 1;
    mem_ptr[0x60] = 0;
    mem_ptr[0x61] = 0;
    mem_ptr[0x5f] = 0;
    mem_ptr[3] = 0;
    mem_ptr[4] = 0;
    aiStack_24[0] = 0;
    func_080D0BA8(aiStack_24);
    func_080D0B14(0,0);
    func_080D0ABC();
  }
}
