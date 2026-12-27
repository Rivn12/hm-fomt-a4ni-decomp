#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080C7F58();

struct S_0807F63C {
    u32 unk0;
    u32 unk4;
    u8 pad8[0x6A4 - 8];
    u8 unk6a4;
    u8 pad6a5[0x708 - 0x6a5];
    u32 unk708;
    u8 unk70c;
};

s32 func_0807F63C(struct S_0807F63C *p) {
    func_080C7F58();
    p->unk4 = 0x080E7C78;
    p->unk6a4 = 0;
    p->unk708 = 0;
    p->unk70c = 0;
    return (s32)p;
}
