#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08008B6C();
extern u32 func_08008CD0();
extern u32 func_0800EB3C();
extern u32 func_0800EBC4();
extern u32 func_0802A588();
extern u32 func_080D3910();
void func_08025838(u32 *arg0,char arg1) {
  char val;
  int val2;
  int *mem_ptr;
  u32 val3;
  u32 *mem_ptr2;
  u32 *mem_ptr3;
  if (arg1 == 0) {
    val2 = func_0800EB3C(arg0[0xe]);
  }
  else {
    val2 = func_0800EBC4(arg0[0xe]);
  }
  if (val2 != 0) {
    func_0802A588(arg0);
    *(u8 *)(arg0 + 0xf) = 0x14;
    mem_ptr = (int *)func_080D3910((int *)*arg0,*(u32 *)(*(int *)*arg0 + 0x14c));
    mem_ptr2 = (u32 *)*mem_ptr;
    mem_ptr3 = (u32 *)mem_ptr[1];
    for (; mem_ptr2 != mem_ptr3; mem_ptr2 = mem_ptr2 + 1) {
      val = func_08008CD0(*mem_ptr2);
      if (val == 0) {
        val3 = *mem_ptr2;
        goto exit_label;
      }
    }
    val3 = mem_ptr3[-1];
exit_label:
    func_08008B6C(val3,0x6b);
  }
}
