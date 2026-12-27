#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050D8C();
extern u32 func_08050EBC();
void func_080CABA0(int arg0,u32 arg1) {
  arg0 = arg0 + 0x348;
  func_08050EBC(arg0,4);
  func_08050EBC(arg0,8);
  func_08050EBC(arg0,1);
  func_08050EBC(arg0,2);
  func_08050EBC(arg0,0x10);
  func_08050EBC(arg0,0x20);
  func_08050D8C(arg0,arg1);
}
