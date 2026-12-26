/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f00e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031f00e_1031f00e.h"

void fn_1031f00e(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_2;
*out_eax = param_1;
*out_edx = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    int iVar2;
    iVar2 = param_2;
      for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, xi_ld8(XI_PTR(unsigned char *, pcVar1) + (0)) != '\0')); pcVar1 = pcVar1 + 1)
      {
      }
      if (xi_ld8(XI_PTR(unsigned char *, pcVar1) + (0)) == '\0') {
        *out_eax = (uint32_t)((int)pcVar1 - (int)param_1); return;
      }
      *out_eax = (uint32_t)(param_2); return;
/* COW_LIFTED END */
}
