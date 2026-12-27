#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
extern u32 func_0804F69C();
void func_08050D0C(int *arg0,u32 arg1) {
  if (*arg0 != 0) {
    func_0804F69C(*arg0,3);
  }
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
