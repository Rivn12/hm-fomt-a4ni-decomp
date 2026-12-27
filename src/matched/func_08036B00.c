#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08034F00();
extern u32 func_08036AB4();
void func_08036B00(u32 arg0,int arg1) {
  func_08034F00();
  if (1 < arg1) {
    func_08036AB4(arg0);
  }
}
