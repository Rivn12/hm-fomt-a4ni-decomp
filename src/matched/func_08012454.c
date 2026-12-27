#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008BE0();
void func_08012454(int arg0) {
  func_08008BE0(*(int *)(arg0 + 4) + 0xbc);
}
