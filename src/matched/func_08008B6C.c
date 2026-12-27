#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D2A0C();
struct s_0813ABF0 { u32 a; u32 b; };
extern const struct s_0813ABF0 g_0813ABF0[];
void func_08008B6C(u32 *arg0,u16 arg1) {
  func_080D2A0C(*arg0,g_0813ABF0[arg1].a);
}
