#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080E21A8(int arg0,int *arg1) {
  int val;
  int val2;
  val2 = *(int *)(arg0 + 8);
  *(u32 *)(arg0 + 8) = *(u32 *)(val2 + 0xc);
  if (*(int *)(val2 + 0xc) != 0) {
    *(int *)(*(int *)(val2 + 0xc) + 4) = arg0;
  }
  *(u32 *)(val2 + 4) = *(u32 *)(arg0 + 4);
  if (arg0 == *arg1) {
    *arg1 = val2;
  }
  else {
    val = *(int *)(arg0 + 4);
    if (arg0 == *(int *)(val + 0xc)) {
      *(int *)(val + 0xc) = val2;
    }
    else {
      *(int *)(val + 8) = val2;
    }
  }
  *(int *)(val2 + 0xc) = arg0;
  *(int *)(arg0 + 4) = val2;
}
