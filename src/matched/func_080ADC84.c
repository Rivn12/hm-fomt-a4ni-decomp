#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
void func_080ADC84(u32 *arg0,u32 arg1) {
  func_08000608(*arg0);
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
