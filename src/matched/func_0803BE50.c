#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
extern u32 func_080098AC();
extern u32 func_080098DC();
void func_0803BE50(int *arg0,u32 arg1) {
  int val;
  arg0[1] = 0x080E7778;
  val = *arg0;
  if (val != 0) {
    func_080098AC(val + 0x44,2);
    func_080098AC(val + 0x2c,2);
    func_080098DC(val + 0x10,2);
    func_08000608(val);
  }
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
