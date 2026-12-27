#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D2640();

void func_080D2994(int arg0,u8 *arg1,u8 arg2) {
  int val;
  int *mem_ptr;
  if (arg2 != 0) {
    if (0x10 < arg2) {
      arg2 = 0x10;
    }
    mem_ptr = (int *)*(u32 *)0x03007FF0;
    if (*mem_ptr == 0x68736D53) {
      *mem_ptr = *mem_ptr + 1;
      func_080D2640(arg0);
      *(u8 **)(arg0 + 0x2c) = arg1;
      *(u8 *)(arg0 + 8) = arg2;
      *(u32 *)(arg0 + 4) = 0x80000000;
      if (arg2 != 0) {
        do {
          *arg1 = 0;
          arg2 = (u8)(arg2 - 1);
          arg1 += 0x50;
        } while (arg2 != 0);
      }
      if (mem_ptr[8] != 0) {
        *(int *)(arg0 + 0x38) = mem_ptr[8];
        *(int *)(arg0 + 0x3c) = mem_ptr[9];
        mem_ptr[8] = 0;
      }
      mem_ptr[9] = arg0;
      mem_ptr[8] = 0x080D1C45;
      val = 0x68736D53;
      *mem_ptr = 0x68736D53;
      *(int *)(arg0 + 0x34) = val;
    }
  }
}
