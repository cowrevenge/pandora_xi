/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f4560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubA_state_step_default_100f4560.h"

void FFMsgSubA_state_step_default(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 0:
        *out_eax = (uint32_t)(0x16); return;
      case 1:
        *(uint8_t *)((char *)(param_1) + 205u) = (uint8_t)(0);
;
        *out_eax = (uint32_t)(0x17); return;
      case 2:
        *out_eax = (uint32_t)(6); return;
      case 3:
        *out_eax = (uint32_t)(0); return;
      default:
        *out_eax = (uint32_t)(0x15); return;
      }
/* COW_LIFTED END */
}
