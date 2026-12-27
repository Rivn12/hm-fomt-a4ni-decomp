#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050E5C();
void func_080D7F74(int arg0) {
  if (*(int *)(arg0 + 0xac) != 0) {
    func_08050E5C();
  }
}
