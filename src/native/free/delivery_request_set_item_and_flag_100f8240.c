/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "delivery_request_set_item_and_flag_100f8240.h"

void delivery_request_set_item_and_flag(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 182216u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 182220u) = (uint32_t)(param_3);
;
      *(uint32_t *)((char *)(param_1) + 182224u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 182224u)) | 0x4000000);
;
      return;
/* COW_LIFTED END */
}
