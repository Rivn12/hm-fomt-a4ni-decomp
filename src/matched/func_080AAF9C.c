#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008E64();
void func_080AAF9C(int *arg0,int arg1) {
  if ((arg1 != 0) && (*arg0 == 2)) {
    func_08008E64(arg0[0xb],arg1,0xb000);
  }
}
