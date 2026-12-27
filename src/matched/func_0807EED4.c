#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
extern u32 func_080C8360();
void func_0807EED4(int arg0,u32 arg1) {
  *(u32 *)(arg0 + 4) = 0x080E7C5C;
  func_08000608(*(u32 *)(arg0 + 0x000006AC));
  func_080C8360(arg0,arg1);
}
