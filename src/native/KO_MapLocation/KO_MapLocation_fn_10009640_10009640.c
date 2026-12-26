/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009640_10009640.h"

void KO_MapLocation_fn_10009640(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_2;
*out_edx = param_3;
*out_eax = (uint32_t)(param_4);
*out_edx = (uint32_t)(param_5);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 356u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 360u) = (uint32_t)(param_3);
;
      *(uint32_t *)((char *)(param_1) + 364u) = (uint32_t)(param_4);
;
      *(uint32_t *)((char *)(param_1) + 368u) = (uint32_t)(param_5);
;
      return;
/* COW_LIFTED END */
}
