/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100711b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeshResourceCreate_Reset_100711b0.h"

void MeshResourceCreate_Reset(uint32_t *param_1, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint16_t *)((char *)(param_1) + 20u) = (uint16_t)(0x8000);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      *(uint16_t *)((char *)(param_1) + 22u) = (uint16_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
