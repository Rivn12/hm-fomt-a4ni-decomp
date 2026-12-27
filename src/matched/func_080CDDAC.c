#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080CDDAC(int *arg0,int arg1) {
  arg0[3] = *(int *)(*(int *)(*arg0 + 0x78) + 0x298);
  arg0[4] = *(int *)(*(int *)(*arg0 + 0x7c) + 0x298) + 9;
  arg0[2] = arg0[1];
  arg0[1] = arg1;
}
