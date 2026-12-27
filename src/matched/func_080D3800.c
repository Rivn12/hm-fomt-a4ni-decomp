#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080D3800(u8 *arg0,u8 *arg1,int arg2) {
  *(u16 *)0x04000204 = *(u16 *)0x04000204 & (u16)0x0000FFFC | 3;
  while (arg2 = arg2 + -1, arg2 != -1) {
    *arg1 = *arg0;
    arg0 = arg0 + 1;
    arg1 = arg1 + 1;
  }
}
