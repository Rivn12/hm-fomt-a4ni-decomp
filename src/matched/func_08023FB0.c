#include "types.h"
#define NULL 0

extern u32 func_0802405C();
extern void func_080321B0();
extern void func_08032198();
extern u32 func_080240BC();
extern void func_08020080();
extern void func_08032384();
extern void func_080323C8();
void func_08023FB0(int param_1, u32 param_2, u32 param_3) {
    u32 uVar1 = func_0802405C(param_1, param_2);
    u32 uVar2;
    if (*(u16 *)(param_1 + 0x22) != uVar1) {
        func_080321B0(param_1, uVar1);
    }
    if (*(u8 *)(param_1 + 0x20) != param_3) {
        func_08032198(param_1, param_3);
    }
    uVar2 = func_080240BC(param_1, param_2);
    func_08020080(param_1, uVar2);
    if (param_2 != *(u8 *)(param_1 + 0x38)) {
        int iVar3 = -1;
        if (param_2 == 4) {
            iVar3 = 8;
        }
        if (iVar3 >= 0) {
            func_08032384(param_1, iVar3, 1);
        } else {
            func_080323C8(param_1);
        }
    }
    *(u8 *)(param_1 + 0x38) = (u8)param_2;
}
