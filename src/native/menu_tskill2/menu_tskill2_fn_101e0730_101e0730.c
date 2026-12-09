/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_tskill2_fn_101e0730_101e0730.h"

void menu_tskill2_fn_101e0730(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    param_1 = param_1 & 0xffff;
      iVar1 = param_1 - 0x1000;
      if ((((iVar1 < 0) || (7 < iVar1)) && ((iVar1 = param_1 - 0x108e, iVar1 < 0 || (7 < iVar1)))) &&
         ((iVar1 = param_1 - 0x196a, iVar1 < 0 || (7 < iVar1)))) {
        iVar1 = -1;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
