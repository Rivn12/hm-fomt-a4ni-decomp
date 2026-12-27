#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
extern u32 func_080D0260();
void func_080E20C0(int *arg0,u32 arg1) {
  if (arg0[8] != 0) {
    func_080D0260();
  }
  if (arg0[4] != 0) {
    func_080D0260();
  }
  if (*arg0 != 0) {
    func_080D0260();
  }
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
