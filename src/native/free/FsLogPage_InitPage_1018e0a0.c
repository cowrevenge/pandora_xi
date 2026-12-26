/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage_InitPage_1018e0a0.h"

void FsLogPage_InitPage(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = (*out_ecx);
*out_ecx = param_2;
*out_ecx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 220u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 204u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 208u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 212u) = (uint32_t)(0);
;
      *(uint16_t *)((char *)(param_1) + 216u) = (uint16_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 200u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 218u) = (uint8_t)(0);
;
      return;
/* COW_LIFTED END */
}
