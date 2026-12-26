/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_GetSlotForEntry_inner_step_shared_step_100fe790.h"

void YkWndCombine_do_GetSlotForEntry_inner_step_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t *out_eax)
{
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((3 < (int)param_3) && ((int)param_3 < 6)) {
        if (param_1 == 0) {
          *out_eax = (uint32_t)(uintptr_t)((uint32_t)((uint32_t)((*(uint8_t *)((char *)(param_4) + 0u)) == '\x02'))); return;
        }
        param_3 = param_1 - 1;
        if (param_3 == 0) {
          *out_eax = (uint32_t)(uintptr_t)((uint32_t)((uint32_t)((*(uint8_t *)((char *)(param_4) + 0u)) == '\x03'))); return;
        }
      }
      *out_eax = (uint32_t)(param_3 & 0xffffff00); return;
/* COW_LIFTED END */
}
