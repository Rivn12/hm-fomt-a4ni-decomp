#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800DCA8();
extern u32 func_0800DDD4();
extern u32 func_080CABEC();
struct s_080FDFA4 { u32 a; u32 b; };
extern const struct s_080FDFA4 g_080FDFA4[];
void func_0807DE0C(u32 arg0,int arg1) {
  u32 val;
  u8 auStack_c [4];
  func_0800DCA8(auStack_c,g_080FDFA4[arg1].a);
  val = func_0800DDD4(auStack_c);
  func_080CABEC(arg0,val);
}
