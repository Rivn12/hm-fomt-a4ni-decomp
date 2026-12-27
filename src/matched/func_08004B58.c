#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_080041DC();
struct Obj {
    const void *vtable;
    void *child;
};

struct Obj *func_08004B58(struct Obj *obj) {
    void *sp0;
    void **p;
    obj->vtable = (const void *)0x080E5A68;
    p = (void **)func_080005D4(4);
    *p = (const void *)0x080E5A3C;
    sp0 = p;
    obj->child = (void *)func_080041DC(func_080005D4(0x1a0), 0, (u32)&sp0);
    return obj;
}
