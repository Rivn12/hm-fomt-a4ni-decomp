#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080323C8(int arg0) {
  s8 *mem_ptr;
  if (*(int *)(arg0 + 0x10) != 0) {
    mem_ptr = (u8 *)(*(int *)(arg0 + 0x10) + 0x8a);
    *mem_ptr = *mem_ptr & 0xfc;
  }
}
