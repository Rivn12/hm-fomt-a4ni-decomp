#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D0260();
void func_080DC57C(u32 arg0,int arg1) {
  int val;
  while (val = arg1, val != 0) {
    func_080DC57C(arg0,*(u32 *)(val + 0xc));
    arg1 = *(int *)(val + 8);
    if (val != 0) {
      func_080D0260(val);
    }
  }
}
