/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dda90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_ClearAll_101dda90.h"

void YkWndBazarMessage_ClearAll(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    puVar1 = (uint32_t)(param_2 * 0x7b + 0x1a + param_1);
      iVar2 = 3;
      do {
        xi_st8(XI_PTR(unsigned char *, puVar1) + (0), (uint8_t)(0));
        puVar1 = puVar1 + 0x29;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
