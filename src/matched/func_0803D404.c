#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0803D404(int *arg0,u32 arg1) {
  int val;
  val = *arg0;
  if ((*(char *)(val + 0x000002F1) == '\0') || (arg1 != *(u16 *)(val + 0x000002F2))) {
    *(char *)(val + 0x000002F1) = '\x01';
    *(short *)(val + 0x000002F2) = (short)arg1;
    *(u8 *)(val + 0x334) = 1;
  }
}
