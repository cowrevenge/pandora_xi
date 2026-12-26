/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f81e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 1) {
        if (param_3 != -1) {
          *(uint32_t *)((char *)(param_1) + 182816u) = (uint32_t)(param_3);
;
          *(uint32_t *)((char *)(param_1) + 182224u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 182224u)) | 0x10800000);
;
        }
      }
      else if ((param_2 == 2) && (param_3 != -1)) {
        *(uint32_t *)((char *)(param_1) + 182228u) = (uint32_t)(param_3);
;
        *(uint32_t *)((char *)(param_1) + 182224u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 182224u)) | 0x10000800);
;
        return;
      }
      return;
/* COW_LIFTED END */
}
