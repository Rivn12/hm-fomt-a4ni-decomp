#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050E5C();
void func_0801278C(int arg0) {
  if (*(int *)(*(int *)(arg0 + 4) + 0xac) != 0) {
    func_08050E5C();
  }
}
