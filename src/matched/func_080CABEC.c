#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050DC8();
extern u32 func_08050E98();
void func_080CABEC(int arg0,u32 arg1) {
  arg0 = arg0 + 0x348;
  func_08050E98(arg0,4);
  func_08050E98(arg0,8);
  func_08050E98(arg0,1);
  func_08050E98(arg0,2);
  func_08050E98(arg0,0x10);
  func_08050E98(arg0,0x20);
  func_08050DC8(arg0,arg1,0,0);
}
