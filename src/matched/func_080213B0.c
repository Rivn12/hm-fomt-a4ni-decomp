#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080200C4();
extern u32 func_080211E4();
extern u32 func_08021264();
extern u32 func_080212C0();
extern u32 func_08032384();
extern u32 func_0809B2DC();
extern u32 func_0809BB64();
extern u32 func_080AB788();
struct bf_func_080213B0 {
  u32 f0 : 16;
  u32 f1 : 7;
  u32 f2 : 1;
  u32 f3 : 8;
};
void func_080213B0(int arg0) {
  struct bf_func_080213B0 local_buf;
  if (*(char *)(arg0 + 0x40) == '\0') {
    if (*(int *)(*(int *)(arg0 + 0x34) + 0x20) == 5) {
      func_080212C0(arg0);
    }
    local_buf.f0 = func_080AB788(0x78) + 0xf0;
    local_buf.f1 = 0x3c;
    local_buf.f2 = 0;
    local_buf.f3 = 0;
    func_0809BB64(*(u32 *)(arg0 + 0x34),&local_buf);
    func_080211E4(arg0, func_08021264(arg0),*(u8 *)(0x20 + arg0));
    func_0809B2DC(*(u32 *)(arg0 + 0x34),10);
    func_08032384(arg0,2,0);
    func_080200C4(arg0,0xaa);
  }
}
