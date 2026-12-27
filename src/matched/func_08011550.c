#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_08011550(int *arg0) {
  if (arg0[1] == *arg0) {
    *arg0 = 0x10;
  }
  arg0[1] = 0x10;
}
