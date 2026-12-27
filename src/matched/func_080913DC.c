#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800DF54();
/* COMPILADOR: agbcc.exe / tcc.exe -O2 -mthumb-interwork -fhex-asm */
/* REGLAS IA: GBA SDK C89 (agbcc.exe -O2 -mthumb-interwork + ADS 1.2 tcc.exe). C89 PURO: declara TODAS las variables al inicio del bloque. PROHIBIDO usar asm, __asm, push, pop, bl o mnemonicos ARM. */
/* REFERENCIA Ghidra (no confiable): */

void * func_080913DC(u32 arg0,u8 arg1)

{
  int val;
  u32 val2;

  u8 auStack_8 [4];
  u32 local_buf;
  
  auStack_8[0] = arg1;
  local_buf = 0;
  val = func_0800DF54();
  if ((((val == 0x12) || (val = func_0800DF54(auStack_8), val == 0x13)) ||
      (val = func_0800DF54(auStack_8), val == 0x14)) ||
     ((val = func_0800DF54(auStack_8), val == 0x15 ||
      (val = func_0800DF54(auStack_8), val == 0x1c)))) {
    val2 = 1;
  }
  else {
    val2 = 0;
  }
  return (void *)val2;
}
