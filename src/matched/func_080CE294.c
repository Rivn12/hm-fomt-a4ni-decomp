#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050E98();
extern u32 func_080CD620();
void func_080CE294(int arg0) {
  func_080CD620();
  arg0 = arg0 + 0x80;
  func_08050E98(arg0,1);
  func_08050E98(arg0,2);
  func_08050E98(arg0,4);
  func_08050E98(arg0,8);
}
