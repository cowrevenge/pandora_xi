/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dd710_101dd710.h"

void menu_itemctrl_fn_101dd710(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx)
{
*out_eax = param_3;
*out_ebp = in_ecx;
*out_ebx = 4294967270u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    uint32_t puVar3;
    uint32_t puVar4;
    uint32_t puVar5;
    puVar3 = param_2;
      param_2 = (uint32_t)0x3;
      puVar1 = (uint32_t)(param_3 * 0x7b + 0x1a + param_1);
      do {
        puVar4 = puVar3;
        puVar5 = puVar1;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar4) + (0))));
          puVar4 = puVar4 + 4u * (uint32_t)(1);
          puVar5 = puVar5 + 4u * (uint32_t)(1);
        }
        iVar2 = 0x27;
        do {
          if ((int8_t)xi_ld8(XI_PTR(unsigned char *, puVar1 + iVar2)) != ' ') break;
          iVar2 = iVar2 + -1;
        } while (-1 < iVar2);
        puVar3 = puVar3 + 4u * (uint32_t)(10);
        param_2 = (uint32_t)((int)param_2 + -1);
        xi_st8(XI_PTR(unsigned char *, puVar1 + param_1 + (iVar2 - param_1) + 1), (uint8_t)(0));
        puVar1 = (uint32_t)((int)puVar1 + 0x29);
        if (param_2 == (uint32_t)0x0) {
          return;
        }
      } while( 1 );
/* COW_LIFTED END */
}
