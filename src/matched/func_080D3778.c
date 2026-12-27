#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080D3778(u8 *arg0,u8 *arg1,int arg2) {
  int val;
  val = arg2 + -1;
  if (arg2 != 0) {
    do {
      *arg1 = *arg0;
      arg0 = arg0 + 1;
      arg1 = arg1 + 1;
      val = val + -1;
    } while (val != -1);
  }
}
