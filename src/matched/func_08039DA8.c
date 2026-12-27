#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080200C4();
extern u32 func_08032384();
extern u32 func_0809C068();
extern u32 func_0809C0C8();
extern u32 func_080AB788();
struct bf_func_08039DA8 {
  u32 f0 : 16;
  u32 f1 : 7;
  u32 f2 : 1;
  u32 f3 : 8;
};
void func_08039DA8(int arg0) {
  struct bf_func_08039DA8 local_buf;
  if (*(int *)(*(int *)(arg0 + 0x34) + 0xc) != 1) {
    local_buf.f0 = func_080AB788(0x78) + 0xf0;
    local_buf.f1 = 0x3c;
    local_buf.f2 = 0;
    local_buf.f3 = 0;
    func_0809C0C8(*(u32 *)(arg0 + 0x34),&local_buf);
    func_0809C068(*(u32 *)(arg0 + 0x34),0xf);
    func_08032384(arg0,2,0);
    func_080200C4(arg0,0xaa);
  }
}
