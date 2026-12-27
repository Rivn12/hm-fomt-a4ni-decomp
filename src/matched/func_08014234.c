#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
u32 func_08014234(int arg0) {
  int *mem_ptr;
  mem_ptr = *(int **)(*(int *)(arg0 + 4) + 0xa8);
  return func_080D3910(mem_ptr,*(u32 *)(*mem_ptr + 0xa4));
}
