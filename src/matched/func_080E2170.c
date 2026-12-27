#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080E2170(int arg0,int *arg1) {
  int val;
  int val2;
  val2 = *(int *)(arg0 + 0xc);
  *(u32 *)(arg0 + 0xc) = *(u32 *)(val2 + 8);
  if (*(int *)(val2 + 8) != 0) {
    *(int *)(*(int *)(val2 + 8) + 4) = arg0;
  }
  *(u32 *)(val2 + 4) = *(u32 *)(arg0 + 4);
  if (arg0 == *arg1) {
    *arg1 = val2;
  }
  else {
    val = *(int *)(arg0 + 4);
    if (arg0 == *(int *)(val + 8)) {
      *(int *)(val + 8) = val2;
    }
    else {
      *(int *)(val + 0xc) = val2;
    }
  }
  *(int *)(val2 + 8) = arg0;
  *(int *)(arg0 + 4) = val2;
}
