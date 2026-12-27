#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0800B2D4(int *arg0) {
  if (-1 < *arg0) {
    *(u8 *)((int)arg0 + 3) = *(u8 *)((int)arg0 + 3) | 0x80;
  }
}
