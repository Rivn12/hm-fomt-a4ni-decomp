#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D01F8();
extern u32 func_080D390C();
u32 func_080D3BC0(u32 arg0) {
  int *mem_ptr;
  int val;
  mem_ptr = 0x03000CD4;
  do {
    if (*mem_ptr == 0) {
      do {
      } while( true );
    }
    func_080D390C();
    val = func_080D01F8(arg0);
  } while (val == 0);
  return;
}
