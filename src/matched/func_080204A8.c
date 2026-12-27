#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080204CC();
extern u32 func_08032370();
extern u32 func_0803242C();
void func_080204A8(u32 arg0,u32 arg1) {
  char val;
  val = func_08032370();
  if (val != '\0') {
    func_080204CC(arg0);
  }
  func_0803242C(arg0,arg1);
}
