#include "types.h"
#define NULL 0

extern u32 func_08021F88();
extern void func_080321B0();
extern void func_08032198();
extern u32 func_08021FAC();
extern void func_08020080();
extern void func_08032384();
extern void func_080323C8();
void func_08022048(int param_1, u32 param_2, u32 param_3) {
    u32 uVar1;
    u32 uVar2;
    int iVar3;
    if ((param_2 != 6) && (*(u8 *)(param_1 + 0x3d) != 0)) {
        param_2 = 6;
    }
    uVar1 = func_08021F88(param_1, param_2);
    if (*(u16 *)(param_1 + 0x22) != uVar1) {
        func_080321B0(param_1, uVar1);
    }
    if (*(u8 *)(param_1 + 0x20) != param_3) {
        func_08032198(param_1, param_3);
    }
    uVar2 = func_08021FAC(param_1, param_2);
    func_08020080(param_1, uVar2);
    if ((param_2 != *(u8 *)(param_1 + 0x3c)) && (*(u8 *)(param_1 + 0x3e) == 0)) {
        iVar3 = -1;
        if (param_2 == 4) {
            iVar3 = 8;
        }
        if (iVar3 >= 0) {
            func_08032384(param_1, iVar3, 1);
        } else {
            func_080323C8(param_1);
        }
    }
    *(u8 *)(param_1 + 0x3c) = (u8)param_2;
}
