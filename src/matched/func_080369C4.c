#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08034F00();
extern u32 func_08036900();
void func_080369C4(u32 arg0,int arg1) {
  func_08034F00();
  if (1 < arg1) {
    func_08036900(arg0);
  }
}
