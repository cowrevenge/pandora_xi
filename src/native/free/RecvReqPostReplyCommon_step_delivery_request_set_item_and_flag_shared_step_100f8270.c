/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_100f8270.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      if (((param_1 != 0) && (-1 < param_3)) && (param_3 < 8)) {
        if (param_2 == 1) {
          iVar1 = param_1 + 0x2ca24 + param_3 * 0x48;
        }
        else if (param_2 == 2) {
          *out_eax = (uint32_t)(param_1 + (param_3 * 9 + 0x58fb) * 8); return;
        }
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
