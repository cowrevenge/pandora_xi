/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006bba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_compare_small_1006bba0.h"

void script_compare_small(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;
*out_edx = param_3;
*out_edx = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    iVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
      while ((iVar2 != param_3 && (iVar2 != param_2))) {
        piVar1 = param_1 + 4u * (uint32_t)(2);
        param_1 = param_1 + 4u * (uint32_t)(2);
        iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4))); return;
/* COW_LIFTED END */
}
