/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_SetTemporalCompression_1026a3a0.h"

void CMediaType_SetTemporalCompression(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_2);
;
      return;
/* COW_LIFTED END */
}
