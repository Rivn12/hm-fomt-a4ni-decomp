#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0803D440(int *arg0) {
  int val;
  char *mem_ptr;
  val = *arg0;
  mem_ptr = (char *)(val + 0x000002F1);
  if (*mem_ptr != '\0') {
    *mem_ptr = '\0';
    *(u8 *)(val + 0x334) = 1;
  }
}
