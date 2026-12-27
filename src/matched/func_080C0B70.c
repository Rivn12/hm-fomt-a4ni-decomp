#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080088CC();
extern u32 func_080C0B94();
extern u32 func_080C0CA4();
void func_080C0B70(u32 arg0) {
  u32 val;
  val = func_080088CC();
  func_080C0CA4(arg0);
  if ((val & 8) == 0) {
    func_080C0B94(arg0);
  }
}
