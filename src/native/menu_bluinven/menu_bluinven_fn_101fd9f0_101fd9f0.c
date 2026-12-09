/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"

void menu_bluinven_fn_101fd9f0(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    iVar1 = 0;
      puVar2 = (uint32_t)(param_1 + 0x5c);
      do {
        if (xi_ld32(XI_PTR(unsigned char *, puVar2) + (0)) == (param_2 & 0xffff)) {
          *out_eax = (uint32_t)(iVar1 * 0x10 + 0x58 + param_1); return;
        }
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 4u * (uint32_t)(4);
      } while (iVar1 < 0xc);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
