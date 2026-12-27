#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008B6C();
void func_080C0910(int arg0) {
  register unsigned int val2;
  register char *mem_ptr;
  register char val;
  int one;
  mem_ptr = (char *)(arg0 + 0x000005FA);
  val = *mem_ptr;
  if (val == '\x13') {
    if (*(int *)(arg0 + 0x000005AC) == 3) {
      *(u8 *)(arg0 + 0x0000060A) = 0;
    }
    else {
      *(u8 *)(arg0 + 0x0000060A) = 1;
    }
  }
  else if (val == '\x14') {
    *(u8 *)(arg0 + 0x000005F9) = 0;
    *(u8 *)(0x5f8 + arg0) = 0;
    val2 = 0x00000609;
    *mem_ptr = '\0';
    *(u8 *)(arg0 + 0x00000609) = 0;
    if (*(char *)(arg0 + 0x60a) == '\0') {
      *(char *)(arg0 + 0x000005FF) = *(char *)(arg0 + 0x000005FF) + '\x01';
      func_08008B6C(arg0 + val2 + -0x89,199);
    }
    else {
      *(char *)(arg0 + 0x000005FE) = *(char *)(arg0 + 0x000005FE) + '\x01';
      func_08008B6C(arg0 + 0x580,0xbc);
    }
    val2 = 0x000005AC;
    *(u32 *)(0x000005AC + arg0) = 0;
    *(u8 *)(0x0000060E + arg0) = (one = 1);
    *(u32 *)(val2 + arg0 + -8) = one;
  }
}
