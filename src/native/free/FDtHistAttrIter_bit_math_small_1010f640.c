/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistAttrIter_bit_math_small_1010f640.h"

void FDtHistAttrIter_bit_math_small(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (*out_ecx);
*out_ecx = param_2;
*out_ecx = (uint32_t)(0u);
*out_edx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10332e90u);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(param_2 + 4);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (20)));
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
