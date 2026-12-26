/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100527c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_SetDwords_100527c0.h"

void GeneratorClone_SetDwords(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_2;
*out_edx = param_3;
*out_eax = (uint32_t)(param_4);
*out_edx = (uint32_t)(param_5);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(param_3);
;
      *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(param_4);
;
      *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(param_5);
;
      return;
/* COW_LIFTED END */
}
