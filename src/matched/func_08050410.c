#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_08050410(int arg0) {
  if (*(int *)(arg0 + 8) != 0) {
    *(u32 *)(arg0 + 8) = 0;
  }
}
