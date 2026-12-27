#include "types.h"
#define NULL 0

extern u32 func_080005D4();
struct __attribute__((packed)) _s1 { u8 a; };
extern u32 func_080324BC(u32, u32, u32, u32, u32, u32, u32, struct _s1);
u32 func_080E44E4(u32 arg0) {
    u32 val = func_080005D4(0x8c);
    return func_080324BC(val, arg0, 5, 0x1b, 1, 0, 0, (struct _s1){0});
}
