#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800DE68();
u32 func_0800B660(int arg0) {
  int val;
  int val2;
  val = arg0;
  val2 = 0x3f;
  do {
    func_0800DE68(val);
    val = 4 + val;
    val2 = val2 + -1;
  } while (val2 != -1);
  return arg0;
}
