#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
extern u32 func_080E0D70();
void func_0803C7A0(int *arg0,u32 arg1) {
  if (*arg0 != 0) {
    func_080E0D70(*arg0,3);
  }
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
